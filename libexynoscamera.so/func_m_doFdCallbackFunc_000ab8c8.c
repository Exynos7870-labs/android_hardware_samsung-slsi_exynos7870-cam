/* Function: m_doFdCallbackFunc   @   000ab8c8 */
/* Signature: undefined __thiscall m_doFdCallbackFunc(ExynosCamera * this, ExynosCameraFrame * param_1) */

/* android::ExynosCamera::m_doFdCallbackFunc(android::ExynosCameraFrame*) */

void __thiscall
android::ExynosCamera::m_doFdCallbackFunc(ExynosCamera *this,ExynosCameraFrame *param_1)

{
  ExynosCameraActivityFlash *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  int local_5bc;
  int local_5b8;
  int local_5b4;
  int local_5b0;
  int local_5ac;
  timeval local_5a8;
  timeval tStack_5a0;
  camera2_node_group acStack_598 [32];
  int local_578;
  int local_574;
  int local_4a8 [64];
  int local_3a8 [64];
  int local_2a8 [64];
  int local_1a8 [64];
  uint local_a8 [4];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int local_68 [4];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000abfa4 + 0xab8de);
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0x5c))
  ;
  local_5a8.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_5a0.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_5a0.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_5a8.tv_sec = 0;
  if (*(int *)(this + 0xb64) == 0) {
    uVar5 = *(undefined4 *)(this + 0x68);
    uVar11 = 0x427;
    iVar1 = DAT_000abffc + 0xab948;
  }
  else {
    __aeabi_memclr(*(int *)(this + 0xb64),0x7df0);
    iVar1 = ExynosCameraFrame::getDynamicMeta(param_1,*(camera2_shot_ext **)(this + 0xb64));
    if (iVar1 == 0) {
      ExynosCameraFrame::getUserDynamicMeta(param_1,*(camera2_shot_ext **)(this + 0xb64));
      if (this[0x5c8] == (ExynosCamera)0x0) {
        if (0 < *(int *)(this + 0x8d0)) {
          __aeabi_memclr(this + 0x5d0,0x300);
        }
        this[0x9a4] = (ExynosCamera)0x0;
        *(undefined4 *)(this + 0x8d0) = 0;
        *(ExynosCamera **)(this + 0x8d4) = this + 0x5d0;
        *(undefined4 *)(this + 0x9a8) = 0;
      }
      else {
        __aeabi_memclr8(local_1a8,0x100);
        __aeabi_memclr8(local_2a8,0x100);
        __aeabi_memclr8(local_3a8,0x100);
        __aeabi_memclr8(local_4a8,0x100);
        local_a8[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        local_a8[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_a8[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_38 = 0;
        local_48 = 0;
        local_68[0] = 0;
        local_58 = 0;
        local_78 = 0;
        local_88 = 0;
        local_a8[0] = 0;
        local_98 = 0;
        piVar2 = *(int **)(this + 0x2c);
        uStack_94 = local_a8[1];
        uStack_90 = local_a8[2];
        uStack_8c = local_a8[3];
        uStack_84 = local_a8[1];
        uStack_80 = local_a8[2];
        uStack_7c = local_a8[3];
        uStack_74 = local_a8[1];
        uStack_70 = local_a8[2];
        uStack_6c = local_a8[3];
        local_68[1] = local_a8[1];
        local_68[2] = local_a8[2];
        local_68[3] = local_a8[3];
        uStack_54 = local_a8[1];
        uStack_50 = local_a8[2];
        uStack_4c = local_a8[3];
        uStack_44 = local_a8[1];
        uStack_40 = local_a8[2];
        uStack_3c = local_a8[3];
        uStack_34 = local_a8[1];
        uStack_30 = local_a8[2];
        uStack_2c = local_a8[3];
        (**(code **)(*piVar2 + 0x20))(piVar2,&local_5ac,&local_5b0);
        ExynosCameraFrame::getNodeGroupInfo(param_1,acStack_598,0);
        iVar7 = *(int *)(this + 0xb64);
        iVar1 = getMaxNumDetectedFaces(this);
        if (iVar1 < 0x10) {
          iVar1 = getMaxNumDetectedFaces(this);
        }
        else {
          iVar1 = 0x10;
        }
        iVar9 = 0;
        if ((*(uint *)(iVar7 + 0x2bd0) & 0xfffffffe) == 2) {
          iVar9 = iVar1;
        }
        if (iVar9 < 1) {
LAB_000abda0:
          if ((this[0x9a4] == (ExynosCamera)0x0) || (-1 < *(int *)(this + 0x9a8))) {
            if (0 < *(int *)(this + 0x8d0)) {
              __aeabi_memclr(this + 0x5d0,0x300);
            }
            this[0x9a4] = (ExynosCamera)0x0;
            *(undefined4 *)(this + 0x8d0) = 0;
            *(ExynosCamera **)(this + 0x8d4) = this + 0x5d0;
            *(undefined4 *)(this + 0x9a8) = 0;
            goto LAB_000abde6;
          }
          iVar1 = *(int *)(this + 0x9a8) + 1;
        }
        else {
          iVar1 = iVar7 + 0x2bd4;
          iVar10 = 0;
          iVar8 = 0;
          local_5bc = 0;
          do {
            iVar3 = *(int *)(iVar1 + iVar8 * 4);
            if (iVar3 != 0) {
              if (*(int *)(iVar7 + 0x2bd0) != 2) {
                if (*(int *)(iVar7 + 0x2bd0) != 3) goto LAB_000abbf0;
                *(undefined4 *)((int)local_2a8 + iVar10) = 0xffffffff;
                *(undefined4 *)((int)local_3a8 + iVar10) = 0xffffffff;
                *(undefined4 *)((int)local_4a8 + iVar10) = 0xffffffff;
                *(undefined4 *)((int)local_2a8 + iVar10 + 4) = 0xffffffff;
                *(undefined4 *)((int)local_2a8 + iVar10 + 8) = 0xffffffff;
                *(undefined4 *)((int)local_2a8 + iVar10 + 0xc) = 0xffffffff;
                *(undefined4 *)((int)local_3a8 + iVar10 + 4) = 0xffffffff;
                *(undefined4 *)((int)local_3a8 + iVar10 + 8) = 0xffffffff;
                *(undefined4 *)((int)local_3a8 + iVar10 + 0xc) = 0xffffffff;
                *(undefined4 *)((int)local_4a8 + iVar10 + 4) = 0xffffffff;
                *(undefined4 *)((int)local_4a8 + iVar10 + 8) = 0xffffffff;
                *(undefined4 *)((int)local_4a8 + iVar10 + 0xc) = 0xffffffff;
              }
              local_68[iVar8] = iVar3;
              local_a8[iVar8] = (uint)*(byte *)(iVar1 + iVar8 + 0x2c0);
              iVar3 = (**(code **)(**(int **)(this + 0x2c) + 0x94))();
              if (iVar3 == 0) {
                local_5b8 = 0;
                local_5b4 = 0;
                (**(code **)(**(int **)(this + 0x2c) + 100))
                          (*(int **)(this + 0x2c),&local_5b4,&local_5b8);
                iVar3 = iVar1 + iVar10;
                uVar5 = m_calibratePosition(this,local_5b4,local_5ac,*(int *)(iVar3 + 0x1c0));
                *(undefined4 *)((int)local_1a8 + iVar10) = uVar5;
                uVar5 = m_calibratePosition(this,local_5b8,local_5b0,*(int *)(iVar3 + 0x1c4));
                *(undefined4 *)((int)local_1a8 + iVar10 + 4) = uVar5;
                uVar5 = m_calibratePosition(this,local_5b4,local_5ac,*(int *)(iVar3 + 0x1c8));
                *(undefined4 *)((int)local_1a8 + iVar10 + 8) = uVar5;
                uVar5 = m_calibratePosition(this,local_5b8,local_5b0,*(int *)(iVar3 + 0x1cc));
                *(undefined4 *)((int)local_1a8 + iVar10 + 0xc) = uVar5;
              }
              else {
                if ((local_578 < local_5ac) || (local_574 < local_5b0)) {
                  iVar3 = iVar1 + iVar10;
                  uVar5 = m_calibratePosition(this,local_578,local_5ac,*(int *)(iVar3 + 0x1c0));
                  *(undefined4 *)((int)local_1a8 + iVar10) = uVar5;
                  uVar5 = m_calibratePosition(this,local_574,local_5b0,*(int *)(iVar3 + 0x1c4));
                  *(undefined4 *)((int)local_1a8 + iVar10 + 4) = uVar5;
                  uVar5 = m_calibratePosition(this,local_578,local_5ac,*(int *)(iVar3 + 0x1c8));
                  *(undefined4 *)((int)local_1a8 + iVar10 + 8) = uVar5;
                  uVar5 = m_calibratePosition(this,local_574,local_5b0,*(int *)(iVar3 + 0x1cc));
                }
                else {
                  iVar3 = iVar1 + iVar10;
                  uVar11 = *(undefined4 *)(iVar3 + 0x1c4);
                  uVar6 = *(undefined4 *)(iVar3 + 0x1c8);
                  uVar5 = *(undefined4 *)(iVar3 + 0x1cc);
                  *(undefined4 *)((int)local_1a8 + iVar10) = *(undefined4 *)(iVar3 + 0x1c0);
                  *(undefined4 *)((int)local_1a8 + iVar10 + 4) = uVar11;
                  *(undefined4 *)((int)local_1a8 + iVar10 + 8) = uVar6;
                }
                *(undefined4 *)((int)local_1a8 + iVar10 + 0xc) = uVar5;
              }
              local_5bc = local_5bc + 1;
            }
LAB_000abbf0:
            iVar8 = iVar8 + 1;
            iVar10 = iVar10 + 0x10;
          } while (iVar9 != iVar8);
          if (local_5bc < 1) goto LAB_000abda0;
          __aeabi_memclr(this + 0x5d0,0x300);
          iVar1 = 0;
          iVar7 = 0x5d0;
          iVar8 = -2000;
          iVar9 = 0;
          do {
            iVar10 = m_calibratePosition(this,local_5ac,2000,*(int *)((int)local_1a8 + iVar1));
            *(int *)(this + iVar7) = iVar10 + -1000;
            iVar10 = m_calibratePosition(this,local_5b0,2000,*(int *)((int)local_1a8 + iVar1 + 4));
            *(int *)(this + iVar7 + 4) = iVar10 + -1000;
            iVar10 = m_calibratePosition(this,local_5ac,2000,*(int *)((int)local_1a8 + iVar1 + 8));
            *(int *)(this + iVar1 * 3 + 0x5d8) = iVar10 + -1000;
            iVar10 = m_calibratePosition(this,local_5b0,2000,*(int *)((int)local_1a8 + iVar1 + 0xc))
            ;
            *(int *)(this + iVar7 + 0xc) = iVar10 + -1000;
            *(int *)(this + iVar7 + 0x14) = local_68[iVar9];
            uVar4 = local_a8[iVar9];
            if (99 < (int)uVar4) {
              uVar4 = 100;
            }
            *(uint *)(this + iVar1 * 3 + 0x5e0) = uVar4;
            iVar10 = iVar8;
            if (-1 < *(int *)((int)local_2a8 + iVar1)) {
              iVar10 = m_calibratePosition(this,local_5ac,2000,*(int *)((int)local_2a8 + iVar1));
              iVar10 = iVar10 + -1000;
            }
            *(int *)(this + iVar1 * 3 + 0x5e8) = iVar10;
            iVar3 = *(int *)(((uint)local_2a8 | 4) + iVar1);
            iVar10 = iVar8;
            if (-1 < iVar3) {
              iVar10 = m_calibratePosition(this,local_5b0,2000,iVar3);
              iVar10 = iVar10 + -1000;
            }
            *(int *)(this + iVar7 + 0x1c) = iVar10;
            iVar10 = iVar8;
            if (-1 < *(int *)((int)local_3a8 + iVar1)) {
              iVar10 = m_calibratePosition(this,local_5ac,2000,*(int *)((int)local_3a8 + iVar1));
              iVar10 = iVar10 + -1000;
            }
            *(int *)(this + iVar1 * 3 + 0x5f0) = iVar10;
            iVar3 = *(int *)(((uint)local_3a8 | 4) + iVar1);
            iVar10 = iVar8;
            if (-1 < iVar3) {
              iVar10 = m_calibratePosition(this,local_5b0,2000,iVar3);
              iVar10 = iVar10 + -1000;
            }
            *(int *)(this + iVar7 + 0x24) = iVar10;
            iVar10 = iVar8;
            if (-1 < *(int *)((int)local_4a8 + iVar1)) {
              iVar10 = m_calibratePosition(this,local_5ac,2000,*(int *)((int)local_4a8 + iVar1));
              iVar10 = iVar10 + -1000;
            }
            *(int *)(this + iVar1 * 3 + 0x5f8) = iVar10;
            iVar3 = *(int *)(((uint)local_4a8 | 4) + iVar1);
            iVar10 = iVar8;
            if (-1 < iVar3) {
              iVar10 = m_calibratePosition(this,local_5b0,2000,iVar3);
              iVar10 = iVar10 + -1000;
            }
            *(int *)(this + iVar7 + 0x2c) = iVar10;
            iVar9 = iVar9 + 1;
            iVar7 = iVar7 + 0x30;
            iVar1 = iVar1 + 0x10;
          } while (local_5bc != iVar9);
          this[0x9a4] = (ExynosCamera)0x1;
          *(int *)(this + 0x8d0) = local_5bc;
          *(ExynosCamera **)(this + 0x8d4) = this + 0x5d0;
          iVar1 = 0;
        }
        *(int *)(this + 0x9a8) = iVar1;
      }
LAB_000abde6:
      uVar5 = *(undefined4 *)(this + 0xac4);
      *(undefined4 *)(this + 0xac4) = *(undefined4 *)(this + 0xac0);
      *(undefined4 *)(this + 0xac8) = uVar5;
      iVar1 = ExynosCamera1Parameters::getLLS
                        (*(ExynosCamera1Parameters **)(this + 0x2c),
                         *(camera2_shot_ext **)(this + 0xb64));
      *(int *)(this + 0xac0) = iVar1;
      if ((iVar1 == *(int *)(this + 0xac4)) && (iVar1 == *(int *)(this + 0xac8))) {
        *(int *)(this + 0xabc) = iVar1;
      }
      else {
        iVar1 = *(int *)(this + 0xabc);
      }
      *(int *)(this + 0x914) = iVar1;
      *(int *)(this + 0x8ec) = iVar1;
      *(undefined4 *)(this + 0x96c) = 5;
      iVar1 = ExynosCamera1Parameters::getMeteringMode(*(ExynosCamera1Parameters **)(this + 0x2c));
      if (((0xf < iVar1) &&
          (iVar1 = ExynosCamera1Parameters::getMeteringMode
                             (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar1 < 0x81)) &&
         (*(int *)(*(int *)(this + 0xb64) + 0x2858) == 1)) {
        (**(code **)(this + 0x184))
                  ("XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
                   ,0,0,*(undefined4 *)(this + 0x194));
      }
      *(undefined4 *)(this + 0x954) = *(undefined4 *)(*(int *)(this + 0xb64) + 0x285c);
      iVar1 = ExynosCamera1Parameters::getFlashMode(*(ExynosCamera1Parameters **)(this + 0x2c));
      uVar5 = 0;
      if (iVar1 == 2) {
        uVar5 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00);
      }
      *(undefined4 *)(this + 0x918) = uVar5;
      *(undefined4 *)(this + 0x91c) = 0;
      iVar1 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00);
      if (iVar1 == 1) {
        *(undefined4 *)(this + 0x8ec) = 0;
        *(undefined4 *)(this + 0x91c) = 0;
        *(undefined4 *)(this + 0x914) = 0;
      }
      iVar1 = *(int *)(this + 0xb64);
      *(undefined4 *)(this + 0x920) = *(undefined4 *)(&__DT_SYMTAB[0x217].st_info + iVar1);
      *(undefined4 *)(this + 0x924) = *(undefined4 *)((int)&__DT_SYMTAB[0x21a].st_value + iVar1);
      *(undefined4 *)(this + 0x928) = *(undefined4 *)((int)&__DT_SYMTAB[0x21a].st_size + iVar1);
      *(undefined4 *)(this + 0x92c) = *(undefined4 *)(&__DT_SYMTAB[0x21a].st_info + iVar1);
      *(undefined4 *)(this + 0x930) = *(undefined4 *)((int)&__DT_SYMTAB[0x21b].st_name + iVar1);
      gettimeofday(&local_5a8,(__timezone_ptr_t)0x0);
      iVar1 = ExynosCamera1Parameters::msgTypeEnabled
                        (*(ExynosCamera1Parameters **)(this + 0x2c),0x400);
      if ((iVar1 == 1) &&
         (((this[0x5c8] != (ExynosCamera)0x0 || (this[0x5c9] != (ExynosCamera)0x0)) ||
          ((this[0x5ca] != (ExynosCamera)0x0 ||
           ((this[0x5cb] != (ExynosCamera)0x0 || (this[0x5cc] != (ExynosCamera)0x0)))))))) {
        setBit((uint *)(this + 0x9d0),1,false);
        (**(code **)(this + 0x188))
                  (0x400,*(undefined4 *)(this + 0x9a0),0,this + 0x8d0,*(undefined4 *)(this + 0x194))
        ;
        clearBit((uint *)(this + 0x9d0),1,false);
      }
      gettimeofday(&tStack_5a0,(__timezone_ptr_t)0x0);
      uVar4 = (tStack_5a0.tv_usec - local_5a8.tv_usec) +
              (tStack_5a0.tv_sec - local_5a8.tv_sec) * 1000000;
      if (50999 < (int)uVar4) {
        __android_log_print(3,DAT_000abff4 + 0xabf9e,DAT_000abff8 + 0xabf98,
                            *(undefined4 *)(this + 0x68),this + 0x78,"m_doFdCallbackFunc",0x5d2,
                            uVar4 / 1000);
      }
      goto LAB_000ab954;
    }
    uVar5 = *(undefined4 *)(this + 0x68);
    uVar11 = 0x42d;
    iVar1 = DAT_000abfbc + 0xab92c;
  }
  __android_log_print(6,iVar1,"[CAM_ID(%d)][%s]-ERR(%s[%d]) meta_shot_ext is null",uVar5,this + 0x78
                      ,"m_doFdCallbackFunc",uVar11);
LAB_000ab954:
  iVar1 = **(int **)(DAT_000ac000 + 0xab960) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


