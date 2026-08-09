/* Function: setSize   @   00055a50 */
/* Signature: undefined __thiscall setSize(ExynosCameraNode * this, int param_1, int param_2) */

/* android::ExynosCameraNode::setSize(int, int) */

undefined4 __thiscall
android::ExynosCameraNode::setSize(ExynosCameraNode *this,int param_1,int param_2)

{
  undefined4 uVar1;
  pthread_mutex_t *__mutex;
  
  __mutex = (pthread_mutex_t *)(this + 0x344);
  pthread_mutex_lock(__mutex);
  if (*(int *)(this + 0x11d0) - 3U < 2) {
    __android_log_print(3,DAT_00055ae8 + 0x55a96,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):w (%d) h (%d)",
                        *(undefined4 *)(this + 0x214),this + 0x12,"setSize",0x194,param_1,param_2);
    *(int *)(this + 0x228) = param_1;
    *(int *)(this + 0x22c) = param_2;
    *(undefined4 *)(this + 0x11d0) = 4;
    pthread_mutex_unlock(__mutex);
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_00055ae0 + 0x55ac2,DAT_00055ae4 + 0x55ac4,
                        *(undefined4 *)(this + 0x214),this + 0x12,"setSize",399,
                        *(int *)(this + 0x11d0));
    pthread_mutex_unlock(__mutex);
    uVar1 = 0xffffffda;
  }
  return uVar1;
}


