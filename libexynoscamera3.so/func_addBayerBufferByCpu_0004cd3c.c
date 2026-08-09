/* Function: addBayerBufferByCpu   @   0004cd3c */
/* Signature: undefined __stdcall addBayerBufferByCpu(ExynosCameraBuffer * param_1, ExynosCameraBuffer * param_2, uint param_3) */

/* android::addBayerBufferByCpu(android::ExynosCameraBuffer*, android::ExynosCameraBuffer*, unsigned
   int) */

undefined4
android::addBayerBufferByCpu(ExynosCameraBuffer *param_1,ExynosCameraBuffer *param_2,uint param_3)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined4 uVar11;
  
  puVar6 = *(ushort **)(param_1 + 0x48);
  if (puVar6 == (ushort *)0x0) {
    iVar2 = DAT_0004cf48 + 0x4cf00;
    uVar11 = 0x8b4;
    iVar3 = DAT_0004cf4c + 0x4cf04;
  }
  else {
    puVar7 = *(ushort **)(param_2 + 0x48);
    if (puVar7 != (ushort *)0x0) {
      uVar8 = param_3 & 0x1f;
      uVar5 = param_3 >> 5;
      __android_log_print(3,DAT_0004cf24 + 0x4cd78,DAT_0004cf28 + 0x4cd7e,"addBayerBufferByCpu",
                          0x8cf,puVar6,puVar7,param_3,2,0x20,uVar5,uVar8);
      puVar9 = puVar6;
      puVar10 = puVar7;
      if (param_3 >> 5 != 0) {
        puVar10 = (ushort *)((int)puVar7 + (param_3 & 0xffffffe0));
        puVar9 = (ushort *)((int)puVar6 + (param_3 & 0xffffffe0));
        do {
          uVar4 = *puVar6 + *puVar7;
          if ((int)(0x3ff - (uint)*puVar6) < (int)(uint)*puVar7) {
            uVar4 = 0x3ff;
          }
          *puVar7 = uVar4;
          uVar4 = puVar6[1] + puVar7[1];
          if ((int)(0x3ff - (uint)puVar6[1]) < (int)(uint)puVar7[1]) {
            uVar4 = 0x3ff;
          }
          puVar7[1] = uVar4;
          uVar4 = puVar6[2] + puVar7[2];
          if ((int)(0x3ff - (uint)puVar6[2]) < (int)(uint)puVar7[2]) {
            uVar4 = 0x3ff;
          }
          puVar7[2] = uVar4;
          uVar4 = puVar6[3] + puVar7[3];
          if ((int)(0x3ff - (uint)puVar6[3]) < (int)(uint)puVar7[3]) {
            uVar4 = 0x3ff;
          }
          puVar7[3] = uVar4;
          uVar4 = puVar6[4] + puVar7[4];
          if ((int)(0x3ff - (uint)puVar6[4]) < (int)(uint)puVar7[4]) {
            uVar4 = 0x3ff;
          }
          puVar7[4] = uVar4;
          uVar4 = puVar6[5] + puVar7[5];
          if ((int)(0x3ff - (uint)puVar6[5]) < (int)(uint)puVar7[5]) {
            uVar4 = 0x3ff;
          }
          puVar7[5] = uVar4;
          uVar4 = puVar6[6] + puVar7[6];
          if ((int)(0x3ff - (uint)puVar6[6]) < (int)(uint)puVar7[6]) {
            uVar4 = 0x3ff;
          }
          puVar7[6] = uVar4;
          uVar4 = puVar6[7] + puVar7[7];
          if ((int)(0x3ff - (uint)puVar6[7]) < (int)(uint)puVar7[7]) {
            uVar4 = 0x3ff;
          }
          puVar7[7] = uVar4;
          uVar4 = puVar6[8] + puVar7[8];
          if ((int)(0x3ff - (uint)puVar6[8]) < (int)(uint)puVar7[8]) {
            uVar4 = 0x3ff;
          }
          puVar7[8] = uVar4;
          uVar4 = puVar6[9] + puVar7[9];
          if ((int)(0x3ff - (uint)puVar6[9]) < (int)(uint)puVar7[9]) {
            uVar4 = 0x3ff;
          }
          puVar7[9] = uVar4;
          uVar4 = puVar6[10] + puVar7[10];
          if ((int)(0x3ff - (uint)puVar6[10]) < (int)(uint)puVar7[10]) {
            uVar4 = 0x3ff;
          }
          puVar7[10] = uVar4;
          uVar4 = puVar6[0xb] + puVar7[0xb];
          if ((int)(0x3ff - (uint)puVar6[0xb]) < (int)(uint)puVar7[0xb]) {
            uVar4 = 0x3ff;
          }
          puVar7[0xb] = uVar4;
          uVar4 = puVar6[0xc] + puVar7[0xc];
          if ((int)(0x3ff - (uint)puVar6[0xc]) < (int)(uint)puVar7[0xc]) {
            uVar4 = 0x3ff;
          }
          puVar7[0xc] = uVar4;
          uVar4 = puVar6[0xd] + puVar7[0xd];
          if ((int)(0x3ff - (uint)puVar6[0xd]) < (int)(uint)puVar7[0xd]) {
            uVar4 = 0x3ff;
          }
          puVar7[0xd] = uVar4;
          uVar4 = puVar6[0xe] + puVar7[0xe];
          if ((int)(0x3ff - (uint)puVar6[0xe]) < (int)(uint)puVar7[0xe]) {
            uVar4 = 0x3ff;
          }
          puVar7[0xe] = uVar4;
          puVar1 = puVar6 + 0xf;
          puVar6 = puVar6 + 0x10;
          uVar4 = *puVar1 + puVar7[0xf];
          if ((int)(0x3ff - (uint)*puVar1) < (int)(uint)puVar7[0xf]) {
            uVar4 = 0x3ff;
          }
          uVar5 = uVar5 - 1;
          puVar7[0xf] = uVar4;
          puVar7 = puVar7 + 0x10;
        } while (uVar5 != 0);
      }
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        uVar4 = *puVar9 + *puVar10;
        if ((int)(0x3ff - (uint)*puVar9) < (int)(uint)*puVar10) {
          uVar4 = 0x3ff;
        }
        *puVar10 = uVar4;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      return 0;
    }
    uVar11 = 0x8b9;
    iVar2 = DAT_0004cf40 + 0x4cf12;
    iVar3 = DAT_0004cf44 + 0x4cf14;
  }
  __android_log_print(6,iVar2,iVar3,"addBayerBufferByCpu",uVar11);
  return 0xffffffea;
}


