/* Function: checkIrLedOnTime   @   000c0bac */
/* Signature: undefined __thiscall checkIrLedOnTime(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkIrLedOnTime(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkIrLedOnTime
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_78 [92];
  int local_1c;
  
  local_1c = **(int **)(DAT_000c0c60 + 0xc0bbe);
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  iVar2 = android::CameraParameters::getInt((char *)param_1);
  iVar3 = android::CameraParameters::getInt((char *)param_1);
  property_get(DAT_000c0c70 + 0xc0bee,acStack_78,&DAT_000c0c74);
  iVar4 = strncmp(acStack_78,(char *)(DAT_000c0c78 + 0xc0bfc),7);
  if ((((iVar4 == 0) && (iVar2 <= iVar3)) && (iVar3 <= iVar1)) &&
     (__android_log_print(3,DAT_000c0c80 + 0xc0c34,"[CAM_ID(%d)][%s]-DEBUG(%d):newIrLedOnTime %d",
                          *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c0c7c + 0xc0c30,iVar3),
     iVar1 = DAT_000c0cb4, *(int *)(this + 0x8498) != iVar3)) {
    *(int *)(this + 0x8498) = iVar3;
    android::CameraParameters::set((char *)(this + 400),iVar1 + 0xc0c5a);
  }
  iVar1 = **(int **)(DAT_000c0cb8 + 0xc0c08) - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


