/* Function: m_releaseRecordingCallbackHeap   @   0008acd4 */
/* Signature: undefined __thiscall m_releaseRecordingCallbackHeap(ExynosCamera * this, VideoNativeHandleMetadata * param_1) */

/* android::ExynosCamera::m_releaseRecordingCallbackHeap(android::VideoNativeHandleMetadata*) */

undefined4 __thiscall
android::ExynosCamera::m_releaseRecordingCallbackHeap
          (ExynosCamera *this,VideoNativeHandleMetadata *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 == (VideoNativeHandleMetadata *)0x0) {
    __android_log_print(6,DAT_0008adfc + 0x8ad5c,"[CAM_ID(%d)][%s]-ERR(%s[%d]):Addr is NULL",
                        *(undefined4 *)(this + 0x68),this + 0x78,"m_releaseRecordingCallbackHeap",
                        0xf67);
    uVar2 = 0xffffffea;
  }
  else if (*(int **)(this + 0x374) == (int *)0x0) {
    __android_log_print(6,DAT_0008adf4 + 0x8adb0,DAT_0008adf8 + 0x8adb2,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_releaseRecordingCallbackHeap",0xf6c);
    uVar2 = 0xffffffda;
  }
  else {
    iVar3 = **(int **)(this + 0x374);
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x398));
    iVar1 = (int)param_1 - iVar3 >> 3;
    if (((int)param_1 - iVar3 < 0) || (*(int *)(this + 0x358) <= iVar1)) {
      __android_log_print(6,DAT_0008adec + 0x8ad82,DAT_0008adf0 + 0x8ad84,
                          *(undefined4 *)(this + 0x68),this + 0x78,"m_releaseRecordingCallbackHeap",
                          0xf7c,iVar1,iVar3,param_1,iVar1);
      uVar2 = 0xffffffda;
    }
    else {
      if (this[iVar1 + 0x378] != (ExynosCamera)0x0) {
        __android_log_print(5,DAT_0008ade4 + 0x8ad2e,DAT_0008ade8 + 0x8ad30,
                            *(undefined4 *)(this + 0x68),this + 0x78,
                            "m_releaseRecordingCallbackHeap",0xf85,iVar1,iVar3,param_1,iVar1);
      }
      uVar2 = 0;
      this[iVar1 + 0x378] = (ExynosCamera)0x1;
    }
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x398));
  }
  return uVar2;
}


