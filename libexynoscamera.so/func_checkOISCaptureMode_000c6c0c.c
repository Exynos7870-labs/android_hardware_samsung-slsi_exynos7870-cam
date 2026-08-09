/* Function: checkOISCaptureMode   @   000c6c0c */
/* Signature: undefined __thiscall checkOISCaptureMode(ExynosCamera1Parameters * this, uint param_1) */

/* android::ExynosCamera1Parameters::checkOISCaptureMode(unsigned int) */

void __thiscall
android::ExynosCamera1Parameters::checkOISCaptureMode(ExynosCamera1Parameters *this,uint param_1)

{
  ExynosCamera1Parameters EVar1;
  ExynosCameraActivityFlash *this_00;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr
                      (*(ExynosCameraActivityControl **)(this + 0x8408));
  iVar2 = (**(code **)(*(int *)this + 0xa0))(this);
  if ((iVar2 != 0) ||
     (((((iVar2 = (**(code **)(*(int *)this + 0x118))(this), 1 < iVar2 &&
         (iVar2 = (**(code **)(*(int *)this + 0x118))(this), iVar2 != 2)) &&
        (iVar2 = (**(code **)(*(int *)this + 0x118))(this), iVar2 != 0x14)) &&
       ((iVar2 = (**(code **)(*(int *)this + 0x118))(this), iVar2 != 0x1c &&
        (iVar2 = (**(code **)(*(int *)this + 0x118))(this), iVar2 != 0x11)))) &&
      (iVar2 = (**(code **)(*(int *)this + 0x118))(this), iVar2 != 0x22)))) {
    (**(code **)(*(int *)this + 0x120))(this,0);
    pcVar4 = "DEBUG(%s[%d]: zsl-like capture mode off for special shot";
    uVar5 = 0x1432;
    iVar2 = DAT_000c6e14 + 0xc6c48;
LAB_000c6c46:
    __android_log_print(3,iVar2,pcVar4,"checkOISCaptureMode",uVar5);
    return;
  }
  iVar2 = (**(code **)(*(int *)this + 0x154))(this);
  if ((iVar2 == 0) && (iVar2 = ExynosCameraActivityFlash::getNeedCaptureFlash(this_00), iVar2 == 1))
  {
    (**(code **)(*(int *)this + 0x120))(this,0);
    uVar5 = 0x1440;
    iVar2 = DAT_000c6e0c + 0xc6cd8;
    pcVar4 = (char *)(DAT_000c6e10 + 0xc6cda);
    goto LAB_000c6c46;
  }
  iVar2 = (**(code **)(*(int *)this + 0x124))(this);
  if ((iVar2 < 1) || ((iVar2 = *(int *)(this + 0x842c), iVar2 < 1 || (iVar2 == 0xc)))) {
    EVar1 = this[0x841d];
    uVar5 = getFlashMode(this);
    __android_log_print(3,DAT_000c6e04 + 0xc6d32,DAT_000c6e08 + 0xc6d2a,"checkOISCaptureMode",0x1452
                        ,param_1,EVar1,uVar5);
    EVar1 = this[0x841d];
    uVar3 = getFlashMode(this);
    if (EVar1 == (ExynosCamera1Parameters)0x0) {
      if (uVar3 == 1) {
        if (param_1 != 4) {
          return;
        }
      }
      else {
        if (uVar3 != 2) goto LAB_000c6d96;
        if (param_1 != 4) {
          return;
        }
        iVar2 = ExynosCameraActivityFlash::getNeedFlash(this_00);
        if (iVar2 != 0) {
          return;
        }
      }
    }
    else {
      if (0x10 < uVar3) {
LAB_000c6d96:
        iVar2 = *(int *)this;
        uVar5 = 0;
        goto LAB_000c6da6;
      }
      uVar3 = 1 << (uVar3 & 0xff);
      if ((uVar3 & 0x10110) == 0) {
        if ((uVar3 & 6) == 0) goto LAB_000c6d96;
        if (0x10 < param_1) {
          return;
        }
        if ((1 << (param_1 & 0xff) & 0x10012U) == 0) {
          return;
        }
      }
      else if (param_1 != 0x10) {
        return;
      }
    }
  }
  else {
    __android_log_print(3,DAT_000c6db4 + 0xc6d0a,
                        "DEBUG(%s[%d]: zsl-like multi capture mode on, lls(%d)",
                        "checkOISCaptureMode",0x144d,iVar2);
  }
  iVar2 = *(int *)this;
  uVar5 = 1;
LAB_000c6da6:
                    /* WARNING: Could not recover jumptable at 0x000c6db2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x120))(this,uVar5);
  return;
}


