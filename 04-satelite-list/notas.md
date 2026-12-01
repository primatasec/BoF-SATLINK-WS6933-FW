# Lista de satélites — SPI Flash

## Cálculo de endereço
`FUN_080060a6(param_1) = DAT_080061d4 + param_1 * 0x28`

Print Ghidra confirma a função simples.

- Base: `0x4C000`
- Tamanho do registro: 40 bytes (0x28)
- Leitura: `FUN_0800d526` (cmd SPI 0x03)

## Estrutura do registro (40 bytes)
| Offset | Campo            | Tamanho   |
|--------|------------------|-----------|
| 0x00   | Nome do satélite | ~17 bytes |
| 0x11   | Frequência 1     | ~6 bytes  |
| 0x17   | Frequência 2     | ~11 bytes |
| 0x22   | Longitude        | ~6 bytes  |

## Observação
`FUN_080060a6` **não é vulnerabilidade** — é só cálculo de offset.



<br>

<div align="center">
  <img src="https://i.imgur.com/gTesLoH.png" width="49%">
  <img src="https://i.imgur.com/BohY4Ug.png" width="49%">
</div>

