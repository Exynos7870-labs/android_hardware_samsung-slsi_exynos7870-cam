/* Function: getInputBuffer   @   0007e1dc */
/* Signature: undefined __thiscall getInputBuffer(ExynosCamera3Request * this) */

/* virtual thunk to android::ExynosCamera3Request::getInputBuffer() */

undefined4 __thiscall android::ExynosCamera3Request::getInputBuffer(ExynosCamera3Request *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + *(int *)(*(int *)this + -0x5c) + 0x10) == 0) {
    uVar1 = 0;
    __android_log_print(6,DAT_0007e214 + 0x7e200,DAT_0007e218 + 0x7e206,DAT_0007e21c + 0x7e208,0x2eb
                        ,0);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(this + *(int *)(*(int *)this + -0x5c) + 0x10) + 8);
  }
  return uVar1;
}


