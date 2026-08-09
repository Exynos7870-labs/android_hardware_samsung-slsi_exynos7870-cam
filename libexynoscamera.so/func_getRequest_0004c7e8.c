/* Function: getRequest   @   0004c7e8 */
/* Signature: undefined __thiscall getRequest(ExynosCameraFrame * this, uint param_1) */

/* android::ExynosCameraFrame::getRequest(unsigned int) */

bool __thiscall android::ExynosCameraFrame::getRequest(ExynosCameraFrame *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = 2;
  if ((int)param_1 < 0xca) {
    switch(param_1) {
    case 0x66:
      break;
    case 0x67:
switchD_0004c7f8_caseD_67:
      uVar1 = 3;
      break;
    case 0x68:
      uVar1 = 4;
      break;
    case 0x69:
switchD_0004c7f8_caseD_69:
      uVar1 = 5;
      break;
    default:
      goto switchD_0004c7f8_caseD_6a;
    case 0x6b:
switchD_0004c7f8_caseD_6b:
      uVar1 = 9;
      break;
    case 0x6f:
switchD_0004c7f8_caseD_6f:
      uVar1 = 0x11;
    }
  }
  else {
    if ((int)param_1 < 0xcd) {
      if (param_1 == 0xca) goto switchD_0004c7f8_caseD_66;
      if (param_1 == 0xcb) goto switchD_0004c7f8_caseD_67;
    }
    else {
      if (param_1 == 0xcd) goto switchD_0004c7f8_caseD_69;
      if (param_1 == 0xd5) goto switchD_0004c7f8_caseD_6f;
      if (param_1 == 0xd6) goto switchD_0004c7f8_caseD_6b;
    }
switchD_0004c7f8_caseD_6a:
    uVar1 = param_1 % 100;
    if (0x19 < uVar1) {
      __android_log_print(5,DAT_0004c89c + 0x4c892,DAT_0004c8a0 + 0x4c88c,"getRequest",0x587,param_1
                         );
      return false;
    }
  }
switchD_0004c7f8_caseD_66:
  return this[uVar1 % 0x1a + 0x82e0] != (ExynosCameraFrame)0x0;
}


