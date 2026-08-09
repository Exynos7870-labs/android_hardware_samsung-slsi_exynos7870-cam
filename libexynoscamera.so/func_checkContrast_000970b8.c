/* Function: checkContrast   @   000970b8 */
/* Signature: undefined __thiscall checkContrast(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkContrast(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkContrast
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  uint uVar2;
  uint local_20;
  int local_1c;
  
  local_1c = **(int **)(DAT_000971b0 + 0x970c8);
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    uVar2 = 3;
    __android_log_print(3,DAT_000971c4 + 0x970f0,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewContrast %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000971c0 + 0x970ec,__s1);
    iVar1 = strcmp(__s1,(char *)(DAT_000971f8 + 0x97102));
    if (iVar1 != 0) {
      iVar1 = strcmp(__s1,"-2");
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        iVar1 = strcmp(__s1,"-1");
        if (iVar1 == 0) {
          uVar2 = 2;
        }
        else {
          iVar1 = strcmp(__s1,"0");
          if (iVar1 == 0) {
            uVar2 = 3;
          }
          else {
            iVar1 = strcmp(__s1,"1");
            if (iVar1 == 0) {
              uVar2 = 4;
            }
            else {
              iVar1 = strcmp(__s1,"2");
              if (iVar1 != 0) {
                __android_log_print(6,DAT_00097220 + 0x9714a,
                                    "[CAM_ID(%d)][%s]-ERR(%s):Invalid contrast value(%s)",
                                    *(undefined4 *)(this + 0x88),this + 0x90,"checkContrast",__s1);
                goto LAB_00097194;
              }
              uVar2 = 5;
            }
          }
        }
      }
    }
    local_20 = 0;
    getMetaCtlContrast((camera2_shot_ext *)(this + 0x1a8),&local_20);
    if (local_20 != uVar2) {
      setMetaCtlContrast((camera2_shot_ext *)(this + 0x1a8),uVar2);
      android::CameraParameters::set((char *)(this + 400),"contrast");
    }
  }
LAB_00097194:
  iVar1 = **(int **)(DAT_00097258 + 0x9719c) - local_1c;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


