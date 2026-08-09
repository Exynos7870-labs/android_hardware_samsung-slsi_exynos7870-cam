/* Function: popFrameFactory   @   0007ee20 */
/* Signature: undefined __thiscall popFrameFactory(ExynosCamera3Request * this, int param_1) */

/* android::ExynosCamera3Request::popFrameFactory(int) */

void __thiscall
android::ExynosCamera3Request::popFrameFactory(ExynosCamera3Request *this,int param_1)

{
  uint uVar1;
  undefined4 local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0007ee8c + 0x7ee2e);
  local_18 = 0;
  uVar1 = (**(code **)(*(int *)this + 0x108))(this,param_1,&local_18,this + 0x17a58,this + 0x17a64);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0007ee90 + 0x7ee70,
                        "ERR(%s[%d]):popFrameFactory is failed StreamID(%d) factory(%p)",
                        "popFrameFactory",0x475,param_1,local_18);
  }
  if (**(int **)(DAT_0007eee4 + 0x7ee7a) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_18);
  }
  return;
}


