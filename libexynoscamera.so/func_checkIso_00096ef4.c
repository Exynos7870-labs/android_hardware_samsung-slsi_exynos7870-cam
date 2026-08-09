/* Function: checkIso   @   00096ef4 */
/* Signature: undefined __thiscall checkIso(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* WARNING: Type propagation algorithm not settling */
/* android::ExynosCamera1Parameters::checkIso(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkIso(ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint local_24 [3];
  
  local_24[2] = **(int **)(DAT_00096fc0 + 0x96f04);
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_00096fcc + 0x96f2c,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewISO %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_00096fc8 + 0x96f28,__s1);
    iVar1 = strcmp(__s1,(char *)(DAT_00096ff8 + 0x96f3e));
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = atoi(__s1);
      if (uVar2 == 0) {
        __android_log_print(6,DAT_00097008 + 0x96f60,
                            "[CAM_ID(%d)][%s]-ERR(%s):Invalid iso value(%s)",
                            *(undefined4 *)(this + 0x88),this + 0x90,"checkIso",__s1);
        goto LAB_00096fa6;
      }
    }
    local_24[0] = 0;
    local_24[1] = 1;
    getMetaCtlIso((camera2_shot_ext *)(this + 0x1a8),(aa_isomode *)(local_24 + 1),local_24);
    if (local_24[0] != uVar2) {
      uVar3 = 2;
      if (uVar2 == 0) {
        uVar3 = 1;
      }
      setMetaCtlIso((camera2_shot_ext *)(this + 0x1a8),uVar3,uVar2);
      android::CameraParameters::set((char *)(this + 400),"iso");
    }
  }
LAB_00096fa6:
  iVar1 = **(int **)(DAT_0009703c + 0x96fae) - local_24[2];
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


