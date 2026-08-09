/* Function: setRequest   @   0004c724 */
/* Signature: undefined __thiscall setRequest(ExynosCameraFrame * this, uint param_1, bool param_2) */

/* android::ExynosCameraFrame::setRequest(unsigned int, bool) */

void __thiscall
android::ExynosCameraFrame::setRequest(ExynosCameraFrame *this,uint param_1,bool param_2)

{
  uint uVar1;
  
  uVar1 = 2;
  if ((int)param_1 < 0xca) {
    switch(param_1) {
    case 0x66:
      break;
    case 0x67:
switchD_0004c73a_caseD_67:
      uVar1 = 3;
      break;
    case 0x68:
      uVar1 = 4;
      break;
    case 0x69:
switchD_0004c73a_caseD_69:
      uVar1 = 5;
      break;
    default:
      goto switchD_0004c73a_caseD_6a;
    case 0x6b:
switchD_0004c73a_caseD_6b:
      uVar1 = 9;
      break;
    case 0x6f:
switchD_0004c73a_caseD_6f:
      uVar1 = 0x11;
    }
  }
  else {
    if ((int)param_1 < 0xcd) {
      if (param_1 == 0xca) goto switchD_0004c73a_caseD_66;
      if (param_1 == 0xcb) goto switchD_0004c73a_caseD_67;
    }
    else {
      if (param_1 == 0xcd) goto switchD_0004c73a_caseD_69;
      if (param_1 == 0xd5) goto switchD_0004c73a_caseD_6f;
      if (param_1 == 0xd6) goto switchD_0004c73a_caseD_6b;
    }
switchD_0004c73a_caseD_6a:
    uVar1 = param_1 % 100;
    if (0x19 < uVar1) {
      __android_log_print(5,DAT_0004c7d4 + 0x4c7ce,DAT_0004c7d8 + 0x4c7c8,"setRequest",0x561,param_1
                         );
      return;
    }
  }
switchD_0004c73a_caseD_66:
  this[uVar1 % 0x1a + 0x82e0] = (ExynosCameraFrame)param_2;
  return;
}


