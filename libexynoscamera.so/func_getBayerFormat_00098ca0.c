/* Function: getBayerFormat   @   00098ca0 */
/* Signature: undefined __thiscall getBayerFormat(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::getBayerFormat(int) */

undefined4 __thiscall
android::ExynosCamera1Parameters::getBayerFormat(ExynosCamera1Parameters *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x32314742;
  if (1 < (uint)param_1) {
    if (param_1 - 200U < 2) {
      return 0x32314742;
    }
    __android_log_print(5,DAT_00098cfc + 0x98cda,"[CAM_ID(%d)][%s]-WRN(%s[%d]):Invalid pipeId(%d)",
                        *(undefined4 *)(this + 0x88),this + 0x90,"getBayerFormat",0x16da,param_1);
    uVar1 = 0x32525942;
  }
  return uVar1;
}


