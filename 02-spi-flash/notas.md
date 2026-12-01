# Achado 2 — SPI Flash sem validação de endereço

## Funções
- `FUN_0800d526` — Read (cmd SPI 0x03)
- `FUN_0800d566` — Write (cmd SPI 0x02)
- `FUN_0800d644` — Erase (cmd SPI 0x20)

## Prints Ghidra (v9.6)
Os três prints mostram claramente o padrão:
```c
FUN_0800d3c2(comando);
FUN_0800d3c2((param_1 & 0xffffff) >> 0x10);
FUN_0800d3c2((param_1 & 0xffff) >> 8);
FUN_0800d3c2(param_1 & 0xff);
```
Sem nenhum `cmp`/`and` de range antes do envio.

## Confirmado
- [x] Ausência de validação local de endereço nas três funções (código + prints).
- [x] Comandos SPI corretos (0x03 / 0x02 / 0x20).

## Pendente
- [ ] Teste prático com hardware (endereço fora do range) — aparelho recuperável.

## Arquivos
- `FUN_0800d526_read.c`
- `FUN_0800d566_write.c`
- `FUN_0800d644_erase.c`

<div align="center">
  <img src="https://i.imgur.com/x13Mtcc.png" width="100%">
</div>

<br>

<div align="center">
  <img src="https://i.imgur.com/IO2G8hu.png" width="49%">
  <img src="https://i.imgur.com/oPqdOm1.png" width="49%">
</div>

