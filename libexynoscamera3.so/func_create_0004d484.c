/* Function: create   @   0004d484 */
/* Signature: undefined __thiscall create(ExynosCameraNode * this, char * param_1, int param_2, int param_3) */

/* android::ExynosCameraNode::create(char const*, int, int) */

int __thiscall
android::ExynosCameraNode::create(ExynosCameraNode *this,char *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == (char *)0x0) {
    iVar1 = -0x16;
  }
  else {
    if (0 < param_2) {
      *(int *)(this + 0x214) = param_2;
    }
    iVar1 = (**(code **)(*(int *)this + 0x14))(this,param_1,param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
      *(undefined4 *)(this + 0x11d4) = 0;
      *(int *)(this + 0x21c) = param_3;
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x344));
      *(undefined4 *)(this + 0x11d0) = 3;
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0x344));
    }
    else {
      __android_log_print(6,DAT_0004d500 + 0x4d4c2,DAT_0004d504 + 0x4d4c4,
                          *(undefined4 *)(this + 0x214),this + 0x12,DAT_0004d4fc + 0x4d4b8,0xbb,
                          iVar1);
    }
  }
  return iVar1;
}


