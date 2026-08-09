/* Function: addBayerBufferByNeon   @   00054b84 */
/* Signature: undefined __stdcall addBayerBufferByNeon(ExynosCameraBuffer * param_1, ExynosCameraBuffer * param_2, uint param_3) */

/* android::addBayerBufferByNeon(android::ExynosCameraBuffer*, android::ExynosCameraBuffer*,
   unsigned int) */

undefined4
android::addBayerBufferByNeon(ExynosCameraBuffer *param_1,ExynosCameraBuffer *param_2,uint param_3)

{
  undefined1 (*pauVar1) [16];
  undefined1 (*pauVar2) [16];
  short sVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  uint uVar7;
  undefined1 (*pauVar8) [16];
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  undefined1 (*pauVar11) [16];
  uint uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined4 uVar20;
  
  pauVar11 = *(undefined1 (**) [16])(param_1 + 0x48);
  if (pauVar11 == (undefined1 (*) [16])0x0) {
    iVar4 = DAT_00054cec + 0x54c9e;
    uVar20 = 0x7a2;
    iVar5 = DAT_00054cf0 + 0x54ca2;
  }
  else {
    pauVar9 = *(undefined1 (**) [16])(param_2 + 0x48);
    if (pauVar9 != (undefined1 (*) [16])0x0) {
      uVar12 = param_3 & 0x3f;
      __android_log_print(3,DAT_00054cc4 + 0x54bcc,DAT_00054cc8 + 0x54bbe,"addBayerBufferByNeon",
                          0x7bd,pauVar11,pauVar9,param_3,2,0x40,param_3 >> 6,uVar12);
      uVar7 = param_3 >> 6;
      pauVar2 = pauVar11;
      pauVar1 = pauVar9;
      while (uVar7 != 0) {
        auVar13 = *pauVar2;
        pauVar6 = pauVar2 + 1;
        pauVar8 = pauVar2 + 2;
        pauVar10 = pauVar2 + 3;
        pauVar2 = pauVar2 + 4;
        uVar7 = uVar7 - 1;
        auVar14 = VectorShiftLeft(auVar13,6,0x10,0);
        auVar13 = VectorShiftLeft(*pauVar1,6,0x10,0);
        auVar13 = VectorAdd(auVar13,auVar14,2,1);
        auVar13 = SatQ(auVar13,2,1);
        auVar14 = VectorShiftLeft(*pauVar10,6,0x10,0);
        auVar17 = VectorShiftLeft(pauVar1[3],6,0x10,0);
        auVar19 = VectorShiftLeft(*pauVar6,6,0x10,0);
        auVar18 = VectorShiftLeft(pauVar1[1],6,0x10,0);
        auVar15 = VectorShiftLeft(*pauVar8,6,0x10,0);
        auVar16 = VectorShiftLeft(pauVar1[2],6,0x10,0);
        auVar14 = VectorAdd(auVar17,auVar14,2,1);
        auVar14 = SatQ(auVar14,2,1);
        auVar15 = VectorAdd(auVar16,auVar15,2,1);
        auVar15 = SatQ(auVar15,2,1);
        auVar16 = VectorAdd(auVar18,auVar19,2,1);
        auVar16 = SatQ(auVar16,2,1);
        auVar13 = VectorShiftRight(auVar13,6);
        auVar14 = VectorShiftRight(auVar14,6);
        auVar15 = VectorShiftRight(auVar15,6);
        auVar16 = VectorShiftRight(auVar16,6);
        *(longlong *)*pauVar1 = auVar13._0_8_;
        *(longlong *)(*pauVar1 + 8) = auVar13._8_8_;
        *(longlong *)pauVar1[1] = auVar16._0_8_;
        *(longlong *)(pauVar1[1] + 8) = auVar16._8_8_;
        *(longlong *)pauVar1[2] = auVar15._0_8_;
        *(longlong *)(pauVar1[2] + 8) = auVar15._8_8_;
        *(longlong *)pauVar1[3] = auVar14._0_8_;
        *(longlong *)(pauVar1[3] + 8) = auVar14._8_8_;
        pauVar1 = pauVar1 + 4;
      }
      for (; uVar12 != 0; uVar12 = uVar12 - 1) {
        sVar3 = *(ushort *)*pauVar11 + *(ushort *)*pauVar9;
        if ((int)(0x3ff - (uint)*(ushort *)*pauVar11) < (int)(uint)*(ushort *)*pauVar9) {
          sVar3 = 0x3ff;
        }
        *(short *)*pauVar9 = sVar3;
        pauVar11 = (undefined1 (*) [16])(*pauVar11 + 2);
        pauVar9 = (undefined1 (*) [16])(*pauVar9 + 2);
      }
      return 0;
    }
    uVar20 = 0x7a7;
    iVar4 = DAT_00054ce4 + 0x54cb0;
    iVar5 = DAT_00054ce8 + 0x54cb2;
  }
  __android_log_print(6,iVar4,iVar5,"addBayerBufferByNeon",uVar20);
  return 0xffffffea;
}


