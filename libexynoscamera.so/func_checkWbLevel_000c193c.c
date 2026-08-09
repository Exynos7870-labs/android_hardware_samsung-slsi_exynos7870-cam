/* Function: checkWbLevel   @   000c193c */
/* Signature: undefined __thiscall checkWbLevel(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkWbLevel(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkWbLevel
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_000c19d0 + 0xc194a);
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  getMetaCtlWbLevel((camera2_shot_ext *)(this + 0x1a8),&local_1c);
  if (iVar1 + 4U < 9) {
    __android_log_print(3,DAT_000c19e0 + 0xc1996,"DEBUG(%s):newWbLevel %d",DAT_000c19e4 + 0xc199a,
                        iVar1);
    if (local_1c + -5 != iVar1) {
      setMetaCtlWbLevel((camera2_shot_ext *)(this + 0x1a8),iVar1 + 5);
      android::CameraParameters::set((char *)(this + 400),0xc19d4);
    }
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_000c1a00 + 0xc1982,
                        "ERR(%s): Invalide WbLevel (Min: %d, Max: %d, Value: %d)","checkWbLevel",
                        0xfffffffc,4,iVar1);
    uVar2 = 0xffffffea;
  }
  if (**(int **)(DAT_000c1a4c + 0xc19c2) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


