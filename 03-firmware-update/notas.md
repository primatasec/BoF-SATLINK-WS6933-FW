# Achado 3 — Endereço de update montado a partir de bytes do PC

## Local
`FUN_08000d90` — main loop do firmware.

Bloco "Receive Data from PC" (`DAT_0800191c` / `DAT_08001920`).

## Código relevante (extraído da FUN_08000d90)
```c
uVar16 = (uint)*DAT_0800190c * 0x1000000 + (uint)DAT_0800190c[1] * 0x10000 +
         (uint)DAT_0800190c[2] * 0x100 + (uint)DAT_0800190c[3];
uVar9  = uVar16 + (uint)DAT_0800190c[4] * 0x1000000 + (uint)DAT_0800190c[5] * 0x10000
       + (uint)DAT_0800190c[6] * 0x100 + (uint)DAT_0800190c[7];

*DAT_08001908 = '\0';
FUN_0800d4de();

// ERASE
for (iVar10 = 0; uVar16 + iVar10 < uVar9; iVar10 = iVar10 + 0x1000) {
  FUN_0800d644(uVar16 + iVar10);
}

FUN_08001fcc(0x87);

// WRITE
for (uVar11 = uVar16; uVar11 < uVar9; uVar11 = uVar11 + 0x400) {
  do { } while (*DAT_08001908 == '\0');
  FUN_0800d5d8(uVar11, (int)DAT_0800190c, 0x400);
  *DAT_08001908 = '\0';
  FUN_08001fcc(0xe9);
}

// READ (verificação)
for (; uVar16 < uVar9; uVar16 = uVar16 + 0x400) {
  FUN_0800d526(uVar16, DAT_0800190c, 0x400);
  // ... checksum ...
}
```

## Confirmado
- [x] Endereço inicial (`uVar16`) e final (`uVar9`) montados **direto** dos bytes recebidos do PC (`DAT_0800190c`).
- [x] Sem nenhum `cmp` / máscara / validação de range antes de Erase / Write / Read.
- [x] Combinado com Achado 2 (SPI sem validação) = escrita/apagamento arbitrário em flash a partir do PC.

## Arquivos
- `trecho_update.c`
- `FUN_08000d90.c` (código completo)


<div align="center">
  <img src="https://i.imgur.com/VGTW7rm.png" width="100%">
</div>


