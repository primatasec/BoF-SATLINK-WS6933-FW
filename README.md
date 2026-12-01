# Satlink WS-6933 — Análise de Firmware (Privado)

Repositório privado de documentação técnica do achado de vulnerabilidades no
receptor Satlink WS-6933 (localizador/medidor de satélite).

- **Status:** CVE em processo de atribuição (CAN-2026-2045878)
- **Disclosure:** responsável, em andamento com o fabricante
- **Última atualização:** 2026-11-30
- **Firmware analisado:** v9.6 
- **Ghidra:** 12.2

## Resumo dos achados

1. **Buffer Overflow** — `FUN_0801553c` é `strcpy`-like sem parâmetro de tamanho. Insegura confirmada (CWE-120); explorabilidade via input do usuário ainda em verificação.
2. **SPI Flash sem validação de endereço** — `FUN_0800d526` (Read), `FUN_0800d566` (Write), `FUN_0800d644` (Erase) enviam o endereço recebido direto ao SPI, sem `cmp`/`and` de range. **Confirmado (código + prints).**
3. **Firmware Update sem checagem** — na `FUN_08000d90` (main loop), o endereço inicial/final do update é montado direto dos bytes recebidos do PC (`DAT_0800190c`), sem validação. **Confirmado.**

## Estrutura

- `01-buffer-overflow/`
- `02-spi-flash/`
- `03-firmware-update/`
- `04-satelite-list/`
- `evidencias/`
- `disclosure/`




<div align="center">
  <img src="https://i.imgur.com/nDkLr8Q.png" width="100%">
</div>

<br>

<div align="center">
  <img src="https://i.imgur.com/qH5Yfm1.png" width="49%">
  <img src="https://i.imgur.com/adghv3f.png" width="49%">
</div>

<br>

<div align="center">
  <img src="https://i.imgur.com/qH5Yfm1.png" width="45%">
  <img src="https://i.imgur.com/adghv3f.png" width="45%">
</div>
