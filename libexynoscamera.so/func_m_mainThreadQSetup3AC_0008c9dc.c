/* Function: m_mainThreadQSetup3AC   @   0008c9dc */
/* Signature: undefined __thiscall m_mainThreadQSetup3AC(ExynosCamera * this) */

/* android::ExynosCamera::m_mainThreadQSetup3AC() */

void __thiscall android::ExynosCamera::m_mainThreadQSetup3AC(ExynosCamera *this)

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
  
  local_28 = **(int **)(DAT_0008cb80 + 0x8c9ea);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_9c);
  local_a4 = (ExynosCameraFrame *)0x0;
  local_a0 = (ExynosCameraFrame *)0x0;
  iVar1 = ExynosCameraList<android::ExynosCameraFrame*>::waitAndPopProcessQ
                    (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x1d8),&local_a0);
  if (this[0x9cd] == (ExynosCamera)0x0) {
    if (iVar1 < 0) {
      uVar6 = *(undefined4 *)(this + 0x68);
      uVar7 = 0x949;
      iVar5 = DAT_0008cbc0 + 0x8cb1a;
      iVar1 = DAT_0008cbbc + 0x8cb1e;
    }
    else {
      if (local_a0 != (ExynosCameraFrame *)0x0) {
        iVar1 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x314));
        if (0 < iVar1) {
          iVar1 = DAT_0008cba4 + 0x8ca62;
          iVar5 = DAT_0008cba8 + 0x8ca64;
          do {
            iVar3 = generateFrame(this,*(int *)(this + 0x330),&local_a4);
            if (iVar3 < 0) {
              uVar6 = *(undefined4 *)(this + 0x68);
              iVar1 = DAT_0008cbac + 0x8cb48;
              iVar5 = DAT_0008cbb0 + 0x8cb4a;
              uVar7 = 0x955;
              goto LAB_0008cb4e;
            }
            uVar4 = m_setupEntity(this,2,local_a4,(ExynosCameraBuffer *)0x0,
                                  (ExynosCameraBuffer *)0x0);
            if (0x7fffffff < uVar4) {
              __android_log_print(6,DAT_0008cbc8 + 0x8ca98,DAT_0008cbcc + 0x8ca9e,
                                  *(undefined4 *)(this + 0x68),this + 0x78,"m_mainThreadQSetup3AC",
                                  0x95b);
            }
            uVar4 = ExynosCameraFrame::getDstBuffer(local_a4,2,aEStack_9c,0);
            if (0x7fffffff < uVar4) {
              __android_log_print(6,iVar1,iVar5,*(undefined4 *)(this + 0x68),this + 0x78,
                                  "m_mainThreadQSetup3AC",0x95f,uVar4);
            }
            (**(code **)(**(int **)(this + 0x30) + 0x44))
                      (*(int **)(this + 0x30),*(undefined4 *)(this + 0x1b0),2);
            (**(code **)(**(int **)(this + 0x30) + 0x40))(*(int **)(this + 0x30),&local_a4,2);
            *(int *)(this + 0x330) = *(int *)(this + 0x330) + 1;
            iVar3 = ExynosCameraBufferManager::getNumOfAvailableBuffer
                              (*(ExynosCameraBufferManager **)(this + 0x314));
          } while (0 < iVar3);
        }
        goto LAB_0008cb54;
      }
      uVar6 = *(undefined4 *)(this + 0x68);
      uVar7 = 0x94e;
      iVar1 = DAT_0008cbb4 + 0x8cb38;
      iVar5 = DAT_0008cbb8 + 0x8cb3a;
    }
LAB_0008cb4e:
    uVar2 = 6;
  }
  else {
    uVar6 = *(undefined4 *)(this + 0x68);
    uVar7 = 0x945;
    uVar2 = 4;
    iVar1 = DAT_0008cb9c + 0x8ca2a;
    iVar5 = DAT_0008cba0 + 0x8ca2c;
  }
  __android_log_print(uVar2,iVar1,iVar5,uVar6,this + 0x78,"m_mainThreadQSetup3AC",uVar7);
LAB_0008cb54:
  if (local_a0 != (ExynosCameraFrame *)0x0) {
    ExynosCameraFrame::decRef(local_a0);
    ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x348));
  }
  iVar1 = **(int **)(DAT_0008cbc4 + 0x8cb6e) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


