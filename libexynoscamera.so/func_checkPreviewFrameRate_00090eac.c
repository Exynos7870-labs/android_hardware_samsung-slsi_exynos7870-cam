/* Function: checkPreviewFrameRate   @   00090eac */
/* Signature: undefined __stdcall checkPreviewFrameRate(CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkPreviewFrameRate(android::CameraParameters const&) */

void android::ExynosCamera1Parameters::checkPreviewFrameRate(CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  CameraParameters *pCVar6;
  int local_130;
  int iStack_12c;
  char acStack_128 [256];
  int local_28;
  
  local_28 = **(int **)(DAT_00090fac + 0x90eba);
  iVar2 = android::CameraParameters::getPreviewFrameRate();
  pCVar6 = param_1 + 400;
  iVar3 = android::CameraParameters::getPreviewFrameRate();
  local_130 = 0;
  iStack_12c = 0;
  if (iVar2 < 0) {
    uVar5 = 0xffffffea;
  }
  else {
    __android_log_print(3,DAT_00090fc8 + 0x90eee,
                        "[CAM_ID(%d)][%s]-DEBUG(%s):curFrameRate=%d, newFrameRate=%d",
                        *(undefined4 *)(param_1 + 0x88),param_1 + 0x90,"checkPreviewFrameRate",iVar3
                        ,iVar2);
    if (iVar2 != iVar3) {
      iVar4 = m_getSupportedVariableFpsList
                        ((ExynosCamera1Parameters *)param_1,iVar2 * 500,iVar2 * 1000,&iStack_12c,
                         &local_130);
      iVar3 = iVar2 * 1000;
      iVar1 = iVar2 * 500;
      if (iVar4 == 1) {
        iVar3 = local_130;
        iVar1 = iStack_12c;
      }
      iStack_12c = iVar1;
      local_130 = iVar3;
      iVar1 = iStack_12c;
      iVar3 = local_130;
      __aeabi_memclr8(acStack_128,0x100);
      snprintf(acStack_128,0x100,(char *)0x100,DAT_00091008 + 0x90f52,iVar1,iVar3);
      android::CameraParameters::set((char *)pCVar6,*(char **)(DAT_0009100c + 0x90f60));
      iVar3 = checkPreviewFpsRange((ExynosCamera1Parameters *)param_1,pCVar6);
      if (iVar3 == 1) {
        android::CameraParameters::setPreviewFrameRate((int)pCVar6);
        __android_log_print(3,DAT_00091010 + 0x90f88,DAT_00091014 + 0x90f8a,
                            *(undefined4 *)(param_1 + 0x88),param_1 + 0x90,"checkPreviewFrameRate",
                            iVar2);
      }
    }
    uVar5 = 0;
  }
  if (**(int **)(DAT_00091018 + 0x90f9c) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


