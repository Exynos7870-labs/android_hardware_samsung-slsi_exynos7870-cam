/* Function: checkHWVdisMode   @   000c1024 */
/* Signature: undefined __stdcall checkHWVdisMode(CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkHWVdisMode(android::CameraParameters const&) */

int android::ExynosCamera1Parameters::checkHWVdisMode(CameraParameters *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*(int *)param_1 + 0x2c))(param_1);
  __android_log_print(3,DAT_000c1098 + 0xc1048,"[CAM_ID(%d)][%s]-DEBUG(%s):newHwVdis %d",
                      *(undefined4 *)(param_1 + 0x88),param_1 + 0x90,DAT_000c1094 + 0xc1044,uVar1);
  iVar2 = setDisEnable((ExynosCamera1Parameters *)param_1,(bool)SUB41(uVar1,0));
  if (iVar2 == 0) {
    if ((byte)param_1[0x841a] != uVar1) {
      param_1[0x841a] = SUB41(uVar1,0);
    }
  }
  else {
    __android_log_print(6,DAT_000c10d4 + 0xc107a,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):setDisEnable(%d) fail",
                        *(undefined4 *)(param_1 + 0x88),param_1 + 0x90,"checkHWVdisMode",0x640,uVar1
                       );
  }
  return iVar2;
}


