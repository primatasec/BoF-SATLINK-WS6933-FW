// FUN_0800d566 — SPI Write (cmd 0x02)
// Sem validação de range do endereço (param_1)
void FUN_0800d566(uint param_1,byte *param_2,uint param_3)
{
  char cVar1;
  uint uVar2;
  bool bVar3;

  FUN_0800d44a();
  FUN_0800d3a4();
  FUN_0800d3c2(2);                            // comando 0x02
  FUN_0800d3c2((param_1 & 0xffffff) >> 0x10);
  FUN_0800d3c2((param_1 & 0xffff) >> 8);
  FUN_0800d3c2(param_1 & 0xff);
  for (uVar2 = 0; uVar2 < param_3; uVar2 = uVar2 + 1 & 0xff) {
    FUN_0800d3c2((uint)*param_2);
    param_2 = param_2 + 1;
  }
  FUN_0800d3b8();
  cVar1 = '\a';
  FUN_0800d44a();
  while ((bVar3 = cVar1 != '\0', cVar1 = cVar1 + -1, bVar3 && (uVar2 = FUN_0800d42e(), uVar2 != 0)))
  {
    FUN_0800d348(1);
  }
  return;
}
