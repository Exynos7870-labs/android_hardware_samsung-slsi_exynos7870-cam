/* Function: checkJpegQuality   @   000a61a8 */
/* Signature: undefined __thiscall checkJpegQuality(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::checkJpegQuality(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::checkJpegQuality(ExynosCamera3Parameters *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((uint)param_1 < 0x65) {
    iVar2 = (**(code **)(*(int *)this + 0x164))(this);
    if (iVar2 != param_1) {
      __android_log_print(4,DAT_000a622c + 0xa6206,DAT_000a6230 + 0xa6208,
                          *(undefined4 *)(this + 0x1c),this + 0x20,"checkJpegQuality",0xae2,iVar2,
                          param_1);
      *(int *)(this + 0x7fc8) = param_1;
    }
    uVar1 = 0;
  }
  else {
    __android_log_print(6,DAT_000a6234 + 0xa61d2,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Invalid JPEG quality %d.",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"checkJpegQuality",0xadc,param_1);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


