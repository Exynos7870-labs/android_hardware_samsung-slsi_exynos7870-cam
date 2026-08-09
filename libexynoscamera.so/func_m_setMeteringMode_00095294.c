/* Function: m_setMeteringMode   @   00095294 */
/* Signature: undefined __thiscall m_setMeteringMode(ExynosCamera1Parameters * this, int param_1) */

/* android::ExynosCamera1Parameters::m_setMeteringMode(int) */

void __thiscall
android::ExynosCamera1Parameters::m_setMeteringMode(ExynosCamera1Parameters *this,int param_1)

{
  ExynosCameraActivityFlash *pEVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00095354 + 0x952a2);
  local_1c = 0;
  uStack_18 = 0;
  if (this[0x8090] != (ExynosCamera1Parameters)0x0) {
    __android_log_print(3,DAT_0009536c + 0x952cc,"[CAM_ID(%d)][%s]-DEBUG(%s):autoExposure is Locked"
                        ,*(undefined4 *)(this + 0x88),this + 0x90,"m_setMeteringMode");
    goto LAB_0009533e;
  }
  *(int *)(this + 0x8094) = param_1;
  (**(code **)(*(int *)this + 0x34))(this,&uStack_18,&local_1c);
  if (param_1 < 0x10) {
    if (param_1 == 1) {
      uVar2 = 0x65;
    }
    else if (param_1 == 4) {
      uVar2 = 0x66;
    }
    else {
      if (param_1 != 8) goto LAB_0009531e;
      uVar2 = 0x67;
    }
  }
  else if (param_1 < 0x40) {
    if (param_1 == 0x10) {
      uVar2 = 0x68;
    }
    else if (param_1 == 0x20) {
      uVar2 = 0x6a;
    }
    else {
LAB_0009531e:
      uVar2 = 100;
    }
  }
  else if (param_1 == 0x40) {
    uVar2 = 0x6b;
  }
  else {
    if (param_1 != 0x80) goto LAB_0009531e;
    uVar2 = 0x69;
  }
  setMetaCtlAeMode(this + 0x1a8,uVar2);
  pEVar1 = (ExynosCameraActivityFlash *)
           ExynosCameraActivityControl::getFlashMgr
                     (*(ExynosCameraActivityControl **)(this + 0x8408));
  ExynosCameraActivityFlash::setFlashExposure(pEVar1,uVar2);
LAB_0009533e:
  if (**(int **)(DAT_000953a4 + 0x95346) != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


