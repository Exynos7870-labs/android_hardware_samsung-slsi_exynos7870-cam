/* Function: getYuvFormatInfo   @   0004c164 */
/* Signature: undefined __stdcall getYuvFormatInfo(uint param_1, uint * param_2, uint * param_3) */

/* android::getYuvFormatInfo(unsigned int, unsigned int*, unsigned int*) */

undefined4 android::getYuvFormatInfo(uint param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((int)param_1 < 0x32315559) {
    uVar1 = 2;
    uVar2 = 0xc;
    if ((int)param_1 < 0x32314d4e) {
      if (0x3132564d < (int)param_1) {
        if (param_1 != 0x3132564e) {
          uVar1 = 0x31360000;
          goto LAB_0004c27c;
        }
        goto LAB_0004c286;
      }
      if (param_1 == 0x31324d4e) goto LAB_0004c2ba;
      uVar1 = 0x31320000;
    }
    else {
      if ((int)param_1 < 0x32314d56) {
        if ((param_1 != 0x32314d4e) && (param_1 != 0x32314d54)) {
          return 0xffffffea;
        }
        goto LAB_0004c2ba;
      }
      if (param_1 == 0x32314d56) goto LAB_0004c2ba;
      uVar1 = 0x32310000;
    }
    if (param_1 != (uVar1 | 0x4d59)) {
      return 0xffffffea;
    }
    uVar1 = 3;
    uVar2 = 0xc;
    goto LAB_0004c2ba;
  }
  if ((int)param_1 < 0x50323234) {
    if ((int)param_1 < 0x32315659) {
      if ((param_1 != 0x32315559) && (param_1 != 0x3231564e)) {
        return 0xffffffea;
      }
    }
    else if (param_1 != 0x32315659) {
      uVar1 = 0x36310000;
LAB_0004c27c:
      if (param_1 != (uVar1 | 0x564e)) {
        return 0xffffffea;
      }
      uVar1 = 2;
      goto LAB_0004c2b6;
    }
LAB_0004c286:
    uVar1 = 1;
    uVar2 = 0xc;
    goto LAB_0004c2ba;
  }
  if ((int)param_1 < 0x56595559) {
    if (param_1 != 0x50323234) {
      uVar1 = 0x55595659;
      goto LAB_0004c248;
    }
    uVar1 = 3;
  }
  else {
    if ((param_1 != 0x56595559) && (param_1 != 0x59555956)) {
      uVar1 = 0x59565955;
LAB_0004c248:
      if (param_1 != uVar1) {
        return 0xffffffea;
      }
    }
    uVar1 = 1;
  }
LAB_0004c2b6:
  uVar2 = 0x10;
LAB_0004c2ba:
  *param_2 = uVar2;
  *param_3 = uVar1;
  return 0;
}


