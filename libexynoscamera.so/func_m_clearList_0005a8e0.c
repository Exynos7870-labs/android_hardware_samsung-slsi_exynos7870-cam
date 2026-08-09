/* Function: m_clearList   @   0005a8e0 */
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
  
  local_28 = **(int **)(DAT_0005aa70 + 0x5a8f2);
  local_a0 = (ExynosCameraFrame *)0x0;
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_9c);
  iVar1 = ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                    ((ExynosCameraList<unsigned_int> *)param_1);
  if (0 < iVar1) {
    puVar5 = &DAT_0005aa78;
    if (param_3) {
      puVar5 = &DAT_0005aa74;
    }
    this_00 = (ExynosCameraFrameSelector *)0x0;
    iVar1 = DAT_0005aa7c + 0x5a938;
    iVar6 = DAT_0005aa80 + 0x5a93a;
    do {
      iVar4 = m_popQ(this_00,param_1,&local_a0,false,1);
      if (iVar4 == 0) {
        iVar4 = param_4;
        uVar2 = m_getBufferFromFrame
                          ((ExynosCameraFrameSelector *)param_4,local_a0,param_2,param_3,
                           (ExynosCameraBuffer *)local_9c,param_4);
        if (uVar2 != 0) {
          iVar4 = param_2;
          __android_log_print(6,DAT_0005aac4 + 0x5a966,DAT_0005aac8 + 0x5a96c,"m_clearList",0x329,
                              param_2,puVar5);
        }
        if (*(ExynosCameraBufferManager **)(this + 0xa0) == (ExynosCameraBufferManager *)0x0) {
          __android_log_print(6,DAT_0005aaac + 0x5aa62,DAT_0005aab0 + 0x5aa64,"m_clearList",0x32c,
                              iVar4);
          break;
        }
        if (-1 < local_9c[0]) {
          uVar2 = ExynosCameraBufferManager::putBuffer
                            (*(ExynosCameraBufferManager **)(this + 0xa0),local_9c[0],0);
        }
        if (0x7fffffff < uVar2) {
          __android_log_print(6,DAT_0005aab8 + 0x5a9ac,"ERR(%s[%d]):putIndex is %d","m_clearList",
                              0x332,local_9c[0]);
          (**(code **)(**(int **)(this + 0xa0) + 0x20))();
          ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0xa0))
          ;
        }
        if (*(int *)(this + 0x98) == 0) {
          uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)local_a0);
          __android_log_print(6,DAT_0005aabc + 0x5a9f2,DAT_0005aac0 + 0x5a9ec,"m_clearList",0x354,
                              uVar3);
        }
        else {
          ExynosCameraFrame::decRef(local_a0);
          ExynosCameraFrameManager::deleteFrame(*(ExynosCameraFrame **)(this + 0x98));
        }
      }
      else {
        __android_log_print(6,iVar1,iVar6,"m_clearList",0x321);
        (**(code **)(**(int **)(this + 0xa0) + 0x20))();
        ExynosCameraBufferManager::printBufferQState(*(ExynosCameraBufferManager **)(this + 0xa0));
      }
      this_00 = (ExynosCameraFrameSelector *)
                ExynosCameraList<unsigned_int>::getSizeOfProcessQ
                          ((ExynosCameraList<unsigned_int> *)param_1);
    } while (0 < (int)this_00);
  }
  iVar1 = **(int **)(DAT_0005aab4 + 0x5aa40) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


