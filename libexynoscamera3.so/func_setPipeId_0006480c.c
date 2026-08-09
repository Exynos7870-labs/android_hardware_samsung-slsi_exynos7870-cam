/* Function: setPipeId   @   0006480c */
/* Signature: undefined __thiscall setPipeId(ExynosCameraMCPipe * this, NODE_TYPE param_1, uint param_2) */

/* android::ExynosCameraMCPipe::setPipeId(android::NODE_TYPE, unsigned int) */

undefined4 __thiscall
android::ExynosCameraMCPipe::setPipeId(ExynosCameraMCPipe *this,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 < 0x19) {
    __android_log_print(3,DAT_00064890 + 0x64864,
                        "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):nodeType(%d), id(%d)",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setPipeId",0x406,param_2,
                        param_3);
    *(undefined4 *)(this + param_2 * 4 + 0xcf0) = param_3;
    if (param_2 == 0) {
      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfbc) = param_3;
    }
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_000648c8 + 0x64844,DAT_000648cc + 0x64840,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setPipeId",0x402,param_2);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


