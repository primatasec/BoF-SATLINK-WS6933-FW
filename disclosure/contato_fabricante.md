# Rascunho — contato com o fabricante

**Para:** satlink@hotmail.com.br
**Assunto:** Vulnerability disclosure — Satlink WS-6933 (CVE em processo)

Prezados,

Sou pesquisador independente de segurança e identifiquei vulnerabilidades no
firmware do receptor Satlink WS-6933. Segue resumo:

1. Buffer overflow em rotina strcpy-like (`FUN_0801553c`) sem limite de tamanho.
2. Funções de SPI Flash Read/Write/Erase sem validação de range de endereço.
3. Processo de firmware update monta o endereço de destino a partir de bytes
   recebidos pela interface do PC, sem validação.

Já iniciei o processo de atribuição de CVE junto ao MITRE
(CAN-2026-2045878) e pretendo publicar os detalhes técnicos após um prazo
razoável para correção.

Sugiro um prazo de 45 a 90 dias para resposta e correção. Fico à disposição
para fornecer mais detalhes técnicos e colaborar com a correção.

Atenciosamente,  
PrimataSec
