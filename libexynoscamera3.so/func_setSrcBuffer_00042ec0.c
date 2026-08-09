/* Function: setSrcBuffer   @   00042ec0 */
/* Signature: undefined __stdcall setSrcBuffer(uint param_1, ExynosCameraBuffer param_2) */

/* android::ExynosCameraFrame::setSrcBuffer(unsigned int, android::ExynosCameraBuffer) */

void android::ExynosCameraFrame::setSrcBuffer
               (ExynosCameraFrame *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  ExynosCameraBuffer aEStack_90 [116];
  int local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_1c = **(int **)(DAT_00042f88 + 0x42ece);
  local_8 = param_3;
  uStack_4 = param_4;
  iVar1 = searchEntityByPipeId(param_1,param_2);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_00042fd8 + 0x42f28,DAT_00042fdc + 0x42f2a,"setSrcBuffer",0xe5,param_2)
    ;
  }
  else {
    __aeabi_memcpy4(aEStack_90,&local_8,0x74);
    iVar2 = *(int *)(iVar1 + 0x8e0);
    if (iVar2 != 4) {
      iVar3 = extraout_r1;
      if (iVar2 != 1) {
        iVar3 = *(int *)(iVar1 + 0x8dc);
      }
      if (iVar2 != 1 && iVar3 != 1) {
        iVar1 = DAT_00042f8c + 0x42f42;
        __android_log_print(6,iVar1,DAT_00042f90 + 0x42f48,DAT_00042f94 + 0x42f4a,0x711,iVar2);
        __android_log_print(6,iVar1,"ERR(%s[%d]):Could not set src buffer, ret(%d)","setSrcBuffer",
                            0xeb,0xffffffda);
      }
      else {
        ExynosCameraBuffer::operator=((ExynosCameraBuffer *)(iVar1 + 4),aEStack_90);
        if (*(int *)(iVar1 + 0x8e0) != 4) {
          *(undefined4 *)(iVar1 + 0x8e0) = 2;
        }
      }
    }
  }
  iVar1 = **(int **)(DAT_00042fe0 + 0x42f6e) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


