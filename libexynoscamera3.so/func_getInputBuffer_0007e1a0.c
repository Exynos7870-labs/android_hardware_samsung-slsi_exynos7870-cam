/* Function: getInputBuffer   @   0007e1a0 */
/* Signature: undefined __thiscall getInputBuffer(ExynosCamera3Request * this) */

/* android::ExynosCamera3Request::getInputBuffer() */

undefined4 __thiscall android::ExynosCamera3Request::getInputBuffer(ExynosCamera3Request *this)

{
  undefined4 uVar1;
  
  if (*(int *)(this + 0x10) == 0) {
    uVar1 = 0;
    __android_log_print(6,DAT_0007e1d0 + 0x7e1bc,DAT_0007e1d4 + 0x7e1c2,DAT_0007e1d8 + 0x7e1c4,0x2eb
                        ,0);
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(this + 0x10) + 8);
  }
  return uVar1;
}


