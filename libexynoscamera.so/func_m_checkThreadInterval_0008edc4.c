/* Function: m_checkThreadInterval   @   0008edc4 */
/* Signature: undefined __thiscall m_checkThreadInterval(ExynosCamera * this, uint param_1, uint param_2, int * param_3) */

/* android::ExynosCamera::m_checkThreadInterval(unsigned int, unsigned int, int*) */

void __thiscall
android::ExynosCamera::m_checkThreadInterval
          (ExynosCamera *this,uint param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  uint *local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_0008ee3c + 0x8edd4);
  (**(code **)(**(int **)(this + 0x30) + 0x74))(*(int **)(this + 0x30),&local_1c,param_1);
  if ((uint)(*local_1c <= param_2) <= -local_1c[1]) {
    uVar2 = __aeabi_uldivmod(*local_1c,local_1c[1],1000,0);
    __android_log_print(5,DAT_0008ee58 + 0x8ee20,DAT_0008ee5c + 0x8ee22,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_checkThreadInterval",0x1235,param_1,uVar2,*param_3);
  }
  iVar1 = **(int **)(DAT_0008ee60 + 0x8ee2c) - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


