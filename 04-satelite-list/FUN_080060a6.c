// FUN_080060a6 — cálculo de endereço do registro de satélite
// Print Ghidra confirma: return DAT_080061d4 + param_1 * 0x28;
int FUN_080060a6(int param_1)
{
  return DAT_080061d4 + param_1 * 0x28;
}
