// FUN_0800d644 — SPI Erase (cmd 0x20)
// Sem validação de range do endereço (param_1)
bool FUN_0800d644(uint param_1)
{
  uint uVar1;
  int iVar2;
  bool bVar3;

  FUN_0800d44a();
  FUN_0800d3a4();
  FUN_0800d3c2(0x20);                         // comando 0x20
  FUN_0800d3c2((param_1 & 0xffffff) >> 0x10);
  FUN_0800d3c2((param_1 & 0xffff) >> 8);
  FUN_0800d3c2(param_1 & 0xff);
  FUN_0800d3b8();
  iVar2 = 300;
  while ((bVar3 = iVar2 != 0, iVar2 = iVar2 + -1, bVar3 && (uVar1 = FUN_0800d42e(), uVar1 != 0))) {
    FUN_0800d348(1);
  }
  return iVar2 == 0;
}
