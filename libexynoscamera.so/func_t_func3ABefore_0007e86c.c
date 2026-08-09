/* Function: t_func3ABefore   @   0007e86c */
/* Signature: undefined __thiscall t_func3ABefore(ExynosCameraActivitySpecialCapture * this, void * param_1) */

/* android::ExynosCameraActivitySpecialCapture::t_func3ABefore(void*) */

undefined4 __thiscall
android::ExynosCameraActivitySpecialCapture::t_func3ABefore
          (ExynosCameraActivitySpecialCapture *this,void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  iVar4 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar4 = *(int *)((int)param_1 + iVar4 * 4 + 0x48);
  if (iVar4 == 0) {
    return 1;
  }
  if (*(int *)(this + 0x18) == 3) {
    iVar5 = *(int *)(this + 0x1c);
    if (iVar5 == 9) {
      if (this[0xe0] != (ExynosCameraActivitySpecialCapture)0x0) {
        this[0xe0] = (ExynosCameraActivitySpecialCapture)0x0;
        *(undefined4 *)(this + 0x18) = 0;
        *(undefined4 *)(this + 0x1c) = 0;
      }
      uVar7 = 0x10a;
      pcVar6 = "DEBUG(%s[%d]):SCAPTURE_STEP_END m_multiCaptureMode(%d)";
      iVar5 = DAT_0007ea84 + 0x7e952;
    }
    else if (iVar5 == 8) {
      *(undefined4 *)(iVar4 + 0x278) = 1;
      if (this[0xe0] != (ExynosCameraActivitySpecialCapture)0x0) {
        *(undefined4 *)(this + 0x1c) = 9;
      }
      pcVar6 = "DEBUG(%s[%d]):SCAPTURE_STEP_WAIT_CAPTURE m_multiCaptureMode(%d)";
      uVar7 = 0x101;
      iVar5 = DAT_0007ead0 + 0x7e972;
    }
    else {
      if (iVar5 != 1) {
        *(undefined4 *)(this + 0x18) = 0;
        goto LAB_0007e9a0;
      }
      if (this[0xe0] == (ExynosCameraActivitySpecialCapture)0x0) {
        *(undefined4 *)(iVar4 + 0x278) = 1;
        *(undefined4 *)(this + 0x1c) = 8;
      }
      else {
        *(undefined4 *)(iVar4 + 0x278) = 0x65;
      }
      uVar7 = 0xfa;
      pcVar6 = (char *)(DAT_0007eb18 + 0x7ea70);
      iVar5 = DAT_0007eb14 + 0x7ea74;
    }
  }
  else {
    if (*(int *)(this + 0x18) != 1) {
      return 1;
    }
    *(undefined4 *)(this + 0x24) = *(undefined4 *)(iVar4 + 0x29a0);
    *(undefined4 *)(iVar4 + 0x21c) = 100;
    iVar3 = DAT_0007eb48;
    iVar2 = DAT_0007eb44;
    iVar1 = DAT_0007eb20;
    iVar5 = DAT_0007eb1c;
    switch(*(undefined4 *)(this + 0x1c)) {
    case 1:
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(iVar4 + 0x214);
      iVar5 = iVar2 + 0x7e8cc;
      *(undefined4 *)(this + 0x48) = *(undefined4 *)(iVar4 + 0x280);
      *(undefined4 *)(this + 0x4c) = *(undefined4 *)(iVar4 + 0x218);
      uVar7 = *(undefined4 *)(iVar4 + 0x284);
      *(undefined4 *)(this + 0x1c) = 2;
      *(undefined4 *)(this + 0x44) = uVar7;
      __android_log_print(3,iVar5,iVar3 + 0x7e8d2,"t_func3ABefore",0xac);
      iVar1 = DAT_0007eb4c;
      *(undefined4 *)(iVar4 + 0x280) = 3;
      *(undefined4 *)(iVar4 + 0x284) = 0x13;
      pcVar6 = (char *)(iVar1 + 0x7e8fe);
      *(undefined4 *)(iVar4 + 0x218) = 1;
      *(undefined4 *)(this + 0x1c) = 4;
      uVar7 = 0xb5;
      break;
    case 2:
      *(undefined4 *)(iVar4 + 0x218) = 1;
      *(undefined4 *)(iVar4 + 0x280) = 3;
      *(undefined4 *)(iVar4 + 0x284) = 0x13;
      iVar4 = DAT_0007eb40;
      iVar5 = DAT_0007eb3c;
      *(undefined4 *)(this + 0x1c) = 4;
      uVar7 = 0xbd;
      iVar5 = iVar5 + 0x7e996;
      pcVar6 = (char *)(iVar4 + 0x7e998);
      break;
    default:
      this[0x60] = (ExynosCameraActivitySpecialCapture)0x0;
      *(undefined4 *)(this + 0x5c) = 0;
LAB_0007e9a0:
      *(undefined4 *)(this + 0x1c) = 0;
      return 1;
    case 4:
      *(undefined4 *)(this + 0x5c) = 0;
      *(undefined4 *)(iVar4 + 0x218) = 1;
      *(undefined4 *)(iVar4 + 0x280) = 3;
      *(undefined4 *)(iVar4 + 0x284) = 0x13;
      iVar4 = DAT_0007eb38;
      iVar5 = DAT_0007eb34;
      *(undefined4 *)(this + 0x1c) = 5;
      uVar7 = 0xc5;
      iVar5 = iVar5 + 0x7e9c6;
      pcVar6 = (char *)(iVar4 + 0x7e9c8);
      break;
    case 5:
      *(undefined4 *)(iVar4 + 0x218) = 1;
      *(undefined4 *)(iVar4 + 0x280) = 3;
      *(undefined4 *)(iVar4 + 0x284) = 0x13;
      iVar4 = DAT_0007eb30;
      iVar5 = DAT_0007eb2c;
      *(undefined4 *)(this + 0x1c) = 6;
      uVar7 = 0xcc;
      iVar5 = iVar5 + 0x7e9e6;
      pcVar6 = (char *)(iVar4 + 0x7e9e8);
      break;
    case 6:
      *(undefined4 *)(iVar4 + 0x280) = 3;
      *(undefined4 *)(iVar4 + 0x284) = 0x13;
      iVar1 = DAT_0007eb28;
      iVar5 = DAT_0007eb24;
      *(undefined4 *)(iVar4 + 0x218) = *(undefined4 *)(this + 0x4c);
      iVar5 = iVar5 + 0x7e9fe;
      pcVar6 = (char *)(iVar1 + 0x7ea02);
      *(undefined4 *)(iVar4 + 0x214) = *(undefined4 *)(this + 0x40);
      *(undefined4 *)(this + 0x1c) = 7;
      uVar7 = 0xd4;
      break;
    case 7:
      *(undefined4 *)(iVar4 + 0x284) = *(undefined4 *)(this + 0x44);
      iVar5 = iVar5 + 0x7ea1c;
      pcVar6 = (char *)(iVar1 + 0x7ea20);
      *(undefined4 *)(iVar4 + 0x280) = *(undefined4 *)(this + 0x48);
      *(undefined4 *)(iVar4 + 0x218) = *(undefined4 *)(this + 0x4c);
      *(undefined4 *)(iVar4 + 0x214) = *(undefined4 *)(this + 0x40);
      *(undefined4 *)(this + 0x1c) = 8;
      uVar7 = 0xdc;
      break;
    case 8:
      *(undefined4 *)(this + 0x1c) = 8;
      *(undefined4 *)(iVar4 + 0x284) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(iVar4 + 0x280) = *(undefined4 *)(this + 0x48);
      *(undefined4 *)(iVar4 + 0x218) = *(undefined4 *)(this + 0x4c);
      *(undefined4 *)(iVar4 + 0x214) = *(undefined4 *)(this + 0x40);
      return 1;
    }
  }
  __android_log_print(3,iVar5,pcVar6,"t_func3ABefore",uVar7);
  return 1;
}


