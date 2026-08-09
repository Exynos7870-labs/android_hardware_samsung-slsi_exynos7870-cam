/* Function: checkFlashMode   @   0009569c */
/* Signature: undefined __thiscall checkFlashMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkFlashMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkFlashMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  char *__s1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  ExynosCamera1Parameters *pEVar6;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if ((iVar1 != 1) &&
     (__s1 = (char *)android::CameraParameters::get((char *)param_1), __s1 != (char *)0x0)) {
    pEVar6 = this + 0x90;
    __android_log_print(3,DAT_000957fc + 0x956de,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewFlashMode %s",
                        *(undefined4 *)(this + 0x88),pEVar6,DAT_000957f8 + 0x956da,__s1);
    iVar1 = strcmp(__s1,*(char **)(DAT_00095830 + 0x956ec));
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    else {
      iVar1 = strcmp(__s1,*(char **)(DAT_00095834 + 0x956fa));
      if (iVar1 == 0) {
        uVar5 = 2;
      }
      else {
        iVar1 = strcmp(__s1,*(char **)(DAT_00095838 + 0x95708));
        if (iVar1 == 0) {
          uVar5 = 4;
        }
        else {
          iVar1 = strcmp(__s1,*(char **)(DAT_0009583c + 0x95716));
          if (iVar1 == 0) {
            uVar5 = 8;
          }
          else {
            iVar1 = strcmp(__s1,*(char **)(DAT_00095840 + 0x95724));
            if (iVar1 != 0) {
              iVar4 = *(int *)(this + 0x88);
              iVar1 = DAT_00095854 + 0x9573a;
              pcVar3 = (char *)(DAT_00095858 + 0x9573c);
              goto LAB_000957e6;
            }
            uVar5 = 0x10;
          }
        }
      }
    }
    iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
    if (iVar1 == 1) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(uint *)(*(int *)(this + 0x8138) + 0xab0);
    }
    if ((uVar2 & uVar5) == 0) {
      iVar1 = getSamsungCamera(this);
      iVar4 = *(int *)(this + 0x88);
      if (iVar1 != 1 || iVar4 != 1) {
        pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): Flash mode(%s) is not supported!";
        __s1 = (char *)0xcf7;
        iVar1 = DAT_0009585c + 0x957e8;
LAB_000957e6:
        __android_log_print(6,iVar1,pcVar3,iVar4,pEVar6,"checkFlashMode",__s1);
        return 0xffffffea;
      }
      __android_log_print(3,DAT_000958a0 + 0x957a0,DAT_000958a4 + 0x95796,1,pEVar6,"checkFlashMode",
                          0xcf2);
    }
    if (*(uint *)(this + 0x80a4) != uVar5) {
      *(uint *)(this + 0x80a4) = uVar5;
      ExynosCameraActivityControl::setFlashMode
                (*(ExynosCameraActivityControl **)(this + 0x8408),uVar5);
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000958a8 + 0x957c4));
    }
  }
  return 0;
}


