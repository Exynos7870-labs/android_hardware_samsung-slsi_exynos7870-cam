/* Function: m_setMeteringMode   @   000a6b68 */
/* Signature: undefined __thiscall m_setMeteringMode(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::m_setMeteringMode(int) */

void __thiscall
android::ExynosCamera3Parameters::m_setMeteringMode(ExynosCamera3Parameters *this,int param_1)

{
  ExynosCameraActivityFlash *pEVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_000a6c04 + 0xa6b76);
  local_1c = 0;
  uStack_18 = 0;
  if (this[0x8008] == (ExynosCamera3Parameters)0x0) {
    *(int *)(this + 0x800c) = param_1;
    (**(code **)(*(int *)this + 0x34))(this,&uStack_18,&local_1c);
    if (param_1 == 1) {
      uVar2 = 0x65;
    }
    else if (param_1 == 8) {
      uVar2 = 0x67;
    }
    else if (param_1 == 4) {
      uVar2 = 0x66;
    }
    else {
      uVar2 = 100;
    }
    setMetaCtlAeMode(this + 0x120,uVar2);
    pEVar1 = (ExynosCameraActivityFlash *)
             ExynosCamera3RequestResult::getFrameCount
                       (*(ExynosCamera3RequestResult **)(this + 0x8380));
    ExynosCameraActivityFlash::setFlashExposure(pEVar1,uVar2);
  }
  else {
    __android_log_print(3,DAT_000a6c1c + 0xa6ba2,DAT_000a6c20 + 0xa6ba4,*(undefined4 *)(this + 0x1c)
                        ,this + 0x20,"m_setMeteringMode",0xc18);
  }
  if (**(int **)(DAT_000a6c24 + 0xa6bf6) == local_14) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


