/* Function: checkSTRCaptureMode   @   000c89bc */
/* Signature: undefined __thiscall checkSTRCaptureMode(ExynosCamera1Parameters * this) */

/* android::ExynosCamera1Parameters::checkSTRCaptureMode() */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkSTRCaptureMode(ExynosCamera1Parameters *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = (**(code **)(*(int *)this + 0x114))(this);
  if (((iVar1 == 1) && (iVar1 = (**(code **)(*(int *)this + 0xa8))(this), iVar1 < 1)) &&
     (iVar1 = (**(code **)(*(int *)this + 0xa0))(this), iVar1 != 1)) {
    if (this[0x8121] == (ExynosCamera1Parameters)0x0) {
      uVar2 = *(undefined4 *)(this + 0x88);
      uVar3 = 0x1a56;
      iVar1 = DAT_000c8b24 + 0xc8a5c;
    }
    else {
      iVar1 = (**(code **)(*(int *)this + 0x154))(this);
      if ((iVar1 == 3) ||
         (((iVar1 = (**(code **)(*(int *)this + 0x118))(this), iVar1 != 1 &&
           (iVar1 = (**(code **)(*(int *)this + 0x118))(this), iVar1 != 2)) &&
          (iVar1 = (**(code **)(*(int *)this + 0x118))(this), iVar1 != 10)))) {
        uVar2 = *(undefined4 *)(this + 0x88);
        uVar3 = 0x1a52;
        iVar1 = DAT_000c8af0 + 0xc8a42;
        goto LAB_000c8a04;
      }
      uVar2 = *(undefined4 *)(this + 0x88);
      uVar3 = 0x1a4f;
      iVar1 = DAT_000c8ac0 + 0xc8aa0;
    }
    __android_log_print(3,iVar1,"[CAM_ID(%d)][%s]-[STR_CAPTURE] %s[%d]: true",uVar2,this + 0x90,
                        "checkSTRCaptureMode",uVar3);
    uVar2 = 1;
  }
  else {
    uVar2 = *(undefined4 *)(this + 0x88);
    uVar3 = 0x1a46;
    iVar1 = DAT_000c8b28 + 0xc8a06;
LAB_000c8a04:
    __android_log_print(3,iVar1,"[CAM_ID(%d)][%s]-[STR_CAPTURE] %s[%d]: false",uVar2,this + 0x90,
                        "checkSTRCaptureMode",uVar3);
    uVar2 = 0;
  }
  return uVar2;
}


