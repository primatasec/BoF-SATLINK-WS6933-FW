
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08000d90(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint *extraout_r1_06;
  uint *puVar12;
  undefined4 extraout_r1_07;
  uint extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 uVar13;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  uint extraout_r2_04;
  undefined4 extraout_r2_05;
  undefined4 extraout_r2_06;
  undefined4 extraout_r2_07;
  undefined4 extraout_r2_08;
  int extraout_r2_09;
  int extraout_r2_10;
  uint *extraout_r2_11;
  uint *puVar14;
  undefined4 extraout_r2_12;
  uint *extraout_r2_13;
  uint extraout_r2_14;
  uint extraout_r2_15;
  uint extraout_r2_16;
  undefined4 extraout_r2_17;
  undefined4 extraout_r2_18;
  undefined4 uVar15;
  uint extraout_r2_19;
  undefined4 extraout_r2_20;
  undefined4 extraout_r2_21;
  undefined4 extraout_r2_22;
  undefined4 extraout_r2_23;
  uint extraout_r2_24;
  undefined4 extraout_r2_25;
  undefined4 extraout_r2_26;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  undefined4 extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  uint extraout_r3_07;
  uint extraout_r3_08;
  uint extraout_r3_09;
  undefined4 extraout_r3_10;
  uint extraout_r3_11;
  undefined4 extraout_r3_12;
  uint extraout_r3_13;
  uint extraout_r3_14;
  uint extraout_r3_15;
  uint extraout_r3_16;
  uint extraout_r3_17;
  uint extraout_r3_18;
  uint extraout_r3_19;
  uint extraout_r3_20;
  uint extraout_r3_21;
  uint extraout_r3_22;
  uint extraout_r3_23;
  uint extraout_r3_24;
  uint extraout_r3_25;
  uint extraout_r3_26;
  uint extraout_r3_27;
  uint extraout_r3_28;
  uint extraout_r3_29;
  uint extraout_r3_30;
  uint extraout_r3_31;
  uint extraout_r3_32;
  uint extraout_r3_33;
  uint extraout_r3_34;
  uint uVar16;
  bool bVar17;
  char cVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined4 local_1a0;
  uint local_19c;
  uint auStack_184 [13];
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144 [20];
  uint auStack_f4 [60];
  uint local_4;
  
  if (*DAT_08000fa4 < 0x259) {
    *DAT_08000f78 = 1;
  }
  else {
    *DAT_08000f78 = 2;
  }
  FUN_08009e44();
  FUN_08009e58();
  FUN_08001f64();
  FUN_080022a0();
  FUN_080022d4();
  FUN_08009ed0();
  FUN_0800d364();
  iVar7 = FUN_0800a94c(0,0,0);
  if (iVar7 == 0) {
    FUN_0800a7a4();
    FUN_080005bc(0x32);
    *DAT_08000fa8 = 8;
  }
  FUN_0800244e();
  FUN_0800d788();
  *DAT_08000fac = 0;
  *DAT_08000fb0 = 0;
  FUN_08002474();
  *DAT_08000fb4 = 0;
  *DAT_08000fb8 = -0x30;
  local_150 = FUN_0800e220(0x81);
  if (local_150 == 0x81) {
    *DAT_08000fb4 = 2;
    FUN_0800e38e();
  }
  else {
    *DAT_08000fb8 = -0x30;
    while (*DAT_080013c8 < 0xd7) {
      FUN_080026b6(0,(undefined1 *)&local_14c);
      puVar4 = DAT_08000fb4;
      if ((((local_14c & 0xfe) == 0xe0) || ((local_14c & 0xfe) == 0xe8)) ||
         ((local_14c & 0xfe) == 0xe2)) {
        *DAT_08000fb4 = 1;
        if ((local_14c & 0xfe) == 0xe2) {
          if (*DAT_08000fb8 == -0x2c) {
            FUN_0800f92e((undefined1 *)*DAT_08000fbc);
            FUN_0800feaa(*DAT_08000fbc,extraout_r1,extraout_r2_00,extraout_r3_00);
            FUN_0800ffac(*DAT_08000fbc,extraout_r1_00,extraout_r2_01,extraout_r3_01);
          }
          else if (*DAT_08000fb8 == -0x2e) {
            *DAT_08000fc0 = 0x58;
            *DAT_08000fc4 = 3;
            uVar19 = FUN_08011e8c((undefined1 *)*DAT_08000fbc);
            FUN_08012462(*DAT_08000fbc,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_02,
                         extraout_r3_02);
            FUN_08012574(*DAT_080013c4,extraout_r1_01,extraout_r2_03,extraout_r3_03);
          }
        }
        else {
          FUN_08002e52(local_14c & 0xfe,puVar4,extraout_r2,extraout_r3);
          FUN_08003132();
        }
        break;
      }
      *DAT_080013c8 = *DAT_080013c8 + 2;
    }
  }
  FUN_0800921a();
  FUN_0800c7d8();
  FUN_0800043e();
  puVar4 = DAT_080013cc;
  *DAT_080013cc = 0x12;
  puVar4[1] = 0x12;
  puVar4[2] = 0x10;
  puVar4[3] = 0x10;
  puVar4[4] = 0x10;
  FUN_080004bc();
  if (*_DAT_080013d0 == '\0') {
    FUN_0800ab6a(0x1f);
    FUN_0800de12(0x32,0x50,0x80013d4,0xffff);
    pcVar8 = FUN_0800931a();
    FUN_08014fc4(auStack_184,&DAT_080013e4,(uint)pcVar8,extraout_r3_04);
    FUN_0800de12(0x32,0x78,(int)auStack_184,0xffff);
    FUN_0800a7a4();
    FUN_080005bc(0x32);
    *DAT_080013e8 = 8;
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_08000c3a();
  FUN_0800d364();
  local_14c = FUN_0800d45c();
  FUN_080070e2();
  pbVar5 = _DAT_080013f4;
  if (*DAT_080013ec == '\x01') {
    *_DAT_080013f4 = *DAT_080013f0;
    pbVar5[1] = DAT_080013f0[2];
    pbVar5[2] = DAT_080013f0[4];
    pbVar5[3] = DAT_080013f0[6];
    pbVar5[4] = DAT_080013f0[8];
    pbVar5[5] = DAT_080013f0[9];
    pbVar5[6] = DAT_080013f0[10];
    pbVar5[7] = DAT_080013f0[0xb];
    local_14c = 0;
    FUN_08014fc4(auStack_184,s_S/N:_%02X-%02X-%02X-%02X-%02X-%0_080013f7 + 1,(uint)*_DAT_080013f4,
                 (uint)_DAT_080013f4[1]);
    FUN_08002048((byte *)auStack_184);
  }
  else {
    uVar9 = FUN_0800e154(0,DAT_080013f0,8);
    pbVar5 = _DAT_080013f4;
    *_DAT_080013f4 = (byte)(uVar9 >> 0x18);
    pbVar5[1] = (byte)(uVar9 >> 0x10);
    pbVar5[2] = (byte)(uVar9 >> 8);
    pbVar5[3] = (byte)uVar9;
    pbVar5[4] = DAT_080013f0[8];
    pbVar5[5] = DAT_080013f0[9];
    pbVar5[6] = DAT_080013f0[10];
    pbVar5[7] = DAT_080013f0[0xb];
    local_14c = 0;
    FUN_08014fc4(auStack_184,s_GD:_%02X-%02X-%02X-%02X-%02X-%02_08001428,(uint)*_DAT_080013f4,
                 (uint)_DAT_080013f4[1]);
    FUN_08002048((byte *)auStack_184);
  }
  FUN_08000b16();
  FUN_080070e2();
  *DAT_0800145c = DAT_08001458;
  *DAT_08001460 = 0xa122;
  *DAT_08001464 = 0;
  *DAT_08001468 = 0;
  puVar4 = DAT_0800146c;
  *DAT_0800146c = 0;
  uVar19 = FUN_080055a4(0,(uint)puVar4,extraout_r2_04,extraout_r3_05);
  uVar9 = FUN_08005572((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_05,extraout_r3_06);
  FUN_08005534(uVar9,extraout_r1_02,extraout_r2_06,extraout_r3_07);
  FUN_080091e6();
  if (iVar7 == 0) {
    FUN_080005bc(0x708);
  }
  DAT_080013e8[-1] = 8;
  FUN_08000952();
  FUN_0800a7a4();
  FUN_080005bc(0x32);
  *DAT_080013e8 = 8;
  cVar6 = '\0';
  *DAT_08001470 = 3;
  local_4 = 0;
  FUN_08000c50();
switchD_00001c6a_default:
  do {
    do {
      FUN_080005bc(5);
      if ((DAT_080013e8[-3] & 1) == 0) {
        *_DAT_08001474 = '\x01';
      }
      else {
        *_DAT_08001474 = '\0';
      }
      uVar9 = extraout_r3_08;
      if (*_DAT_08001474 != '\0') {
        FUN_0800ab6a(0x1f);
        FUN_0800de12(0x80,0x5a,0x8001478,0xf800);
        FUN_0800de12(0x58,0x78,0x8001484,0xffff);
        do {
          FUN_08000644();
          FUN_080005bc(200);
        } while ((DAT_080013e8[-3] & 1) != 1);
        FUN_08009200();
        *DAT_08001498 = 0;
        FUN_08000952();
        *_DAT_08001474 = '\0';
        uVar9 = extraout_r3_09;
      }
      if ((*(char *)(DAT_0800149c + 1) == '\0') && (*DAT_080014a0 != '\0')) {
        if ((*DAT_080014a4 == '\0') && (*DAT_080014a8 == '\0')) {
          *DAT_080014a4 = (char)((int)((100 - (uint)*DAT_080014ac) * 0x20) / 100) + '\x05';
        }
        if (*DAT_080014a4 == '\0') {
          if (*DAT_080014a8 != '\0') {
            *(undefined4 *)(DAT_080014b0 + 0x10) = 1;
            pcVar8 = DAT_080014a8;
            *DAT_080014a8 = *DAT_080014a8 + -1;
            if (*pcVar8 == '\0') {
              *DAT_080014a4 = (char)((int)((100 - (uint)*DAT_080014ac) * 0x20) / 100) + '\x05';
            }
            else {
              *DAT_080014a4 = '\0';
            }
          }
        }
        else {
          *(undefined4 *)(DAT_080014b0 + 0x14) = 1;
          pcVar8 = DAT_080014a4;
          *DAT_080014a4 = *DAT_080014a4 + -1;
          if (*pcVar8 == '\0') {
            *DAT_080014a8 = '\x05';
          }
          else {
            *DAT_080014a8 = '\0';
          }
        }
      }
      else {
        *DAT_080014a4 = '\0';
        *DAT_080014a8 = '\0';
        if (*DAT_080014b4 == '\0') {
          *(undefined4 *)(DAT_080014b0 + 0x10) = 1;
        }
        else if (*DAT_080014b8 == '\0') {
          *(undefined4 *)(DAT_080014b0 + 0x10) = 1;
          *DAT_080014b4 = '\0';
        }
        else {
          *DAT_080014b8 = *DAT_080014b8 + -1;
          *(undefined4 *)(DAT_080014b0 + 0x14) = 1;
        }
      }
      if (*_DAT_080014bc == '\0') {
        if (*_DAT_080018ec == '\0') {
          if (*DAT_08001914 == '\0') {
            if (*DAT_08001918 == '\0') {
              if ((*DAT_0800191c != '\0') || (*DAT_08001920 != '\0')) {
                iVar7 = 0;
                if (*DAT_0800191c == '\0') {
                  FUN_08001fcc(0xda);
                  FUN_080005bc(2);
                  FUN_08001f34(0x70800,extraout_r1_03,extraout_r2_07,extraout_r3_16);
                }
                else {
                  FUN_08001fcc(0xd8);
                }
                do {
                } while (*DAT_08001908 == '\0');
                uVar16 = (uint)*DAT_0800190c * 0x1000000 + (uint)DAT_0800190c[1] * 0x10000 +
                         (uint)DAT_0800190c[2] * 0x100 + (uint)DAT_0800190c[3];
                uVar9 = uVar16 + (uint)DAT_0800190c[4] * 0x1000000 + (uint)DAT_0800190c[5] * 0x10000
                        + (uint)DAT_0800190c[6] * 0x100 + (uint)DAT_0800190c[7];
                *DAT_08001908 = '\0';
                FUN_0800d4de();
                for (iVar10 = 0; uVar16 + iVar10 < uVar9; iVar10 = iVar10 + 0x1000) {
                  FUN_0800d644(uVar16 + iVar10);
                }
                FUN_08001fcc(0x87);
                for (uVar11 = uVar16; uVar11 < uVar9; uVar11 = uVar11 + 0x400) {
                  do {
                  } while (*DAT_08001908 == '\0');
                  FUN_0800d5d8(uVar11,(int)DAT_0800190c,0x400);
                  *DAT_08001908 = '\0';
                  FUN_08001fcc(0xe9);
                }
                for (; uVar16 < uVar9; uVar16 = uVar16 + 0x400) {
                  FUN_0800d526(uVar16,DAT_0800190c,0x400);
                  for (uVar11 = 0; uVar11 < 0x400; uVar11 = uVar11 + 1) {
                    iVar7 = iVar7 + (uint)DAT_0800190c[uVar11];
                  }
                  if ((uVar16 & 0x3ff) == 0) {
                    FUN_08001fcc(0xea);
                  }
                }
                FUN_08001fcc((ushort)iVar7 & 0xff);
                FUN_08001fcc((ushort)((uint)iVar7 >> 8) & 0xff);
                *DAT_0800191c = '\0';
                *DAT_08001920 = '\0';
                FUN_080070e2();
                FUN_0800921a();
                iVar7 = DAT_08001910;
                *(undefined1 *)(DAT_08001910 + 5) = 0;
                *(undefined1 *)(iVar7 + 6) = 0;
                FUN_080005bc(2);
                FUN_08001f34(0x1c200,extraout_r1_04,extraout_r2_08,extraout_r3_17);
                uVar9 = extraout_r3_18;
              }
            }
            else {
              iVar7 = 0;
              FUN_08001fcc(0xd4);
              do {
              } while (*DAT_08001908 == '\0');
              uVar9 = (uint)*DAT_0800190c * 0x1000000 + (uint)DAT_0800190c[1] * 0x10000 +
                      (uint)DAT_0800190c[2] * 0x100 + (uint)DAT_0800190c[3];
              iVar10 = uVar9 + (uint)DAT_0800190c[4] * 0x1000000;
              bVar1 = DAT_0800190c[5];
              bVar2 = DAT_0800190c[6];
              bVar3 = DAT_0800190c[7];
              *DAT_08001908 = '\0';
              for (; uVar9 < iVar10 + (uint)bVar1 * 0x10000 + (uint)bVar2 * 0x100 + (uint)bVar3;
                  uVar9 = uVar9 + 0x40) {
                FUN_0800d526(uVar9,DAT_0800190c,0x40);
                for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
                  FUN_08001fcc((ushort)DAT_0800190c[uVar16]);
                  iVar7 = iVar7 + (uint)DAT_0800190c[uVar16];
                }
              }
              FUN_08001fcc((ushort)iVar7 & 0xff);
              FUN_08001fcc((ushort)((uint)iVar7 >> 8) & 0xff);
              *DAT_08001918 = '\0';
              uVar9 = extraout_r3_15;
            }
          }
          else {
            FUN_08000b7a();
            uVar9 = extraout_r3_14;
          }
        }
        else {
          iVar7 = 0;
          FUN_0800ab32();
          FUN_0800bb6c((uint *)(s_Receive_Data_from_PC_080018ef + 1));
          FUN_0800de12(0x50,0xb4,0x8000f10,0xffff);
          FUN_08001fcc(0xe8);
          for (uVar9 = 0; (int)uVar9 < 0x8000; uVar9 = uVar9 + 0x40) {
            do {
            } while (*DAT_08001908 == '\0');
            if (uVar9 == 0) {
              for (uVar16 = 0; uVar16 < 0x10; uVar16 = uVar16 + 1) {
                iVar7 = iVar7 + (uint)DAT_0800190c[uVar16];
              }
              FUN_08002376(0x10,DAT_0800190c + 0x10,0x30);
            }
            else {
              FUN_08002376(uVar9,DAT_0800190c,0x40);
            }
            iVar10 = (uVar9 + 0x40) * 100;
            local_14c = (iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x11) & 0x7fffff) >> 0xf;
            uVar16 = (local_14c * 0x103) / 100;
            FUN_0800b8f0(0x1a,100,uVar16,0x1e,0xf800);
            FUN_0800b8f0((short)uVar16 + 0x1a,100,0x103 - uVar16,0x1e,0xffff);
            FUN_08014fc4(auStack_184,s_Do...%u%%_080018d4,local_14c & 0xff,extraout_r3_12);
            FUN_0800e068(0x50,0x96,0,0x14,auStack_184,0x1947,0xffff,2);
            *DAT_08001908 = '\0';
            FUN_08001fcc(0xe9);
          }
          for (uVar9 = 0; (int)uVar9 < 0x8000; uVar9 = uVar9 + 0x40) {
            FUN_08002336(uVar9,DAT_0800190c,0x40);
            if (uVar9 == 0) {
              for (uVar16 = 0x10; uVar16 < 0x40; uVar16 = uVar16 + 1) {
                iVar7 = iVar7 + (uint)DAT_0800190c[uVar16];
              }
            }
            else {
              for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
                iVar7 = iVar7 + (uint)DAT_0800190c[uVar16];
              }
            }
            if (uVar9 == ((int)(uVar9 + ((uint)((int)uVar9 >> 0x1f) >> 0x1a)) >> 6) * 0x40) {
              FUN_08001fcc(0xea);
            }
          }
          FUN_08001fcc((ushort)iVar7 & 0xff);
          FUN_08001fcc((ushort)((uint)iVar7 >> 8) & 0xff);
          *DAT_080018e4 = '\b';
          *_DAT_080018ec = '\0';
          FUN_080070e2();
          FUN_0800921a();
          iVar7 = DAT_08001910;
          *(undefined1 *)(DAT_08001910 + 5) = 0;
          *(undefined1 *)(iVar7 + 6) = 0;
          uVar9 = extraout_r3_13;
        }
      }
      else {
        iVar7 = 0;
        FUN_0800ab32();
        FUN_0800bb6c((uint *)(s_Send_Data_to_PC_080014bf + 1));
        FUN_0800de12(0x50,0xb4,0x8000f10,0xffff);
        FUN_08001fcc(0xe4);
        for (uVar9 = 0; (int)uVar9 < 0x8000; uVar9 = uVar9 + 0x40) {
          FUN_08002336(uVar9,DAT_080014d0,0x40);
          if (uVar9 == 0) {
            for (uVar16 = 0; uVar16 < 0x10; uVar16 = uVar16 + 1) {
              DAT_080014d0[uVar16] = 0xff;
            }
          }
          for (uVar16 = 0; uVar16 < 0x40; uVar16 = uVar16 + 1) {
            FUN_08001fcc((ushort)(byte)DAT_080014d0[uVar16]);
            iVar7 = iVar7 + (uint)(byte)DAT_080014d0[uVar16];
          }
          iVar10 = (uVar9 + 0x40) * 100;
          local_14c = (iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x11) & 0x7fffff) >> 0xf;
          uVar16 = (local_14c * 0x103) / 100;
          FUN_0800b8f0(0x1a,100,uVar16,0x1e,0xf800);
          FUN_0800b8f0((short)uVar16 + 0x1a,100,0x103 - uVar16,0x1e,0xffff);
          FUN_08014fc4(auStack_184,s_Do...%u%%_080018d4,local_14c & 0xff,extraout_r3_10);
          FUN_0800e068(0x50,0x96,0,0x14,auStack_184,0x1947,0xffff,2);
        }
        FUN_08001fcc((ushort)iVar7 & 0xff);
        FUN_08001fcc((ushort)((uint)iVar7 >> 8) & 0xff);
        *DAT_080018e4 = '\b';
        *DAT_080018e8 = 0;
        uVar9 = extraout_r3_11;
      }
      puVar14 = local_144;
      puVar14[local_4] = *DAT_08001924 & 0xffff;
      local_4 = local_4 + 1 & 0xff;
      if (local_4 == 0x50) {
        local_4 = 0;
      }
      bVar17 = local_4 == 0;
      do {
        if (!bVar17) goto LAB_08001a9a;
        bVar17 = *DAT_080018e4 == '\0';
      } while (!bVar17);
      for (uVar9 = 0; uVar9 < 0x4f; uVar9 = uVar9 + 1) {
        for (uVar16 = 0; uVar16 < 0x4f - uVar9; uVar16 = uVar16 + 1) {
          if (local_144[uVar16 + 1] < local_144[uVar16]) {
            uVar11 = local_144[uVar16];
            local_144[uVar16] = local_144[uVar16 + 1];
            local_144[uVar16 + 1] = uVar11;
          }
        }
      }
      local_148 = 0;
      for (uVar9 = 0; cVar18 = 0x27 < uVar9, (int)uVar9 < 0x28; uVar9 = uVar9 + 1) {
        local_148 = local_148 + local_144[uVar9 + 0x14];
      }
      local_148 = local_148 / 0x28;
      uVar19 = FUN_08018e80(*DAT_08001d70);
      uVar20 = FUN_080188f8((uint)uVar19,(uint)((ulonglong)uVar19 >> 0x20),DAT_08001d74,DAT_08001d78
                           );
      uVar19 = FUN_08018e80(local_148);
      local_1a0 = (undefined4)uVar20;
      local_19c = (uint)(uVar20 >> 0x20);
      FUN_0801911c((int)uVar19,(uint)((ulonglong)uVar19 >> 0x20),local_1a0,local_19c);
      if (cVar18 == '\0') {
LAB_080019f0:
        *DAT_08001d70 = local_148;
      }
      else {
        uVar19 = FUN_08018e80(local_148);
        uVar20 = FUN_080188f8((uint)uVar19,(uint)((ulonglong)uVar19 >> 0x20),DAT_08001d74,
                              DAT_08001d78);
        uVar19 = FUN_08018e80(*DAT_08001d70);
        local_1a0 = (undefined4)uVar20;
        local_19c = (uint)(uVar20 >> 0x20);
        FUN_0801911c((int)uVar19,(uint)((ulonglong)uVar19 >> 0x20),local_1a0,local_19c);
        if (cVar18 == '\0') goto LAB_080019f0;
        uVar19 = FUN_08018e80(*DAT_08001d70);
        uVar20 = FUN_080188f8((uint)uVar19,(uint)((ulonglong)uVar19 >> 0x20),DAT_08001d7c,
                              DAT_08001d80);
        uVar19 = FUN_08018e80(local_148);
        local_1a0 = (undefined4)uVar20;
        local_19c = (uint)(uVar20 >> 0x20);
        FUN_0801911c((int)uVar19,(uint)((ulonglong)uVar19 >> 0x20),local_1a0,local_19c);
        if (cVar18 == '\0') {
          uVar19 = FUN_08018e80(*DAT_08001d70);
          uVar20 = FUN_080188f8((uint)uVar19,(uint)((ulonglong)uVar19 >> 0x20),DAT_08001d7c,
                                DAT_08001d80);
          uVar9 = FUN_08018df8((uint)uVar20,(uint)(uVar20 >> 0x20),extraout_r2_09);
          *DAT_08001d70 = uVar9;
        }
        else {
          uVar19 = FUN_08018e80(local_148);
          uVar20 = FUN_080188f8((uint)uVar19,(uint)((ulonglong)uVar19 >> 0x20),DAT_08001d7c,
                                DAT_08001d80);
          uVar19 = FUN_08018e80(*DAT_08001d70);
          local_1a0 = (undefined4)uVar20;
          local_19c = (uint)(uVar20 >> 0x20);
          FUN_0801911c((int)uVar19,(uint)((ulonglong)uVar19 >> 0x20),local_1a0,local_19c);
          if (cVar18 == '\0') {
            uVar19 = FUN_08018e80(*DAT_08001d70);
            uVar20 = FUN_0801936c((uint)uVar19,(uint)((ulonglong)uVar19 >> 0x20),DAT_08001d7c,
                                  DAT_08001d80);
            uVar9 = FUN_08018df8((uint)uVar20,(uint)(uVar20 >> 0x20),extraout_r2_10);
            *DAT_08001d70 = uVar9;
          }
        }
      }
      FUN_08000c72((ushort)*DAT_08001d70);
      puVar14 = extraout_r2_11;
      uVar9 = extraout_r3_19;
LAB_08001a9a:
      puVar12 = DAT_08001d84;
      *DAT_08001d84 = *DAT_08001d84 + 1;
      if (399 < *puVar12) {
        *puVar12 = 0;
      }
      if ((*DAT_08001d84 == 0) && (*DAT_08001d88 == '\0')) {
        uVar9 = FUN_08005572(0,puVar12,puVar14,uVar9);
        FUN_08005534(uVar9,extraout_r1_05,extraout_r2_12,extraout_r3_20);
        puVar12 = extraout_r1_06;
        puVar14 = extraout_r2_13;
        uVar9 = extraout_r3_21;
      }
      cVar6 = cVar6 + '\x01';
      if (cVar6 == '<') {
        cVar6 = '\0';
      }
      if (((*DAT_08001d8c == '\x01') || (*DAT_08001d8c == '\x02')) || (*DAT_08001d8c == '\x03')) {
        if (*DAT_08001d90 == '\x01') {
          FUN_08005096(1,puVar12,puVar14,uVar9);
        }
        else if (*DAT_08001d90 == '\x02') {
          FUN_0800eda8();
        }
        if ((*DAT_08001d94 == '\x01') && (*DAT_08001d98 == 'A')) {
          *DAT_08001d9c = 0;
          *DAT_08001da0 = 0;
          *DAT_08001d88 = '\0';
        }
        if ((*DAT_08001da4 == '\x03') && (cVar6 == '\0')) {
          *DAT_08001da8 = *DAT_08001da0 / 10;
          DAT_08001da8[1] = *DAT_08001da0 % 10;
          FUN_080004bc();
          if (*DAT_08001d90 == '\x01') {
            FUN_080054fe(DAT_08001dac,extraout_r1_07,extraout_r2_14,extraout_r3_22);
            FUN_080054de(DAT_08001da0,extraout_r1_08,extraout_r2_15,extraout_r3_23);
          }
          else if (*DAT_08001d90 == '\x02') {
            FUN_0800e8f4(DAT_08001dac,extraout_r1_07,extraout_r2_14,extraout_r3_22);
            FUN_0800e80a(DAT_08001da0);
          }
        }
        if ((*DAT_08001d94 == '\x01') && (*DAT_08001d98 == 'A')) {
          *DAT_08001d9c = 0;
          *DAT_08001da0 = 0;
          *DAT_08001d88 = '\0';
        }
      }
      if (*DAT_08001d8c == '\x03') {
        if (cVar6 == '\0') {
          FUN_08006b1e();
        }
      }
      else if ((((*DAT_08001d8c == '\x02') && (cVar6 == '\0')) && (*DAT_08001db0 != '\x02')) &&
              (*DAT_08001db0 != '\x03')) {
        FUN_08008462();
      }
      iVar7 = FUN_080005f4();
      if (iVar7 == 0) {
        *DAT_08001db4 = '\0';
        goto switchD_00001c6a_default;
      }
    } while (*DAT_08001db4 != '\0');
    *DAT_08001db4 = '\x01';
    FUN_0800065a();
    if (iVar7 != 0x40) {
      if (*DAT_08001d8c != '\0') {
        if (*DAT_08001f24 == '\x01') {
          FUN_0800cd08(iVar7,extraout_r1_09,extraout_r2_16,extraout_r3_24);
        }
        else if (*DAT_08001f24 == '\x02') {
          FUN_08008684(iVar7,extraout_r1_09,extraout_r2_16,extraout_r3_24);
        }
        else if (*DAT_08001f24 == '\x03') {
          if (iVar7 == 4) {
            *DAT_08001f24 = '\x02';
            FUN_08007c28();
            FUN_08008668();
          }
        }
        else if (*DAT_08001f24 == '\x04') {
          FUN_08009c02(iVar7);
        }
        else if (*DAT_08001f24 == '\x06') {
          FUN_08007584(iVar7,extraout_r1_09,extraout_r2_16,extraout_r3_24);
        }
        else if (*DAT_08001f24 == '\a') {
          FUN_080079e6(iVar7);
        }
        else if (*DAT_08001f24 == '\x05') {
          FUN_0800b706(iVar7);
        }
        else if (*DAT_08001f24 == '\b') {
          *DAT_08001f24 = '\0';
          FUN_08000952();
        }
        goto switchD_00001c6a_default;
      }
      *DAT_08001db8 = 0;
      *DAT_08001dbc = 0;
      if (iVar7 == 8) {
        *DAT_08001db0 = '\0';
        *DAT_08001dc0 = 0;
        switch(*DAT_08001dc4) {
        case 0:
          FUN_08002474();
          uVar13 = extraout_r1_10;
          uVar15 = extraout_r2_17;
          uVar9 = extraout_r3_25;
          if (*DAT_08001d90 == '\x02') {
            FUN_0800e38e();
            uVar13 = extraout_r1_11;
            uVar15 = extraout_r2_18;
            uVar9 = extraout_r3_26;
          }
          if (*DAT_08001d90 == '\x01') {
            if (*DAT_08001dc8 == 5) {
              FUN_0800feaa(*DAT_08001dcc,uVar13,uVar15,uVar9);
            }
            else if (*DAT_08001dc8 == 9) {
              FUN_08012462(*DAT_08001dcc,uVar13,uVar15,uVar9);
            }
            else {
              FUN_08002e52((uint)*DAT_08001dc8,uVar13,uVar15,uVar9);
            }
          }
          *DAT_08001d8c = '\x01';
          FUN_0800c8c2();
          uVar19 = FUN_0800ccb6();
          uVar19 = FUN_080055a4((int)uVar19,(uint)((ulonglong)uVar19 >> 0x20),extraout_r2_19,
                                extraout_r3_27);
          uVar9 = FUN_08005572((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_20,
                               extraout_r3_28);
          FUN_08005534(uVar9,extraout_r1_12,extraout_r2_21,extraout_r3_29);
          FUN_08009200();
          break;
        case 1:
          FUN_08002474();
          uVar13 = extraout_r1_13;
          uVar15 = extraout_r2_22;
          uVar9 = extraout_r3_30;
          if (*DAT_08001d90 == '\x02') {
            FUN_0800e38e();
            uVar13 = extraout_r1_14;
            uVar15 = extraout_r2_23;
            uVar9 = extraout_r3_31;
          }
          if (*DAT_08001d90 == '\x01') {
            if (*DAT_08001dc8 == 5) {
              FUN_0800feaa(*DAT_08001dcc,uVar13,uVar15,uVar9);
            }
            else if (*DAT_08001dc8 == 9) {
              FUN_08012462(*DAT_08001dcc,uVar13,uVar15,uVar9);
            }
            else {
              FUN_08002e52((uint)*DAT_08001dc8,uVar13,uVar15,uVar9);
            }
          }
          *DAT_08001d8c = '\x02';
          FUN_08007c28();
          uVar19 = FUN_08008668();
          uVar19 = FUN_080055a4((int)uVar19,(uint)((ulonglong)uVar19 >> 0x20),extraout_r2_24,
                                extraout_r3_32);
          uVar9 = FUN_08005572((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),extraout_r2_25,
                               extraout_r3_33);
          FUN_08005534(uVar9,extraout_r1_15,extraout_r2_26,extraout_r3_34);
          FUN_08009200();
          break;
        case 2:
          *DAT_08001d8c = '\x05';
          *DAT_08001dbc = 0;
          FUN_0800ae16();
          FUN_0800b466();
          FUN_0800b172();
          break;
        case 3:
          *DAT_08001d8c = '\x06';
          FUN_08007390();
          break;
        case 4:
          *DAT_08001d8c = '\a';
          FUN_08006fa4();
          break;
        case 5:
          *DAT_08001f24 = '\x04';
          *DAT_08001f28 = 0;
          FUN_08009334();
          FUN_08009744();
        }
        goto switchD_00001c6a_default;
      }
      if (iVar7 < 9) {
        if (iVar7 == 1) {
          *DAT_08001f30 = *DAT_08001f2c;
          if (*DAT_08001f2c < 3) {
            *DAT_08001f2c = *DAT_08001f2c + 3;
          }
          else {
            *DAT_08001f2c = *DAT_08001f2c - 3;
          }
          FUN_080007ba();
          goto switchD_00001c6a_default;
        }
        bVar17 = iVar7 == 2;
      }
      else {
        if (iVar7 == 0x10) {
          *DAT_08001f30 = *DAT_08001f2c;
          if (*DAT_08001f2c == 0) {
            *DAT_08001f2c = 5;
          }
          else {
            *DAT_08001f2c = *DAT_08001f2c - 1;
          }
          FUN_080007ba();
          goto switchD_00001c6a_default;
        }
        bVar17 = false;
        if (iVar7 == 0x20) {
          *DAT_08001f30 = *DAT_08001f2c;
          pbVar5 = DAT_08001f2c;
          *DAT_08001f2c = *DAT_08001f2c + 1;
          if (5 < *pbVar5) {
            *pbVar5 = 0;
          }
          FUN_080007ba();
          goto switchD_00001c6a_default;
        }
      }
      if (bVar17) {
        *DAT_08001f30 = *DAT_08001f2c;
        if (*DAT_08001f2c < 3) {
          *DAT_08001f2c = *DAT_08001f2c + 3;
        }
        else {
          *DAT_08001f2c = *DAT_08001f2c - 3;
        }
        FUN_080007ba();
      }
      goto switchD_00001c6a_default;
    }
    if (*DAT_08001d8c == '\x04') {
      FUN_08009c02(0x40);
    }
    else {
      FUN_08009810(0x40);
      FUN_080092c8();
    }
  } while( true );
}

