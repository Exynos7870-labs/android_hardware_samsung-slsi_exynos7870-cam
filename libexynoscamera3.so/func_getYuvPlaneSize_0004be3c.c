/* Function: getYuvPlaneSize   @   0004be3c */
/* Signature: undefined __stdcall getYuvPlaneSize(int param_1, uint * param_2, uint param_3, uint param_4) */

/* android::getYuvPlaneSize(int, unsigned int*, unsigned int, unsigned int) */

undefined4 android::getYuvPlaneSize(int param_1,uint *param_2,uint param_3,uint param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 < 0x32315559) {
    iVar2 = 2;
    uVar3 = 4;
    if (param_1 < 0x32314d4e) {
      if (0x3132564d < param_1) {
        if (param_1 != 0x3132564e) {
          uVar3 = 0x31360000;
          goto LAB_0004bf4c;
        }
        goto LAB_0004bf54;
      }
      if (param_1 != 0x31324d4e) {
        uVar3 = 0x31320000;
LAB_0004bf6e:
        if (param_1 != (uVar3 | 0x4d59)) goto LAB_0004c026;
        iVar2 = 3;
        uVar3 = 4;
      }
    }
    else if (param_1 < 0x32314d56) {
      if ((param_1 != 0x32314d4e) && (param_1 != 0x32314d54)) goto LAB_0004c026;
    }
    else if (param_1 != 0x32314d56) {
      uVar3 = 0x32310000;
      goto LAB_0004bf6e;
    }
  }
  else if (param_1 < 0x50323234) {
    if (param_1 < 0x32315659) {
      if ((param_1 != 0x32315559) && (param_1 != 0x3231564e)) goto LAB_0004c026;
    }
    else if (param_1 != 0x32315659) {
      uVar3 = 0x36310000;
LAB_0004bf4c:
      if (param_1 != (uVar3 | 0x564e)) goto LAB_0004c026;
      iVar2 = 2;
      goto LAB_0004bf7a;
    }
LAB_0004bf54:
    iVar2 = 1;
    uVar3 = 4;
  }
  else {
    if (param_1 < 0x56595559) {
      if (param_1 != 0x50323234) {
        iVar2 = 0x55595659;
        goto LAB_0004bf18;
      }
      iVar2 = 3;
    }
    else {
      if ((param_1 != 0x56595559) && (param_1 != 0x59555956)) {
        iVar2 = 0x59565955;
LAB_0004bf18:
        if (param_1 != iVar2) {
LAB_0004c026:
          __android_log_print(6,DAT_0004c140 + 0x4c03a,"ERR(%s[%d]): invalid format(%x)",
                              "getYuvPlaneSize",0x652,param_1);
          return 0xffffffea;
        }
      }
      iVar2 = 1;
    }
LAB_0004bf7a:
    uVar3 = 8;
  }
  uVar4 = param_4 * param_3;
  uVar3 = (iVar2 * 8 - 8U) / uVar3;
  if (iVar2 == 3) {
    uVar3 = uVar4 / uVar3;
    *param_2 = uVar4;
    uVar4 = uVar3;
    goto LAB_0004c0ce;
  }
  if (iVar2 == 2) {
    uVar3 = uVar4 / uVar3;
    *param_2 = uVar4;
  }
  else {
    if (iVar2 != 1) {
      pcVar1 = "%s::invalid color foarmt";
      iVar2 = DAT_0004c120 + 0x4bff0;
      goto LAB_0004bfee;
    }
    if (param_1 < 0x34524742) {
      if (0x32315558 < param_1) {
        if (param_1 < 0x32315659) {
          if ((param_1 == 0x32315559) || (param_1 == 0x3231564e)) goto LAB_0004c064;
        }
        else {
          if (param_1 == 0x32315659) {
            uVar4 = ((param_3 >> 1) + 0xf & 0xfffffff0) * (param_4 & 0xfffffffe) + uVar4;
            goto LAB_0004c0c8;
          }
          if (param_1 == 0x34424752) goto LAB_0004c0a6;
        }
LAB_0004c0ec:
        pcVar1 = "%s::invalid color type";
        iVar2 = (int)&DAT_0004c0f4 + DAT_0004c0f4;
LAB_0004bfee:
        __android_log_print(6,iVar2,pcVar1,"getYuvPlaneSize");
        return 0;
      }
      if ((param_1 != 0x31324d4e) && (param_1 != 0x3132564e)) {
        iVar2 = 0x3136564e;
        goto LAB_0004c0c0;
      }
LAB_0004c064:
      uVar4 = uVar4 * 3 >> 1;
    }
    else if (param_1 < 0x55595659) {
      if (param_1 != 0x34524742) {
        if (param_1 != 0x3631564e) {
          iVar2 = 0x52424752;
          goto LAB_0004c0c0;
        }
        goto LAB_0004c0c4;
      }
LAB_0004c0a6:
      uVar4 = uVar4 * 4;
    }
    else {
      if (param_1 < 0x59555956) {
        if (param_1 != 0x55595659) {
          iVar2 = 0x56595559;
LAB_0004c0c0:
          if (param_1 != iVar2) goto LAB_0004c0ec;
        }
      }
      else if (param_1 != 0x59555956) {
        iVar2 = 0x59565955;
        goto LAB_0004c0c0;
      }
LAB_0004c0c4:
      uVar4 = uVar4 * 2;
    }
LAB_0004c0c8:
    *param_2 = uVar4;
    uVar3 = 0;
  }
  uVar4 = 0;
LAB_0004c0ce:
  param_2[1] = uVar3;
  param_2[2] = uVar4;
  return 0;
}


