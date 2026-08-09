/* Function: setSrcBuffer   @   0004ab00 */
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
  
  local_1c = **(int **)(DAT_0004abc8 + 0x4ab0e);
  local_8 = param_3;
  uStack_4 = param_4;
  iVar1 = searchEntityByPipeId(param_1,param_2);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0004ac18 + 0x4ab68,DAT_0004ac1c + 0x4ab6a,"setSrcBuffer",0xe5,param_2)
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
        iVar1 = DAT_0004abcc + 0x4ab82;
        __android_log_print(6,iVar1,DAT_0004abd0 + 0x4ab88,DAT_0004abd4 + 0x4ab8a,0x711,iVar2);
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
  iVar1 = **(int **)(DAT_0004ac20 + 0x4abae) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


