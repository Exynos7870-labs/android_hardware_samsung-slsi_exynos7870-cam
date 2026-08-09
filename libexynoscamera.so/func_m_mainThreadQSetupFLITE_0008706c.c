/* Function: m_mainThreadQSetupFLITE   @   0008706c */
/* Signature: undefined __thiscall m_mainThreadQSetupFLITE(ExynosCamera * this) */

/* android::ExynosCamera::m_mainThreadQSetupFLITE() */

void __thiscall android::ExynosCamera::m_mainThreadQSetupFLITE(ExynosCamera *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ExynosCameraFrame *this_00;
  ExynosCameraFrame *local_90;
  ExynosCameraFrame *local_8c;
  ExynosCameraBuffer aEStack_88 [116];
  int local_14;
  
  local_14 = **(int **)(DAT_00087214 + 0x87078);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_88);
  local_90 = (ExynosCameraFrame *)0x0;
  local_8c = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1d0),&local_8c);
  if (this[0x9cd] == (ExynosCamera)0x0) {
    if (iVar1 < 0) {
      uVar5 = *(undefined4 *)(this + 0x68);
      if (iVar1 == -0x6e) {
        uVar2 = 5;
        iVar4 = DAT_00087264 + 0x87194;
        iVar1 = DAT_00087260 + 0x87198;
        goto LAB_000871e2;
      }
      iVar1 = DAT_00087258 + 0x871c2;
      iVar4 = DAT_0008725c + 0x871c6;
    }
    else if (local_8c == (ExynosCameraFrame *)0x0) {
      uVar5 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_00087250 + 0x871b2;
      iVar4 = DAT_00087254 + 0x871b4;
    }
    else {
      iVar1 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                        (*(ExynosCameraBufferManager **)(this + 0x314));
      if (iVar1 < 1) goto LAB_000871e6;
      iVar1 = generateFrame(this,*(int *)(this + 0x330),&local_90);
      this_00 = local_90;
      if (-1 < iVar1) {
        uVar3 = m_setupEntity(this,0,local_90,(ExynosCameraBuffer *)0x0,(ExynosCameraBuffer *)0x0);
        if (0x7fffffff < uVar3) {
          __android_log_print(6,DAT_00087238 + 0x87118,DAT_0008723c + 0x8711a,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetupFLITE",
                              0x914);
          this_00 = local_90;
        }
        uVar3 = ExynosCameraFrame::getDstBuffer(this_00,0,aEStack_88,0);
        if (0x7fffffff < uVar3) {
          __android_log_print(6,DAT_00087240 + 0x87150,DAT_00087244 + 0x87152,
                              *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetupFLITE",
                              0x918,uVar3);
        }
        (**(code **)(**(int **)(this + 0x30) + 0x44))
                  (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),0);
        (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_90,0);
        *(int *)(this + 0x330) = *(int *)(this + 0x330) + 1;
        goto LAB_000871e6;
      }
      uVar5 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_00087248 + 0x871e0;
      iVar4 = DAT_0008724c + 0x871e2;
    }
    uVar2 = 6;
  }
  else {
    uVar5 = *(undefined4 *)(this + 0x68);
    uVar2 = 4;
    iVar1 = DAT_00087230 + 0x870b8;
    iVar4 = DAT_00087234 + 0x870ba;
  }
LAB_000871e2:
  __android_log_print(uVar2,iVar1,iVar4,uVar5,this + 0x78,"m_mainThreadQSetupFLITE");
LAB_000871e6:
  if (local_8c != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::decRef(local_8c);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
    local_8c = (ExynosCameraFrame *)0x0;
  }
  iVar1 = **(int **)(DAT_00087268 + 0x87204) - local_14;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


