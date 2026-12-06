# Satlink WS-6933 — Security Advisory (BoF & Flash)

Repositório de documentação técnica das vulnerabilidades identificadas no receptor Satlink WS-6933 (localizador/medidor de satélite).

## Status de Divulgação
- **CVE:** Em processo de atribuição (`CAN-2026-2045878`).
- **Divulgação:** Responsável, em andamento com os distribuidores oficiais (detalhes em `disclosure/timeline.md`).
- **Última atualização:** 2026-12-05.
- **Firmware analisado:** v9.6.
- **Ferramentas:** Ghidra 12.2.

## O Alvo
<div align="center">
  <img src="https://i.imgur.com/qiaziTb.jpeg" width="100%">
</div>
<br>
<div align="center">
  <img src="https://i.imgur.com/qH5Yfm1.png" width="49%">
  <img src="https://i.imgur.com/adghv3f.png" width="49%">
</div>
<br>

## Resumo dos Achados

1. **Buffer Overflow (CWE-120)** — A função `FUN_0801553c` atua como um `strcpy` sem limite de tamanho. A falha é confirmada, permitindo corrupção de memória (DoS) e, potencialmente, controle de fluxo de execução (RCE em análise).
2. **SPI Flash sem Validação de Endereço (CWE-1284)** — As funções `FUN_0800d526` (Read), `FUN_0800d566` (Write) e `FUN_0800d644` (Erase) enviam o endereço recebido diretamente ao barramento SPI, sem checagem de range (`cmp`/`and`). **Confirmado (código + prints).**
3. **Firmware Update sem Checagem (CWE-494)** — Na `FUN_08000d90` (main loop), o endereço inicial e final do update é montado diretamente a partir dos bytes recebidos da interface do PC (`DAT_0800190c`), sem validação de integridade ou assinatura. **Confirmado.**

## Impacto no Mundo Real
O Satlink WS-6933 é amplamente utilizado por instaladores de antenas no mercado brasileiro para apontamento de satélites. 

- **Persistência:** A combinação das falhas de SPI Flash e Firmware Update permite que um atacante com acesso físico (via porta USB/serial) grave um firmware malicioso persistente, sem a necessidade de bypass de assinatura (pois não há verificação de integridade).
- **DoS:** O Buffer Overflow pode ser usado para travar o dispositivo durante o uso de menus e editores de coordenadas.
- **Risco Cibernético:** A integridade das medições de sinal pode ser comprometida, o que, em um cenário de infraestrutura crítica, pode impactar a instalação e manutenção de enlaces de comunicação via satélite.

## Estrutura do Repositório
- `/01-buffer-overflow`: Código decompilado e análise do `strcpy` vulnerável.
- `/02-spi-flash`: Código decompilado das rotinas de Read/Write/Erase.
- `/03-firmware-update`: Código decompilado do loop principal de atualização.
- `/disclosure`: Tentativas de contato com o fabricante e timeline de divulgação.
