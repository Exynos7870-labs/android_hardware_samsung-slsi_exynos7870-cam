/* Function: m_schedule   @   00082f78 */
/* Signature: undefined __thiscall m_schedule(SecCameraPreviewFrameScheduler * this) */

/* android::SecCameraPreviewFrameScheduler::m_schedule() */

undefined8 __thiscall
android::SecCameraPreviewFrameScheduler::m_schedule(SecCameraPreviewFrameScheduler *this)

{
  SecCameraPreviewFrameScheduler *pSVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint extraout_r2;
  int extraout_r3;
  int extraout_r3_00;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  longlong lVar18;
  uint local_4c;
  int local_40;
  int local_3c;
  
  lVar18 = systemTime(1);
  iVar13 = (int)((ulonglong)lVar18 >> 0x20);
  uVar12 = (uint)lVar18;
  if (*(int *)(this + 0x54) == 0) {
    m_updateVsync(this);
  }
  else {
    m_updateHWVsync(CONCAT44(iVar13,this));
  }
  pSVar1 = this + 0x20;
  uVar6 = *(uint *)pSVar1;
  local_3c = *(int *)(this + 0x24);
  if (uVar6 == 0 && local_3c == 0) {
    pcVar7 = "no vsync: render=%lld";
    iVar13 = DAT_000832c4 + 0x82ffc;
    lVar2 = lVar18;
LAB_00082ffa:
    __android_log_print(6,iVar13,pcVar7,local_3c,lVar2);
LAB_00083002:
    uVar12 = 0;
    iVar13 = 0;
  }
  else {
    uVar10 = *(uint *)(this + 0x10);
    uVar9 = *(uint *)(this + 8);
    iVar11 = *(int *)(this + 0xc);
    iVar8 = *(int *)(this + 0x14);
    if ((int)((iVar8 - iVar11) - (uint)(uVar10 < uVar9)) < 0 ==
        (SBORROW4(iVar8,iVar11) != SBORROW4(iVar8 - iVar11,(uint)(uVar10 < uVar9)))) {
      if ((int)((iVar8 - iVar13) - (uint)(uVar10 < uVar12)) < 0 !=
          (SBORROW4(iVar8,iVar13) != SBORROW4(iVar8 - iVar13,(uint)(uVar10 < uVar12)))) {
        __android_log_print(6,DAT_000832b4 + 0x83032,DAT_000832b8 + 0x8302a,local_3c,uVar10,iVar8,
                            lVar18);
        uVar12 = 0;
        iVar13 = 0;
        goto LAB_00083040;
      }
      iVar5 = *(int *)(this + 0x34);
      if (((int)((local_3c - iVar5) - (uint)(uVar6 < *(uint *)(this + 0x30))) < 0 ==
           (SBORROW4(local_3c,iVar5) !=
           SBORROW4(local_3c - iVar5,(uint)(uVar6 < *(uint *)(this + 0x30))))) &&
         (iVar5 = *(int *)(this + 0x3c),
         (int)((iVar5 - local_3c) - (uint)(*(uint *)(this + 0x38) < uVar6)) < 0 ==
         (SBORROW4(iVar5,local_3c) !=
         SBORROW4(iVar5 - local_3c,(uint)(*(uint *)(this + 0x38) < uVar6))))) {
        dVar16 = (double)__aeabi_l2d(uVar10 - uVar9,(iVar8 - iVar11) - (uint)(uVar10 < uVar9));
        local_4c = *(uint *)(this + 0x28);
        local_40 = *(int *)(this + 0x2c);
        dVar17 = (double)__aeabi_l2d();
        if ((int)((uint)(DAT_00083240 + dVar17 * 1.5 < dVar16) << 0x1f) < 0) {
          __android_log_print(3,DAT_00083248 + 0x83142,
                              "Multiple vsyncs have been triggered: %lld, %lld");
          local_4c = *(uint *)(this + 0x28);
          local_40 = *(int *)(this + 0x2c);
          fVar3 = (float)__aeabi_l2f(local_4c);
          fVar15 = *(float *)(this + 0x48);
          uVar6 = *(uint *)pSVar1;
          local_3c = *(int *)(this + 0x24);
          fVar4 = (float)__aeabi_l2f(uVar6);
          if ((int)((uint)(fVar15 * fVar3 < fVar4) << 0x1f) < 0) {
            if (*(float *)(this + 0x50) == 30.0) {
              pcVar7 = "Multiple vsyncs have been triggered, missed vsync";
              iVar13 = DAT_0008327c + 0x8319a;
              local_3c = extraout_r3;
              lVar2 = CONCAT44(iVar11,uVar9);
              goto LAB_00082ffa;
            }
            goto LAB_00083002;
          }
          uVar10 = *(uint *)(this + 0x10);
          iVar8 = *(int *)(this + 0x14);
        }
        __aeabi_ldivmod((3000000 - uVar12) + uVar10,
                        (-(uint)(3000000 < uVar12) - iVar13) + iVar8 +
                        (uint)CARRY4(3000000 - uVar12,uVar10),uVar6,local_3c);
        lVar2 = (lVar18 + CONCAT44(extraout_r3_00,extraout_r2)) - *(longlong *)(this + 0x18);
        iVar13 = (int)((ulonglong)lVar2 >> 0x20);
        local_40 = local_40 - (uint)(local_4c < 4000000);
        bVar14 = (uint)lVar2 < local_4c - 4000000;
        if (((int)((iVar13 - local_40) - (uint)bVar14) < 0 ==
             (SBORROW4(iVar13,local_40) != SBORROW4(iVar13 - local_40,(uint)bVar14))) ||
           (iVar8 = *(int *)(this + 0x40), 0xb < iVar8)) {
          iVar8 = 0;
          uVar12 = extraout_r2;
          iVar13 = extraout_r3_00;
        }
        else {
          fVar3 = (float)__aeabi_l2f();
          fVar15 = *(float *)(this + 0x48);
          uVar12 = extraout_r2 + uVar6;
          iVar13 = extraout_r3_00 + local_3c + (uint)CARRY4(extraout_r2,uVar6);
          fVar4 = (float)__aeabi_l2f();
          if (-1 < (int)((uint)(fVar15 * fVar3 < fVar4) << 0x1f)) goto LAB_00083040;
          iVar8 = iVar8 + 1;
        }
        *(int *)(this + 0x40) = iVar8;
        goto LAB_00083040;
      }
    }
    else {
      __android_log_print(6,DAT_000832bc + 0x82fd8,DAT_000832c0 + 0x82fde,local_3c,uVar10,iVar8,
                          uVar9,iVar11);
    }
    uVar12 = 0;
    iVar13 = 0;
  }
LAB_00083040:
  lVar18 = lVar18 + CONCAT44(iVar13,uVar12);
  lVar2 = lVar18 - *(longlong *)(this + 0x18);
  fVar3 = (float)__aeabi_l2f((int)lVar2,(int)((ulonglong)lVar2 >> 0x20));
  fVar4 = (float)__aeabi_l2f(*(uint *)pSVar1 << 1,
                             *(int *)(this + 0x24) << 1 | *(uint *)pSVar1 >> 0x1f);
  if ((DAT_000832e0 + (2.0 - *(float *)(this + 0x48)) * fVar4 <= fVar3) ||
     (fVar3 <= DAT_000832e4 + (1.0 - *(float *)(this + 0x48)) * fVar4)) {
    *(int *)(this + 0x4c) = *(int *)(this + 0x4c) + 1;
  }
  *(longlong *)(this + 0x18) = lVar18;
  return CONCAT44(iVar13,uVar12);
}


