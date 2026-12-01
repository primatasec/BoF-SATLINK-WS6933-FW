# Achado 1 — Buffer Overflow (strcpy sem limite)

## Função
`FUN_0801553c(uint *param_1, uint *param_2)` — implementação otimizada de `strcpy` (cópia palavra-a-palavra com detecção de byte zero via `(uVar4 + 0xfefefeff) & ~uVar4 & 0x80808080`).

Print Ghidra confirma a assinatura sem parâmetro de tamanho.

## Por que é insegura
- Sem parâmetro de tamanho (só destino e origem).
- Condição de parada baseada apenas em encontrar `\0` na origem.
- Nenhum `cmp` contra limite fixo (40 / 0x28).

## Confirmado
- [x] Função é `strcpy`-like sem limite (código + print).
- [x] Chamada em `FUN_080061ec` copia para buffer de 40 bytes (`DAT_080065bc`).
- [x] Estrutura interna do registro: nome (0x00–0x11), freq (0x11–0x17), freq2 (0x17–0x22), longitude (0x22–0x28).

## Pendente
- [ ] `FUN_080061ec` copia **strings fixas do firmware** (defaults), não input.
- [ ] Falta analisar bloco `0x08006226` (provável editor de nome).
- [ ] Confirmar se há checagem de tamanho antes da chamada no editor.

## Arquivos
- `FUN_0801553c.c`
- `FUN_080061ec.c`

<div align="center">
  <img src="https://i.imgur.com/NLoVzKY.png" width="49%">
  <img src="https://i.imgur.com/tnralnz.png" width="49%">
</div>
