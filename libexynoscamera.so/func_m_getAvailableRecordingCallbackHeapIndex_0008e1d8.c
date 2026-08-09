/* Function: m_getAvailableRecordingCallbackHeapIndex   @   0008e1d8 */
/* Signature: undefined __thiscall m_getAvailableRecordingCallbackHeapIndex(ExynosCamera * this, int * param_1) */

/* android::ExynosCamera::m_getAvailableRecordingCallbackHeapIndex(int*) */

undefined4 __thiscall
android::ExynosCamera::m_getAvailableRecordingCallbackHeapIndex(ExynosCamera *this,int *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(this + 0x358) - 1U < 0x20) {
    if (*(int *)(this + 0x374) != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x398));
      if (0 < *(int *)(this + 0x358)) {
        iVar1 = 0;
        do {
          if (this[iVar1 + 0x378] != (ExynosCamera)0x0) {
            uVar3 = 0;
            *param_1 = iVar1;
            this[iVar1 + 0x378] = (ExynosCamera)0x0;
            goto LAB_0008e284;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < *(int *)(this + 0x358));
      }
      __android_log_print(5,DAT_0008e2bc + 0x8e248,DAT_0008e2c0 + 0x8e24a,
                          *(undefined4 *)(this + 0x68),this + 0x78,
                          "m_getAvailableRecordingCallbackHeapIndex",0xf5b);
      uVar3 = 0xffffffda;
LAB_0008e284:
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x398));
      return uVar3;
    }
    uVar3 = *(undefined4 *)(this + 0x68);
    iVar1 = DAT_0008e2c4 + 0x8e26c;
    uVar4 = 0xf49;
    pcVar2 = (char *)(DAT_0008e2c8 + 0x8e270);
  }
  else {
    uVar3 = *(undefined4 *)(this + 0x68);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid recordingBufferCount %d";
    uVar4 = 0xf44;
    iVar1 = DAT_0008e2cc + 0x8e206;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this + 0x78,"m_getAvailableRecordingCallbackHeapIndex",
                      uVar4);
  return 0xffffffda;
}


