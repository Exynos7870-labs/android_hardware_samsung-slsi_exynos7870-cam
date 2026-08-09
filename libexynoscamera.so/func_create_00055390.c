/* Function: create   @   00055390 */
/* Signature: undefined __thiscall create(ExynosCameraNode * this, char * param_1, int param_2) */

/* android::ExynosCameraNode::create(char const*, int) */

int __thiscall android::ExynosCameraNode::create(ExynosCameraNode *this,char *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == (char *)0x0) {
    iVar1 = -0x16;
  }
  else {
    if (-1 < param_2) {
      *(int *)(this + 0x214) = param_2;
    }
    iVar1 = (**(code **)(*(int *)this + 0x14))(this,param_1,param_1);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_000553e8 + 0x553cc,DAT_000553ec + 0x553ce,
                          *(undefined4 *)(this + 0x214),this + 0x12,DAT_000553e4 + 0x553c2,0x8e,
                          iVar1);
    }
  }
  return iVar1;
}


