// FUN_0800d526 — SPI Read (cmd 0x03)
// Sem validação de range do endereço (param_1)
// Print Ghidra confirma o trecho destacado
void FUN_0800d526(uint param_1,undefined1 *param_2,uint param_3)
{
  uint uVar1;
  uint uVar2;

  FUN_0800d3a4();
  FUN_0800d3c2(3);                            // comando 0x03
  FUN_0800d3c2((param_1 & 0xffffff) >> 0x10);
  FUN_0800d3c2((param_1 & 0xffff) >> 8);
  FUN_0800d3c2(param_1 & 0xff);
  for (uVar2 = 0; uVar2 < param_3; uVar2 = uVar2 + 1) {
    uVar1 = FUN_0800d3fa();
    *param_2 = (char)uVar1;
    param_2 = param_2 + 1;
  }
  FUN_0800d3b8();
  return;
}
