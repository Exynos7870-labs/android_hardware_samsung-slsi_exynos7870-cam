/* Function: m_clearList   @   000528c4 */
/* Signature: undefined __thiscall m_clearList(ExynosCameraFrameSelector * this, ExynosCameraList * param_1, int param_2, bool param_3, int param_4) */

/* android::ExynosCameraFrameSelector::m_clearList(ExynosCameraList<android::ExynosCameraFrame*>*,
   int, bool, int) */

void __thiscall
android::ExynosCameraFrameSelector::m_clearList
          (ExynosCameraFrameSelector *this,ExynosCameraList *param_1,int param_2,bool param_3,
          int param_4)

{
  int iVar1;
  ExynosCameraFrameSelector *this_00;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;
  ExynosCameraFrame *local_a0;
  int local_9c [29];
  int local_28;
  
  local_28 = **(int **)(DAT_00052a44 + 0x528d6);
  local_a0 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  iVar1 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                    ((ExynosCameraList<android::ExynosCamera3FrameFactory*> *)param_1);
  if (0 < iVar1) {
    puVar5 = &DAT_00052a4c;
    if (param_3) {
      puVar5 = &DAT_00052a48;
    }
    this_00 = (ExynosCameraFrameSelector *)0x0;
    iVar1 = DAT_00052a50 + 0x5291c;
    iVar6 = DAT_00052a54 + 0x5291e;
    do {
      iVar4 = m_popQ(this_00,param_1,&local_a0,false,1);
      if (iVar4 == 0) {
        iVar4 = param_4;
        uVar2 = m_getBufferFromFrame
                          ((ExynosCameraFrameSelector *)param_4,local_a0,param_2,param_3,
                           (ExynosCameraBuffer *)local_9c,param_4);
        if (uVar2 != 0) {
          iVar4 = param_2;
          __android_log_print(6,DAT_00052a98 + 0x5294a,DAT_00052a9c + 0x52950,"m_clearList",0x329,
                              param_2,puVar5);
        }
        if (*(ExynosCameraBufferManager **)(this + 0x68) == (ExynosCameraBufferManager *)0x0) {
          __android_log_print(6,DAT_00052a80 + 0x52a38,DAT_00052a84 + 0x52a3a,"m_clearList",0x32c,
                              iVar4);
          break;
        }
        if (-1 < local_9c[0]) {
          uVar2 = ExynosCameraBufferManager::putBuffer
                            (*(ExynosCameraBufferManager **)(this + 0x68),local_9c[0],0);
        }
        if (0x7fffffff < uVar2) {
          __android_log_print(6,DAT_00052a8c + 0x5298e,"ERR(%s[%d]):putIndex is %d","m_clearList",
                              0x332,local_9c[0]);
          (**(code **)(**(int **)(this + 0x68) + 0x20))();
          ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0x68))
          ;
        }
        if (*(int *)(this + 0x60) == 0) {
          uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_a0);
          __android_log_print(6,DAT_00052a90 + 0x529cc,DAT_00052a94 + 0x529c6,"m_clearList",0x354,
                              uVar3);
        }
        else {
          ExynosCameraFrame::decRef(local_a0);
          ExynosCameraFrameManager::deleteFrame
                    (*(ExynosCameraFrameManager **)(this + 0x60),local_a0);
        }
      }
      else {
        __android_log_print(6,iVar1,iVar6,"m_clearList",0x321);
        (**(code **)(**(int **)(this + 0x68) + 0x20))();
        ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0x68));
      }
      this_00 = (ExynosCameraFrameSelector *)
                ExynosCameraList<android::ExynosCamera3FrameFactory*>::getSizeOfProcessQ
                          ((ExynosCameraList<android::ExynosCamera3FrameFactory*> *)param_1);
    } while (0 < (int)this_00);
  }
  iVar1 = **(int **)(DAT_00052a88 + 0x52a16) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


