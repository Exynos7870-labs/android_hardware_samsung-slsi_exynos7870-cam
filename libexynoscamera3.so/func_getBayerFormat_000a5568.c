/* Function: getBayerFormat   @   000a5568 */
/* Signature: undefined __thiscall getBayerFormat(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::getBayerFormat(int) */

undefined4 __thiscall
android::ExynosCamera3Parameters::getBayerFormat(ExynosCamera3Parameters *this,int param_1)

{
  if ((4 < (uint)param_1) && (4 < param_1 - 200U)) {
    __android_log_print(5,DAT_000a55b8 + 0xa559c,"[CAM_ID(%d)][%s]-WRN(%s[%d]):Invalid pipeId(%d)",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"getBayerFormat",0x7c9,param_1);
  }
  return 0x32525942;
}


