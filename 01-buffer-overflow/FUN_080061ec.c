
void FUN_080061ec(void)

{
 bool bVar1;
 uint *puVar2;
 bool bVar3;
 uint uVar4;
 int iVar5;
 
 if (*DAT_080065c0 == '\0') {
  bVar1 = true;
 }
 else {
  uVar4 = FUN_080060a6((uint)*DAT_080065c4);
  FUN_0800d526(uVar4,(undefined1 *)DAT_080065bc,0x28);
  bVar1 = 0x80 < (byte)DAT_080065bc[8];
  iVar5 = FUN_080060b4((int)DAT_080065bc);
  if (iVar5 != 0) {
    FUN_0801553c(DAT_080065bc,(uint *)s_SAT01_080065c8);
  }
  iVar5 = FUN_08006116((int)DAT_080065bc + 0x11);
  if (iVar5 != 0) {
    FUN_0801553c((uint *)((int)DAT_080065bc + 0x11),(uint *)s_05150_080059a4);
  }
  iVar5 = FUN_08006116((int)DAT_080065bc + 0x17);
  if (iVar5 != 0) {
    FUN_0801553c((uint *)((int)DAT_080065bc + 0x17),(uint *)s_05150_080059a4);
  }
  iVar5 = FUN_080060f2((int)DAT_080065bc + 0x22);
  if (iVar5 != 0) {
    FUN_0801553c((uint *)((int)DAT_080065bc + 0x22),(uint *)s_000.0_080065d8);
  }
  bVar3 = FUN_08006140();
  if (bVar3) {
    *(undefined1 *)(DAT_080065bc + 4) = 0;
  }
  iVar5 = FUN_08006198();
  if (iVar5 != 0) {
    *(undefined1 *)((int)DAT_080065bc + 0x1e) = 0;
  }
  bVar3 = FUN_080061dc();
  if (bVar3) {
    *(undefined1 *)((int)DAT_080065bc + 0x1f) = 0;
  }
  iVar5 = FUN_08006150();
  if (iVar5 != 0) {
    *(undefined1 *)((int)DAT_080065bc + 0x1d) = 0;
  }
  iVar5 = FUN_08006166();
  if (iVar5 != 0) {
    *(undefined1 *)((int)DAT_080065bc + 0x21) = 0x45;
  }
  bVar3 = FUN_08005590();
  if ((bVar3) && ((byte)DAT_080065bc[4] < 2)) {
    *(undefined1 *)(DAT_080065bc + 4) = 2;
  }
 }
 if (bVar1) {
  FUN_0801553c(DAT_080065bc,(uint *)s_SAT01_080065c8);
  FUN_0801553c((uint *)((int)DAT_080065bc + 0x11),(uint *)s_05150_080059a4);
  FUN_0801553c((uint *)((int)DAT_080065bc + 0x17),(uint *)s_05150_080059a4);
  FUN_0801553c((uint *)((int)DAT_080065bc + 0x22),(uint *)s_000.0_080065d8);
  puVar2 = DAT_080065bc;
  *(undefined1 *)((int)DAT_080065bc + 0x21) = 0x45;
  *(undefined1 *)(puVar2 + 4) = 0;
  *(undefined1 *)((int)puVar2 + 0x1e) = 0;
  *(undefined1 *)((int)puVar2 + 0x1f) = 0;
  *(undefined1 *)((int)puVar2 + 0x1d) = 0;
  *(undefined1 *)(puVar2 + 8) = 0;
 }
 if (*DAT_080065e0 == '\0') {
  FUN_0801553c(DAT_080065bc,(uint *)s_Ku-NSS_11/SES7_080065e4);
  FUN_0801553c((uint *)((int)DAT_080065bc + 0x11),(uint *)s_05150_080059a4);
  FUN_0801553c((uint *)((int)DAT_080065bc + 0x17),(uint *)s_05150_080059a4);
  FUN_0801553c((uint *)((int)DAT_080065bc + 0x22),(uint *)s_108.2_080065f4);
  puVar2 = DAT_080065bc;
  *(undefined1 *)(DAT_080065bc + 4) = 0;
  *(undefined1 *)((int)puVar2 + 0x1e) = 3;
  *(undefined1 *)((int)puVar2 + 0x1f) = 0;
  *(undefined1 *)((int)puVar2 + 0x1d) = 1;
  *(undefined1 *)((int)puVar2 + 0x21) = 0x45;
  *(undefined1 *)(puVar2 + 8) = 2;
 }
 return;
}

