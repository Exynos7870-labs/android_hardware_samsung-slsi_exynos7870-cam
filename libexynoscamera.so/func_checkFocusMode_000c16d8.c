/* Function: checkFocusMode   @   000c16d8 */
/* Signature: undefined __thiscall checkFocusMode(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkFocusMode(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkFocusMode
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  char *__s1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if (iVar1 != 1) {
    __s1 = (char *)android::CameraParameters::get((char *)param_1);
    getSceneMode(this);
    if (__s1 == (char *)0x0) {
      return 0;
    }
    __android_log_print(3,DAT_000c186c + 0xc1720,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewFocusMode %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c1868 + 0xc171c,__s1);
    iVar1 = strcmp(__s1,*(char **)(DAT_000c18a0 + 0xc172e));
    if (iVar1 == 0) {
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000c1928 + 0xc17c8));
      uVar5 = 1;
    }
    else {
      iVar1 = strcmp(__s1,*(char **)(DAT_000c18a4 + 0xc173e));
      if (iVar1 == 0) {
        android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000c1920 + 0xc17de));
        uVar5 = 2;
      }
      else {
        iVar1 = strcmp(__s1,*(char **)(DAT_000c18a8 + 0xc174e));
        if (iVar1 == 0) {
          android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000c1918 + 0xc17f4));
          uVar5 = 4;
        }
        else {
          iVar1 = strcmp(__s1,*(char **)(DAT_000c18ac + 0xc175e));
          if (iVar1 == 0) {
            uVar5 = 8;
          }
          else {
            iVar1 = strcmp(__s1,*(char **)(DAT_000c18b0 + 0xc176e));
            if (iVar1 == 0) {
              uVar5 = 0x10;
            }
            else {
              iVar1 = strcmp(__s1,*(char **)(DAT_000c18b4 + 0xc177e));
              if (iVar1 == 0) {
                uVar5 = 0x20;
              }
              else {
                iVar1 = strcmp(__s1,*(char **)(DAT_000c18b8 + 0xc178e));
                if ((iVar1 == 0) || (iVar1 = strcmp(__s1,"face-priority"), iVar1 == 0)) {
                  uVar5 = 0x40;
                }
                else {
                  iVar1 = strcmp(__s1,(char *)(DAT_000c18cc + 0xc17a8));
                  if (iVar1 != 0) {
                    uVar4 = *(undefined4 *)(this + 0x88);
                    pcVar3 = "[CAM_ID(%d)][%s]-ERR(%s):unmatched focus_mode(%s)";
                    iVar1 = DAT_000c18e0 + 0xc17ba;
                    goto LAB_000c1858;
                  }
                  uVar5 = 0x100;
                }
              }
            }
          }
        }
      }
    }
    uVar2 = getSupportedFocusModes(this);
    if ((uVar2 & uVar5) == 0) {
      uVar4 = *(undefined4 *)(this + 0x88);
      pcVar3 = (char *)(DAT_000c1938 + 0xc1852);
      __s1 = (char *)0x9af;
      iVar1 = DAT_000c1934 + 0xc185a;
LAB_000c1858:
      __android_log_print(6,iVar1,pcVar3,uVar4,this + 0x90,"checkFocusMode",__s1);
      return 0xffffffea;
    }
    m_setFocusMode(this,uVar5);
    android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000c1930 + 0xc1830));
  }
  return 0;
}


