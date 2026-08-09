/* Function: checkWhiteBalanceMode   @   000958e8 */
/* Signature: undefined __thiscall checkWhiteBalanceMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkWhiteBalanceMode(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkWhiteBalanceMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  char *__s1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  aa_awbmode aaStack_1c [4];
  int local_18;
  
  local_18 = **(int **)(DAT_00095a6c + 0x958f6);
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if ((iVar1 == 1) ||
     (__s1 = (char *)android::CameraParameters::get((char *)param_1), __s1 == (char *)0x0))
  goto LAB_00095a2c;
  __android_log_print(3,DAT_00095a78 + 0x95934,"[CAM_ID(%d)][%s]-DEBUG(%s):newWhiteBalance %s",
                      *(undefined4 *)(this + 0x88),this + 0x90,DAT_00095a74 + 0x95930,__s1);
  iVar1 = strcmp(__s1,*(char **)(DAT_00095aac + 0x95942));
  if (iVar1 == 0) {
    uVar5 = 1;
LAB_000959de:
    iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(*(int *)(this + 0x8138) + 0xabc);
    }
    if ((uVar2 & uVar5) == 0) {
      uVar4 = *(undefined4 *)(this + 0x88);
      pcVar3 = (char *)(DAT_00095b24 + 0x95a58);
      __s1 = (char *)0xd4e;
      iVar1 = DAT_00095b20 + 0x95a60;
      goto LAB_00095a5e;
    }
    if (*(int *)(this + 0x809c) != 1) {
LAB_00095a2c:
      uVar4 = 0;
      goto LAB_00095a2e;
    }
    getMetaCtlAwbMode((camera2_shot_ext *)(this + 0x1a8),aaStack_1c);
    iVar1 = m_setWhiteBalanceMode(this,uVar5);
    if (iVar1 == 0) {
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_00095b1c + 0x95a24));
      goto LAB_00095a2c;
    }
  }
  else {
    iVar1 = strcmp(__s1,*(char **)(DAT_00095ab0 + 0x95950));
    if (iVar1 == 0) {
      uVar5 = 2;
      goto LAB_000959de;
    }
    iVar1 = strcmp(__s1,*(char **)(DAT_00095ab4 + 0x9595e));
    if (iVar1 == 0) {
      uVar5 = 4;
      goto LAB_000959de;
    }
    iVar1 = strcmp(__s1,*(char **)(DAT_00095ab8 + 0x9596c));
    if (iVar1 == 0) {
      uVar5 = 8;
      goto LAB_000959de;
    }
    iVar1 = strcmp(__s1,*(char **)(DAT_00095abc + 0x9597a));
    if (iVar1 == 0) {
      uVar5 = 0x10;
      goto LAB_000959de;
    }
    iVar1 = strcmp(__s1,*(char **)(DAT_00095ac0 + 0x95988));
    if (iVar1 == 0) {
      uVar5 = 0x20;
      goto LAB_000959de;
    }
    iVar1 = strcmp(__s1,*(char **)(DAT_00095ac4 + 0x95996));
    if (iVar1 == 0) {
      uVar5 = 0x40;
      goto LAB_000959de;
    }
    iVar1 = strcmp(__s1,*(char **)(DAT_00095ac8 + 0x959a4));
    if (iVar1 == 0) {
      uVar5 = 0x80;
      goto LAB_000959de;
    }
    uVar4 = *(undefined4 *)(this + 0x88);
    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s):Invalid white balance(%s)";
    iVar1 = DAT_00095ae4 + 0x959ba;
LAB_00095a5e:
    __android_log_print(6,iVar1,pcVar3,uVar4,this + 0x90,"checkWhiteBalanceMode",__s1);
  }
  uVar4 = 0xffffffea;
LAB_00095a2e:
  if (**(int **)(DAT_00095b28 + 0x95a36) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


