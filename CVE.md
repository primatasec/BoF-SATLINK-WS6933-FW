# Status do CVE

- **CAN (rastreio):** CAN-2026-2045878
- **CVE ID:** (aguardando atribuição pelo MITRE CNA-LR)
- **Submetido em:** 2026-11-30
- **Status:** em revisão pela CNA-LR (notificação por e-mail)
- **CWE(s):** CWE-787, CWE-20
- **Vendor:** Satlink
- **Product:** Satlink WS-6933
- **Versões afetadas declaradas:** 9.6 até 10.4 (custom)
- **Referência usada:** [PREENCHER URL]

## CVSS 4.0 (cenário confirmado — acesso físico)
- Vector: `CVSS:4.0/AV:P/AC:L/AT:N/PR:N/UI:N/VC:N/VI:H/VA:H/SC:N/SI:H/SA:H`
- Score: 7.0 / Base Severity: HIGH

## Estado dos achados
- Achado 1 (Buffer Overflow): função insegura confirmada; explorabilidade via input do usuário **em verificação**.
- Achado 2 (SPI sem validação): **confirmado** por código + prints Ghidra.
- Achado 3 (Update sem checagem): **confirmado** por código (`FUN_08000d90`).

## Observação
Cenário confirmado é **local/físico** (interface de atualização via PC).
Hipótese de exploração remota via sinal de satélite **não confirmada**.
