/* Function: addBayerBufferByNeonPacked   @   0004c8f0 */
/* Signature: undefined __stdcall addBayerBufferByNeonPacked(ExynosCameraBuffer * param_1, ExynosCameraBuffer * param_2, ExynosRect * param_3, uint param_4) */

/* android::addBayerBufferByNeonPacked(android::ExynosCameraBuffer*, android::ExynosCameraBuffer*,
   ExynosRect*, unsigned int) */

undefined4
android::addBayerBufferByNeonPacked
          (ExynosCameraBuffer *param_1,ExynosCameraBuffer *param_2,ExynosRect *param_3,uint param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 in_q9 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_q10 [16];
  undefined1 auVar13 [16];
  undefined4 uVar14;
  
  iVar8 = *(int *)(param_1 + 0x48);
  if (iVar8 == 0) {
    iVar8 = DAT_0004cbc4 + 0x4cb60;
    uVar14 = 0x7e9;
    iVar7 = DAT_0004cbc8 + 0x4cb64;
  }
  else {
    iVar7 = *(int *)(param_2 + 0x48);
    if (iVar7 != 0) {
      iVar3 = *(int *)(param_3 + 8);
      uVar9 = ((int)(iVar3 * 0xc + ((uint)(iVar3 * 0xc >> 0x1f) >> 0x1d)) >> 3) + 0xfU & 0xfffffff0;
      __android_log_print(3,DAT_0004cb98 + 0x4c96e,DAT_0004cb9c + 0x4c962,
                          "addBayerBufferByNeonPacked",0x80c,iVar8,iVar7,param_4,2,0xc,param_4 / 0xc
                          ,param_4 % 0xc,iVar3,*(undefined4 *)(param_3 + 0xc),uVar9);
      uVar2 = DAT_0004cb90;
      uVar1 = DAT_0004cb88;
      uVar4 = *(uint *)(param_3 + 0xc);
      if (uVar4 != 0) {
        iVar3 = 0;
        uVar10 = 0;
        do {
          if (0xb < uVar9) {
            uVar4 = 0xc;
            do {
              iVar5 = iVar7 + iVar3 + uVar4;
              iVar6 = iVar8 + iVar3 + uVar4;
              uVar4 = uVar4 + 0xc;
              auVar11._8_8_ = in_q9._8_8_ & 0xff00ff00ff00ff00 | (ulonglong)*(byte *)(iVar5 + -6);
              auVar11._0_8_ = in_q9._0_8_ & 0xff00ff00ff00ff00 | (ulonglong)*(byte *)(iVar5 + -0xc);
              auVar12 = VectorShiftLeft(auVar11,4,0x10,0);
              auVar13._8_8_ = in_q10._8_8_ & 0xff00ff00ff00ff00 | (ulonglong)*(byte *)(iVar6 + -6);
              auVar13._0_8_ = in_q10._0_8_ & 0xff00ff00ff00ff00 | (ulonglong)*(byte *)(iVar6 + -0xc)
              ;
              in_q10 = VectorShiftLeft(auVar13,4,0x10,0);
              auVar12 = VectorAdd(auVar12,in_q10,2,1);
              auVar12 = SatQ(auVar12,2,1);
              in_q9 = VectorShiftRight(auVar12,4);
              auVar12._8_8_ = uVar2;
              auVar12._0_8_ = uVar1;
              in_q9 = in_q9 & auVar12;
              *(char *)(iVar5 + -0xc) = in_q9[0];
              *(byte *)(iVar5 + -0xb) = in_q9[1] | in_q9[2] << 4;
              *(char *)(iVar5 + -10) = (char)(in_q9._2_2_ >> 4);
              *(char *)(iVar5 + -9) = in_q9[4];
              *(byte *)(iVar5 + -8) = in_q9[5] | in_q9[6] << 4;
              *(char *)(iVar5 + -7) = (char)(in_q9._6_2_ >> 4);
              *(char *)(iVar5 + -6) = in_q9[8];
              *(byte *)(iVar5 + -5) = in_q9[9] | in_q9[10] << 4;
              *(char *)(iVar5 + -4) = (char)(in_q9._10_2_ >> 4);
              *(char *)(iVar5 + -3) = in_q9[0xc];
              *(byte *)(iVar5 + -2) = in_q9[0xd] | in_q9[0xe] << 4;
              *(char *)(iVar5 + -1) = (char)(in_q9._14_2_ >> 4);
            } while (uVar4 <= uVar9);
            uVar4 = *(uint *)(param_3 + 0xc);
          }
          uVar10 = uVar10 + 1;
          iVar3 = iVar3 + uVar9;
        } while (uVar10 < uVar4);
      }
      return 0;
    }
    uVar14 = 0x7ee;
    iVar8 = DAT_0004cbbc + 0x4cb72;
    iVar7 = DAT_0004cbc0 + 0x4cb74;
  }
  __android_log_print(6,iVar8,iVar7,"addBayerBufferByNeonPacked",uVar14);
  return 0xffffffea;
}


