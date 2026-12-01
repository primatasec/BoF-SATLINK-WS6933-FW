// Trecho extraído da FUN_08000d90 (main loop)
// Bloco "Receive Data from PC" — monta endereço de flash a partir de bytes
// recebidos do PC, sem validação de range.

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
  for (uVar11 = 0; uVar11 < 0x400; uVar11 = uVar11 + 1) {
    iVar7 = iVar7 + (uint)DAT_0800190c[uVar11];
  }
  if ((uVar16 & 0x3ff) == 0) {
    FUN_08001fcc(0xea);
  }
}
