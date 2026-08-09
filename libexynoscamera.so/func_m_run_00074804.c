/* Function: m_run   @   00074804 */
/* Signature: undefined __thiscall m_run(ExynosCameraPipeSTK_PICTURE * this) */

/* android::ExynosCameraPipeSTK_PICTURE::m_run() */

void __thiscall android::ExynosCameraPipeSTK_PICTURE::m_run(ExynosCameraPipeSTK_PICTURE *this)

{
  longlong lVar1;
  uint uVar2;
  ExynosCameraFrame *pEVar3;
  int iVar4;
  ExynosCameraPipeSTK_PICTURE *pEVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  int local_f8;
  int local_f4;
  undefined4 uStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  int iStack_d8;
  int local_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  int iStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  int local_b8;
  int local_b4;
  undefined4 uStack_b0;
  int iStack_ac;
  int iStack_a8;
  ExynosCameraFrame *local_a0;
  ExynosCameraBuffer aEStack_9c [4];
  int local_98;
  int aiStack_58 [12];
  int local_28;
  
  local_28 = **(int **)(DAT_00074c94 + 0x74816);
  local_a0 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  uStack_fc = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_f8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_f4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_e0 = 0;
  local_c0 = 0;
  local_100 = 0;
  local_108 = 0;
  uStack_104 = 0;
  uStack_f0 = uStack_fc;
  iStack_ec = local_f8;
  iStack_e8 = local_f4;
  uStack_dc = uStack_fc;
  iStack_d8 = local_f8;
  local_d4 = local_f4;
  uStack_d0 = uStack_fc;
  iStack_cc = local_f8;
  iStack_c8 = local_f4;
  uStack_bc = uStack_fc;
  local_b8 = local_f8;
  local_b4 = local_f4;
  uStack_b0 = uStack_fc;
  iStack_ac = local_f8;
  iStack_a8 = local_f4;
  (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x24))
            (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_b8);
  iVar4 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)
                      (this + *(int *)(*(int *)this + -0xc) + 0x2ac),&local_a0);
  pEVar3 = local_a0;
  if (iVar4 < 0) {
    if (iVar4 == -0x6e) {
      __android_log_print(5,DAT_00074d4c + 0x74bc8,DAT_00074d50 + 0x74bc4,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run");
    }
    else {
      __android_log_print(6,DAT_00074d44 + 0x74bfa,DAT_00074d48 + 0x74bf6,
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",iVar4);
    }
  }
  else {
    pEVar5 = this + *(int *)(*(int *)this + -0xc);
    if (local_a0 == (ExynosCameraFrame *)0x0) {
      uVar7 = *(undefined4 *)(pEVar5 + 0xfc0);
      pEVar5 = pEVar5 + 0x1ac;
      iVar13 = DAT_00074d40 + 0x74be4;
      iVar4 = DAT_00074d3c + 0x74be8;
    }
    else {
      uVar6 = (**(code **)(*(int *)pEVar5 + 0x84))();
      iVar4 = ExynosCameraFrame::getSrcBuffer(pEVar3,uVar6,aEStack_9c);
      if (iVar4 < 0) {
        uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
        pEVar5 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
        iVar4 = DAT_00074d34 + 0x74c20;
        iVar13 = DAT_00074d38 + 0x74c24;
      }
      else {
        ExynosCameraFrame::getUserDynamicMeta(local_a0,(camera2_shot_ext *)(this + 0x20));
        (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x34))
                  (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&uStack_104,&local_108);
        (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x30))
                  (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_e0,&local_100);
        *(int *)(this + 0x7e1c) = aiStack_58[1];
        *(int *)(this + 0x7e2c) = local_b8;
        *(int *)(this + 0x7e30) = local_b4;
        *(int *)(this + 0x7e38) = (local_f8 << 10) / local_b8;
        *(undefined4 *)(this + 0x7e3c) = *(undefined4 *)(this + 0x6078);
        *(uint *)(this + 0x7e40) = (uint)(*(int *)(this + 0x6080) + *(int *)(this + 0x607c)) >> 1;
        *(undefined4 *)(this + 0x7e44) = *(undefined4 *)(this + 0x6084);
        *(int *)(this + 0x7e34) = (local_f4 << 10) / local_b4;
        __android_log_print(4,DAT_00074ca0 + 0x7496a,
                            "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): STK Processing call",
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",0xe1);
        iVar15 = *(int *)(aiStack_58[local_98] + 0x2c);
        iVar12 = *(int *)(aiStack_58[local_98] + 0x30);
        iVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x154))();
        iVar13 = 0x3132564e;
        if ((((iVar4 == 1) ||
             (iVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x118))(),
             iVar4 == 9)) ||
            (iVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x118))(),
            iVar4 == 0x1b)) ||
           (((iVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 200))(),
             iVar4 == 0x3132564e ||
             (iVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x160))(),
             iVar4 != 0)) ||
            (iVar4 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x118))(),
            iVar4 == 0x14)))) {
          __android_log_print(4,DAT_00074d14 + 0x74a30,DAT_00074d18 + 0x74a1a,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",0x113);
          iVar4 = (iVar12 + 0xfU & 0xfffffff0) * (iVar15 + 0xfU & 0xfffffff0);
        }
        else {
          __android_log_print(4,DAT_00074cd8 + 0x74c86,
                              "[CAM_ID(%d)][%s]-DEBUG(%s[%d]): pixelformat - STK_YUYV",
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",0x116);
          iVar4 = 0;
          iVar13 = 0x56595559;
        }
        if (*(int *)(this + 0x7e14) != 0) {
          gettimeofday((timeval *)(this + 0x7ea8),(__timezone_ptr_t)0x0);
          iVar9 = 0;
          if (iVar13 == 0x3132564e) {
            iVar9 = aiStack_58[1] + iVar4;
          }
          uVar7 = (**(code **)(this + 0x7e14))
                            (*(undefined4 *)(this + 0x10),aiStack_58[1],iVar9,iVar15,iVar12,iVar13);
          *(undefined4 *)(this + 0x1c) = uVar7;
          gettimeofday((timeval *)(this + 0x7eb0),(__timezone_ptr_t)0x0);
          uVar10 = *(uint *)(this + 0x7eb0);
          uVar8 = *(uint *)(this + 0x7ea8);
          iVar4 = *(int *)(this + 0x7eb8) + 1;
          *(int *)(this + 0x7eb8) = iVar4;
          lVar1 = (ulonglong)(uVar10 - uVar8) * 1000;
          uVar11 = (uint)lVar1;
          uVar6 = *(int *)(this + 0x7eb4) / 1000;
          uVar2 = *(int *)(this + 0x7eac) / 1000;
          uVar14 = (uVar6 - uVar2) + uVar11;
          iVar13 = uVar14 + *(uint *)(this + 0x7ec0);
          iVar12 = ((((int)uVar10 >> 0x1f) - ((int)uVar8 >> 0x1f)) - (uint)(uVar10 < uVar8)) * 1000
                   + (int)((ulonglong)lVar1 >> 0x20) +
                   ((((int)uVar6 >> 0x1f) - ((int)uVar2 >> 0x1f)) - (uint)(uVar6 < uVar2)) +
                   (uint)CARRY4(uVar6 - uVar2,uVar11) +
                   *(int *)(this + 0x7ec4) + (uint)CARRY4(uVar14,*(uint *)(this + 0x7ec0));
          uVar7 = __aeabi_ldivmod(iVar13,iVar12,iVar4,iVar4 >> 0x1f);
          *(int *)(this + 0x7ec0) = iVar13;
          *(int *)(this + 0x7ec4) = iVar12;
          __android_log_print(4,DAT_00074d1c + 0x74b40,DAT_00074d20 + 0x74b36,
                              *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                              this + *(int *)(*(int *)this + -0xc) + 0x1ac,uVar14,uVar7,iVar4);
        }
        __android_log_print(4,DAT_00074d24 + 0x74b68,DAT_00074d28 + 0x74b52,
                            *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                            this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_run",0x131);
        pEVar3 = local_a0;
        uVar7 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))
                          (this + *(int *)(*(int *)this + -0xc));
        iVar4 = ExynosCameraFrame::setEntityState(pEVar3,uVar7,3);
        iVar13 = *(int *)(*(int *)this + -0xc);
        if (-1 < iVar4) {
          ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + iVar13 + 0x2b0),
                     &local_a0);
          goto LAB_00074c48;
        }
        uVar7 = *(undefined4 *)(this + iVar13 + 0xfc0);
        pEVar5 = this + iVar13 + 0x1ac;
        iVar4 = DAT_00074d2c + 0x74c3e;
        iVar13 = DAT_00074d30 + 0x74c42;
      }
    }
    __android_log_print(6,iVar4,iVar13,uVar7,pEVar5,"m_run");
  }
LAB_00074c48:
  iVar4 = **(int **)(DAT_00074d54 + 0x74c50) - local_28;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


