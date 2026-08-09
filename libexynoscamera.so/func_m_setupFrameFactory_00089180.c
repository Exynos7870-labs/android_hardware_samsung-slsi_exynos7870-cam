/* Function: m_setupFrameFactory   @   00089180 */
/* Signature: undefined __thiscall m_setupFrameFactory(ExynosCamera * this) */

/* android::ExynosCamera::m_setupFrameFactory() */

void __thiscall android::ExynosCamera::m_setupFrameFactory(ExynosCamera *this)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  ExynosCameraFrameFactoryVision *this_00;
  ExynosCamera *pEVar4;
  int iVar5;
  int iVar6;
  ExynosCamera *pEVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  timeval local_3c;
  timeval tStack_34;
  ExynosCamera *local_2c;
  int local_28;
  
  pEVar7 = this + 0x78;
  local_28 = **(int **)(DAT_000893d8 + 0x89192);
  __android_log_print(4,DAT_000893f0 + 0x8919c,DAT_000893f4 + 0x8919e,*(undefined4 *)(this + 0x68),
                      pEVar7,"m_setupFrameFactory",0x217);
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c.tv_sec = 0;
  local_2c = (ExynosCamera *)0x893dc;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar2 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar2 == 1) {
    piVar3 = *(int **)(this + 0x28);
    if (piVar3 == (int *)0x0) {
      this_00 = operator_new(0x55ce4);
      piVar3 = (int *)ExynosCameraFrameFactoryVision::ExynosCameraFrameFactoryVision
                                (this_00,*(int *)(this + 0x68),
                                 *(ExynosCamera1Parameters **)(this + 0x2c));
      *(int **)(this + 0x28) = piVar3;
      (**(code **)(*piVar3 + 0xc))(piVar3,*(undefined4 *)(this + 0x348));
      piVar3 = *(int **)(this + 0x28);
    }
    *(int **)(this + 0x60) = piVar3;
    if ((piVar3 != (int *)0x0) && (iVar2 = (**(code **)(*piVar3 + 0x18))(), iVar2 == 0)) {
      __android_log_print(3,DAT_0008940c + 0x89238,DAT_00089410 + 0x8923a,
                          *(undefined4 *)(this + 0x68),pEVar7,"m_setupFrameFactory",0x226,9);
      ExynosCameraList<unsigned_int>::pushProcessQ
                (*(ExynosCameraList<unsigned_int> **)(this + 0x1b4),(uint *)(this + 0x28));
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
    if (iVar2 == 1) {
      pEVar4 = this + 0x1c;
    }
    else {
      iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
      iVar6 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
      iVar8 = 4;
      pEVar4 = this + 4;
      if (iVar6 != 0) {
        pEVar4 = this + 0xc;
        iVar8 = 0xc;
      }
      if (iVar2 != 0) {
        pEVar4 = this + 4 + iVar8;
      }
    }
    piVar3 = *(int **)pEVar4;
    *(int **)(this + 0x30) = piVar3;
    iVar2 = 0;
    pEVar4 = this;
    do {
      pEVar4 = pEVar4 + 4;
      if (*(int **)pEVar4 == piVar3) {
        if ((piVar3 != (int *)0x0) && (iVar6 = (**(code **)(*piVar3 + 0x18))(), iVar6 == 0)) {
          __android_log_print(3,DAT_000893fc + 0x892cc,DAT_00089400 + 0x892c0,
                              *(undefined4 *)(this + 0x68),pEVar7,"m_setupFrameFactory",0x23d,iVar2)
          ;
          ExynosCameraList<unsigned_int>::pushProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x1b4),(uint *)pEVar4);
        }
        break;
      }
      bVar1 = iVar2 < 9;
      iVar2 = iVar2 + 1;
    } while (bVar1);
    iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
    if ((iVar2 == 1) &&
       (iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPureIsp
                          (*(ExynosCamera1Parameters **)(this + 0x2c)), 0 < iVar2)) {
      pEVar4 = this + 0x20;
      iVar6 = 6;
      iVar8 = DAT_00089404 + 0x89308;
      iVar9 = DAT_00089408 + 0x8930a;
      do {
        if ((*(int **)pEVar4 != (int *)0x0) &&
           (iVar5 = (**(code **)(**(int **)pEVar4 + 0x18))(), iVar5 == 0)) {
          __android_log_print(3,iVar8,iVar9,*(undefined4 *)(this + 0x68),pEVar7,
                              "m_setupFrameFactory",0x24a,7);
          ExynosCameraList<unsigned_int>::pushProcessQ
                    (*(ExynosCameraList<unsigned_int> **)(this + 0x1b4),(uint *)pEVar4);
        }
        iVar6 = iVar6 + 1;
        pEVar4 = pEVar4 + 4;
      } while (iVar6 < iVar2 + 6);
    }
  }
  pcVar10 = "m_setupFrameFactory";
  uVar11 = 0x25f;
  __android_log_print(4,DAT_00089414 + 0x8935a,DAT_00089418 + 0x89350,*(undefined4 *)(this + 0x68),
                      pEVar7,"m_setupFrameFactory",0x25f);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  if (local_2c == (ExynosCamera *)0x0) {
    iVar2 = DAT_00089428 + 0x893b6;
    iVar6 = DAT_0008942c + 0x893b8;
  }
  else {
    iVar2 = DAT_00089420 + 0x893ac;
    iVar6 = DAT_00089424 + 0x893ae;
    pEVar7 = local_2c;
  }
  __android_log_print(3,iVar2,iVar6,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      (tStack_34.tv_usec / 1000 - local_3c.tv_usec / 1000),pEVar7,pcVar10,uVar11);
  iVar2 = **(int **)(DAT_00089430 + 0x893c4) - local_28;
  if (iVar2 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


