/* Function: getPipeId   @   0006485c */
/* Signature: undefined __thiscall getPipeId(ExynosCameraMCPipe * this, NODE_TYPE param_1) */

/* android::ExynosCameraMCPipe::getPipeId(android::NODE_TYPE) */

undefined4 __thiscall android::ExynosCameraMCPipe::getPipeId(ExynosCameraMCPipe *this,uint param_2)

{
  if (0x18 < param_2) {
    __android_log_print(6,DAT_000648ac + 0x6488c,DAT_000648b0 + 0x6488a,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"getPipeId",0x413,param_2);
    return 0xffffffff;
  }
  return *(undefined4 *)(this + param_2 * 4 + 0xcf0);
}


