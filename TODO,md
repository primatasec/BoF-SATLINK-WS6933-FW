# Pendências

## Buffer Overflow (achado 1)
- [ ] Analisar bloco `0x08006226` (provável editor de nome).
- [ ] Confirmar se há checagem de tamanho antes da chamada de `FUN_0801553c`.
- [ ] Confirmar tamanho real do buffer de destino nas chamadas do editor.

## SPI Flash (achado 2)
- [x] Confirmar ausência de validação em Read/Write/Erase. **(FEITO + prints)**
- [ ] Teste prático com hardware (endereço fora do range) — apenas em aparelho recuperável via JTAG/SWD.

## Firmware Update (achado 3)
- [x] Trecho da `FUN_08000d90` que monta o endereço. **(FEITO)**
- [x] Confirmar ausência de validação no caminho de update. **(FEITO)**
- [ ] Documentar `FUN_0800d5d8` / `FUN_08002376` (wrappers de write).

## Disclosure
- [ ] Enviar e-mail formal ao fabricante (Satlink).
- [ ] Definir prazo de resposta (45–90 dias).
- [ ] Aguardar atribuição do CVE ID pelo MITRE.
