/* Function: checkColorEffectMode   @   00095ec4 */
/* Signature: undefined __thiscall checkColorEffectMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkColorEffectMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkColorEffectMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  char *__s1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if ((iVar1 == 1) ||
     (__s1 = (char *)android::CameraParameters::get((char *)param_1), __s1 == (char *)0x0)) {
LAB_0009606a:
    uVar4 = 0;
  }
  else {
    __android_log_print(3,DAT_000960a0 + 0x95f06,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewEffectMode %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_0009609c + 0x95f02,__s1);
    iVar1 = strcmp(__s1,*(char **)(DAT_000960d4 + 0x95f14));
    if (iVar1 == 0) {
      uVar5 = 1;
LAB_00096012:
      if (((*(uint *)(*(int *)(this + 0x8138) + 0xaa8) & uVar5) != 0) ||
         ((*(uint *)(*(int *)(this + 0x8138) + 0xaac) & uVar5) != 0)) {
        uVar2 = getColorEffectMode(this);
        if (uVar2 != uVar5) {
          m_setColorEffectMode(this,uVar5);
          android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_00096148 + 0x96042));
          pthread_mutex_lock((pthread_mutex_t *)(this + 0x83f8));
          *(int *)(this + 0x83fc) = *(int *)(this + 0x8400) + 1;
          pthread_mutex_unlock((pthread_mutex_t *)(this + 0x83f8));
        }
        goto LAB_0009606a;
      }
      uVar4 = *(undefined4 *)(this + 0x88);
      iVar3 = DAT_00096150 + 0x96084;
      __s1 = (char *)0xe52;
      iVar1 = DAT_0009614c + 0x9608c;
    }
    else {
      iVar1 = strcmp(__s1,*(char **)(DAT_000960d8 + 0x95f24));
      if (iVar1 == 0) {
        uVar5 = 2;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,*(char **)(DAT_000960dc + 0x95f34));
      if (iVar1 == 0) {
        uVar5 = 4;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,*(char **)(DAT_000960e0 + 0x95f44));
      if (iVar1 == 0) {
        uVar5 = 8;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,*(char **)(DAT_000960e4 + 0x95f54));
      if (iVar1 == 0) {
        uVar5 = 0x10;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,*(char **)(DAT_000960e8 + 0x95f64));
      if (iVar1 == 0) {
        uVar5 = 0x20;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,*(char **)(DAT_000960ec + 0x95f72));
      if (iVar1 == 0) {
        uVar5 = 0x40;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,*(char **)(DAT_000960f0 + 0x95f80));
      if (iVar1 == 0) {
        uVar5 = 0x80;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,*(char **)(DAT_000960f4 + 0x95f8e));
      if (iVar1 == 0) {
        uVar5 = 0x100;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,(char *)(DAT_000960f8 + 0x95f9e));
      if (iVar1 == 0) {
        uVar5 = 0x400;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,"point-red-yellow");
      if (iVar1 == 0) {
        uVar5 = 0x200;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,"vintage-cold");
      if (iVar1 == 0) {
        uVar5 = 0x1000;
        goto LAB_00096012;
      }
      iVar1 = strcmp(__s1,"beauty");
      if (iVar1 == 0) {
        uVar5 = 0x2000;
        goto LAB_00096012;
      }
      uVar4 = *(undefined4 *)(this + 0x88);
      iVar1 = DAT_00096140 + 0x95fce;
      iVar3 = DAT_00096144 + 0x95fd0;
    }
    __android_log_print(6,iVar1,iVar3,uVar4,this + 0x90,"checkColorEffectMode",__s1);
    uVar4 = 0xffffffea;
  }
  return uVar4;
}


