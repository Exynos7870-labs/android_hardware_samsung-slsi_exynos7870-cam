/* Function: create   @   0004d3d8 */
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
      __android_log_print(6,DAT_0004d430 + 0x4d414,DAT_0004d434 + 0x4d416,
                          *(undefined4 *)(this + 0x214),this + 0x12,DAT_0004d42c + 0x4d40a,0x8e,
                          iVar1);
    }
  }
  return iVar1;
}


