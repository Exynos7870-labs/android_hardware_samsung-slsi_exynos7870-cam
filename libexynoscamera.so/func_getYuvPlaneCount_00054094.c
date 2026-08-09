/* Function: getYuvPlaneCount   @   00054094 */
/* Signature: undefined __stdcall getYuvPlaneCount(uint param_1) */

/* android::getYuvPlaneCount(unsigned int) */

undefined4 android::getYuvPlaneCount(uint param_1)

{
  uint uVar1;
  
  if (0x32315558 < (int)param_1) {
    if ((int)param_1 < 0x50323234) {
      if (0x32315658 < (int)param_1) {
        if (param_1 == 0x32315659) {
          return 1;
        }
        uVar1 = 0x3631564e;
        goto LAB_0005417a;
      }
      if (param_1 == 0x32315559) {
        return 1;
      }
      uVar1 = 0x3231564e;
    }
    else if ((int)param_1 < 0x56595559) {
      if (param_1 == 0x50323234) {
        return 3;
      }
      uVar1 = 0x55595659;
    }
    else {
      if (param_1 == 0x56595559) {
        return 1;
      }
      if (param_1 == 0x59555956) {
        return 1;
      }
      uVar1 = 0x59565955;
    }
    if (param_1 == uVar1) {
      return 1;
    }
    goto LAB_000541bc;
  }
  if ((int)param_1 < 0x32314d4e) {
    if ((int)param_1 < 0x3132564e) {
      if (param_1 == 0x31324d4e) {
        return 2;
      }
      uVar1 = 0x31320000;
LAB_00054196:
      if (param_1 == (uVar1 | 0x4d59)) {
        return 3;
      }
      goto LAB_000541bc;
    }
    if (param_1 == 0x3132564e) {
      return 1;
    }
    uVar1 = 0x3136564e;
  }
  else {
    if (0x32314d55 < (int)param_1) {
      if (param_1 == 0x32314d56) {
        return 2;
      }
      uVar1 = 0x32310000;
      goto LAB_00054196;
    }
    if (param_1 == 0x32314d4e) {
      return 2;
    }
    uVar1 = 0x32314d54;
  }
LAB_0005417a:
  if (param_1 == uVar1) {
    return 2;
  }
LAB_000541bc:
  __android_log_print(6,DAT_000541dc + 0x541ce,"ERR(%s[%d]): BAD_VALUE","getYuvPlaneCount",0x6c7);
  return 0xffffffff;
}


