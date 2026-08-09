/* Function: setBufferType   @   00055b2c */
/* Signature: undefined __thiscall setBufferType(ExynosCameraNode * this, int param_1, v4l2_buf_type param_2, v4l2_memory param_3) */

/* android::ExynosCameraNode::setBufferType(int, v4l2_buf_type, v4l2_memory) */

undefined4 __thiscall
android::ExynosCameraNode::setBufferType
          (ExynosCameraNode *this,undefined4 param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(this + 0x344);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    *(undefined4 *)(this + 0x2f0) = param_1;
    *(undefined4 *)(this + 0x2f4) = param_3;
    *(undefined4 *)(this + 0x2f8) = param_4;
    *(undefined4 *)(this + 0x11d0) = 4;
    pthread_mutex_unlock(__mutex);
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_00055bac + 0x55b88,DAT_00055bb0 + 0x55b8a,
                        *(undefined4 *)(this + 0x214),this + 0x12,"setBufferType",0x1bc,
                        *(int *)(this + 0x11d0));
    pthread_mutex_unlock(__mutex);
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


