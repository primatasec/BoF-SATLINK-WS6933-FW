# Linha do Tempo de Divulgação (Disclosure Timeline)

Este documento registra as ações tomadas para a divulgação responsável das vulnerabilidades encontradas no firmware Satlink WS-6933.

## Fase 1: Descoberta e Análise
- **28/11/2026:** Início da análise estática do firmware `v9.6` usando Ghidra.
- **30/11/2026:** Confirmação das vulnerabilidades: Buffer Overflow (`FUN_0801553c`), falta de validação de endereço na SPI Flash (`FUN_0800d526`, `FUN_0800d566`, `FUN_0800d644`) e falta de checagem no processo de Firmware Update (`FUN_08000d90`).
- **01/12/2026:** Criação do repositório de documentação técnica (`primatasec/BoF-SATLINK-WS6933-FW`).

## Fase 2: Tentativas de Contato com o Fabricante
- **04/12/2026:** Envio de e-mail para `support@satlinkcn.com` e `sales@satlinkcn.com`. **Status:** *Falhou (Address not found / Mailbox unavailable).*
- **05/12/2026:** Envio de e-mail para os distribuidores oficiais (`support@starlink7.com` e `info@satco-europe.de`). **Status:** *Enviado com sucesso. Aguardando resposta.*

## Fase 3: Escalonamento (Se necessário)
- **Previsão (se não houver resposta até 10/12/2026):** Submissão do relatório à CISA (VINCE-NT) para coordenação do CVE e contato com o fabricante.

## Fase 4: Divulgação Pública (Após Correção)
- Aguardando patch do fabricante.
