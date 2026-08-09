/* Function: getFrameFactory   @   0007eef4 */
/* Signature: undefined __thiscall getFrameFactory(ExynosCamera3Request * this, int param_1) */

/* android::ExynosCamera3Request::getFrameFactory(int) */

void __thiscall
android::ExynosCamera3Request::getFrameFactory(ExynosCamera3Request *this,int param_1)

{
  uint uVar1;
  undefined4 local_18;
  int local_14;
  
  local_14 = **(int **)(DAT_0007ef60 + 0x7ef02);
  local_18 = 0;
  uVar1 = (**(code **)(*(int *)this + 0x10c))(this,param_1,&local_18,this + 0x17a58,this + 0x17a64);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0007ef64 + 0x7ef42,
                        "ERR(%s[%d]):getFrameFactory is failed StreamID(%d) factory(%p)",
                        DAT_0007ef68 + 0x7ef44,0x482,param_1,local_18);
  }
  if (**(int **)(DAT_0007efac + 0x7ef50) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_18);
  }
  return;
}


