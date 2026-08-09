/* Function: getBayerLineSize   @   000538b8 */
/* Signature: undefined __stdcall getBayerLineSize(int param_1, int param_2) */

/* android::getBayerLineSize(int, int) */

int android::getBayerLineSize(int param_1,int param_2)

{
  if (param_1 < 1) {
    __android_log_print(6,DAT_000539a0 + 0x538f8,"ERR(%s[%d]):Invalid input width size (%d)",
                        "getBayerLineSize",0x5cc,param_1);
    return 0;
  }
  if (param_2 < 0x32314742) {
    if (param_2 == 0x30314742) {
      param_1 = (int)(param_1 * 5 + ((uint)(param_1 * 5 >> 0x1f) >> 0x1e)) >> 2;
      goto LAB_0005394e;
    }
    if (param_2 == 0x31384142) goto LAB_0005394e;
LAB_0005391a:
    __android_log_print(5,DAT_00053960 + 0x5392e,"WRN(%s[%d]):Invalid bayer format(%d)",
                        "getBayerLineSize",0x5de,param_2);
  }
  else {
    if (param_2 == 0x32314742) {
      param_1 = (param_1 * 3) / 2;
      goto LAB_0005394e;
    }
    if (param_2 != 0x32525942) goto LAB_0005391a;
  }
  param_1 = param_1 << 1;
LAB_0005394e:
  return ((param_1 + 0xf) / 0x10) * 0x10;
}


