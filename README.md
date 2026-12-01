# Satlink WS-6933 — Zero Day no Firmware 

Repositório privado de documentação técnica do achado de vulnerabilidades no
receptor Satlink WS-6933 (localizador/medidor de satélite).

- **Status:** CVE em processo de atribuição (CAN-2026-2045878)
- **Disclosure:** responsável, em andamento com o fabricante
- **Última atualização:** 2026-11-30

## Resumo dos achados

1. **Buffer Overflow** — rotina `strcpy`-like (`FUN_0801553c`) sem parâmetro de
   tamanho, usada para copiar dados para o registro de 40 bytes na SPI Flash.
   Função insegura confirmada (CWE-120); explorabilidade via input do usuário
   em verificação final.
2. **SPI Flash sem validação de endereço** — `FUN_0800d526` (Read),
   `FUN_0800d566` (Write), `FUN_0800d644` (Erase) enviam o endereço recebido
   direto ao SPI, sem `cmp`/`and` de range.
3. **Firmware Update sem checagem** — o endereço de destino é montado a partir
   de bytes recebidos pela interface do PC, sem validação de range.

## Estrutura

- `01-buffer-overflow/` — FUN_0801553c, XREFs, análise
- `02-spi-flash/` — Read/Write/Erase, prints, notas
- `03-firmware-update/` — main_loop, fluxo de update
- `04-satelite-list/` — FUN_080060a6, estrutura de 40 bytes, mapa da flash
- `evidencias/` — hash do binário, versões testadas, ambiente
- `testes/` — scripts e resultados (se houver)
- `disclosure/` — contato com fabricante, timeline

## Pendências

Ver `TODO.md`.
