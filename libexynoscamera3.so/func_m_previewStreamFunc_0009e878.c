/* Function: m_previewStreamFunc   @   0009e878 */
/* Signature: undefined __thiscall m_previewStreamFunc(ExynosCamera3 * this, ExynosCameraFrame * param_1, int param_2) */

/* android::ExynosCamera3::m_previewStreamFunc(android::ExynosCameraFrame*, int) */

void __thiscall
android::ExynosCamera3::m_previewStreamFunc
          (ExynosCamera3 *this,ExynosCameraFrame *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ExynosCameraFrame *local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_0009ea04 + 0x9e88a);
  local_20 = param_1;
  if (param_1 == (ExynosCameraFrame *)0x0) {
    uVar1 = *(undefined4 *)(this + 0x88);
    iVar2 = DAT_0009ea68 + 0x9e8da;
    uVar5 = 0x18a7;
    iVar4 = DAT_0009ea6c + 0x9e8de;
LAB_0009e8dc:
    __android_log_print(6,iVar2,iVar4,uVar1,this + 0x8c,"m_previewStreamFunc",uVar5);
  }
  else {
    if (this[0x1c6] != (ExynosCamera3)0x0) {
      uVar5 = *(undefined4 *)(this + 0x88);
      uVar1 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                        ((ExynosCameraGraphicBufferAllocator *)param_1);
      __android_log_print(3,DAT_0009ea08 + 0x9e8ba,"[CAM_ID(%d)][%s]-[F%d P%d]Flush is in progress."
                          ,uVar5,this + 0x8c,uVar1,param_2);
      uVar1 = 0;
      goto LAB_0009e9ea;
    }
    ExynosCameraGraphicBufferAllocator::getGrallocUsage
              ((ExynosCameraGraphicBufferAllocator *)param_1);
    iVar2 = ExynosCameraActivityUCTL::getDeviceRotation((ExynosCameraActivityUCTL *)param_1);
    if (iVar2 == 5) {
      ExynosCameraList<android::ExynosCameraFrame*>::pushProcessQ
                (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x268),&local_20);
    }
    else {
      iVar2 = m_handlePreviewFrame(this,param_1,param_2);
      if (iVar2 < 0) {
        uVar1 = *(undefined4 *)(this + 0x88);
        uVar5 = 0x18c1;
        iVar2 = DAT_0009ea60 + 0x9e970;
        iVar4 = DAT_0009ea64 + 0x9e972;
        goto LAB_0009e8dc;
      }
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x1d0));
      iVar2 = ExynosCameraFrame::setEntityState(param_1,param_2,4);
      if (iVar2 == 0) {
        iVar2 = ExynosCameraFrame::isComplete(param_1);
        if (iVar2 == 1) {
          uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)param_1);
          m_sendNotify(this,uVar3,2);
          uVar3 = m_removeFrameFromList(this,(List *)(this + 0x1d4),(Mutex *)(this + 0x1dc),param_1)
          ;
          if (0x7fffffff < uVar3) {
            __android_log_print(6,DAT_0009ea58 + 0x9e9c2,DAT_0009ea5c + 0x9e9c4,
                                *(undefined4 *)(this + 0x88),this + 0x8c,"m_previewStreamFunc",
                                0x18da,uVar3);
          }
          ExynosCameraFrame::decRef(param_1);
          ExynosCameraFrameManager::deleteFrame
                    (*(ExynosCameraFrameManager **)(this + 0x1b8),param_1);
          local_20 = (ExynosCameraFrame *)0x0;
          pthread_cond_signal((pthread_cond_t *)(this + 0x194));
        }
      }
      else {
        __android_log_print(6,DAT_0009ea50 + 0x9e94c,DAT_0009ea54 + 0x9e94e,
                            *(undefined4 *)(this + 0x88),this + 0x8c,"m_previewStreamFunc",0x18cc,
                            param_2,4,iVar2);
      }
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x1d0));
    }
  }
  uVar1 = 1;
LAB_0009e9ea:
  if (**(int **)(DAT_0009ea70 + 0x9e9f2) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


