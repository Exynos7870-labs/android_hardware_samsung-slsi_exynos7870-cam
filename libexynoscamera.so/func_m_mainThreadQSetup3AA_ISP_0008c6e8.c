/* Function: m_mainThreadQSetup3AA_ISP   @   0008c6e8 */
/* Signature: undefined __thiscall m_mainThreadQSetup3AA_ISP(ExynosCamera * this) */

/* android::ExynosCamera::m_mainThreadQSetup3AA_ISP() */

void __thiscall android::ExynosCamera::m_mainThreadQSetup3AA_ISP(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ExynosCameraFrame *local_a4;
  ExynosCameraFrame *local_a0;
  ExynosCameraBuffer aEStack_9c [116];
  int local_28;
  
  local_28 = **(int **)(DAT_0008c87c + 0x8c6f6);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  local_a4 = (ExynosCameraFrame *)0x0;
  local_a0 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x20c),&local_a0);
  if (this[0x9cd] == (ExynosCamera)0x0) {
    if (iVar1 < 0) {
      uVar6 = *(undefined4 *)(this + 0x68);
      uVar7 = 0x886;
      iVar5 = DAT_0008c8c8 + 0x8c7fe;
      iVar1 = DAT_0008c8c4 + 0x8c802;
    }
    else {
      if (local_a0 != (ExynosCameraFrame *)0x0) {
        iVar1 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x318));
        if (0 < iVar1) {
          iVar1 = DAT_0008c8a4 + 0x8c76c;
          iVar5 = DAT_0008c8a8 + 0x8c76e;
          do {
            iVar3 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x31c));
            if (iVar3 < 1) break;
            iVar3 = generateFrame(this,*(int *)(this + 0x334),&local_a4);
            if (iVar3 < 0) {
              uVar7 = 0x893;
              uVar6 = *(undefined4 *)(this + 0x68);
              iVar1 = DAT_0008c8b4 + 0x8c82c;
              iVar5 = DAT_0008c8b8 + 0x8c82e;
              goto LAB_0008c846;
            }
            if (local_a4 == (ExynosCameraFrame *)0x0) {
              uVar7 = 0x898;
              uVar6 = *(undefined4 *)(this + 0x68);
              iVar1 = DAT_0008c8ac + 0x8c840;
              iVar5 = DAT_0008c8b0 + 0x8c846;
              goto LAB_0008c846;
            }
            uVar4 = m_setupEntity(this,0xf,local_a4,(ExynosCameraBuffer *)0x0,
                                  (ExynosCameraBuffer *)0x0);
            if (0x7fffffff < uVar4) {
              __android_log_print(6,iVar1,iVar5,*(undefined4 *)(this + 0x68),this + 0x78,
                                  "m_mainThreadQSetup3AA_ISP",0x89e);
            }
            (**(code **)(**(int **)(this + 0x30) + 0x44))
                      (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),0xf);
            (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_a4,0xf);
            *(int *)(this + 0x334) = *(int *)(this + 0x334) + 1;
            iVar3 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x318));
          } while (0 < iVar3);
        }
        goto LAB_0008c84c;
      }
      uVar6 = *(undefined4 *)(this + 0x68);
      uVar7 = 0x88b;
      iVar1 = DAT_0008c8bc + 0x8c81c;
      iVar5 = DAT_0008c8c0 + 0x8c81e;
    }
LAB_0008c846:
    uVar2 = 6;
  }
  else {
    uVar6 = *(undefined4 *)(this + 0x68);
    uVar7 = 0x882;
    uVar2 = 4;
    iVar1 = DAT_0008c89c + 0x8c736;
    iVar5 = DAT_0008c8a0 + 0x8c738;
  }
  __android_log_print(uVar2,iVar1,iVar5,uVar6,this + 0x78,"m_mainThreadQSetup3AA_ISP",uVar7);
LAB_0008c84c:
  if (local_a0 != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::decRef(local_a0);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_a0 = (ExynosCameraFrame *)0x0;
  }
  iVar1 = **(int **)(DAT_0008c8cc + 0x8c86a) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


