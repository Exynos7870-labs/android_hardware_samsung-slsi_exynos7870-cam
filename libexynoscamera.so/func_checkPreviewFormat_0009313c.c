/* Function: checkPreviewFormat   @   0009313c */
/* Signature: undefined __stdcall checkPreviewFormat(CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkPreviewFormat(android::CameraParameters const&) */

undefined4 android::ExynosCamera1Parameters::checkPreviewFormat(CameraParameters *param_1)

{
  CameraParameters CVar1;
  char *__s1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  CameraParameters *pCVar6;
  
  __s1 = (char *)android::CameraParameters::getPreviewFormat();
  uVar2 = android::CameraParameters::getPreviewFormat();
  iVar3 = (**(code **)(*(int *)param_1 + 0x40))(param_1);
  pCVar6 = param_1 + 0x90;
  __android_log_print(3,DAT_000932b0 + 0x93176,"[CAM_ID(%d)][%s]-DEBUG(%s):newPreviewFormat: %s",
                      *(undefined4 *)(param_1 + 0x88),pCVar6,DAT_000932ac + 0x93172,__s1);
  iVar4 = strcmp(__s1,*(char **)(DAT_000932e4 + 0x93188));
  if (iVar4 == 0) {
    uVar5 = 0x50424752;
  }
  else {
    iVar4 = strcmp(__s1,*(char **)(DAT_000932e8 + 0x931a0));
    if (iVar4 == 0) {
      uVar5 = 0x34424752;
    }
    else {
      iVar4 = strcmp(__s1,*(char **)(DAT_000932ec + 0x931ae));
      uVar5 = 0x3132564e;
      if (iVar4 != 0) {
        iVar4 = strcmp(__s1,*(char **)(DAT_000932f0 + 0x931c0));
        if (iVar4 == 0) {
          uVar5 = 0x32315659;
        }
        else {
          iVar4 = strcmp(__s1,"yuv420sp_custom");
          if (iVar4 == 0) {
            uVar5 = 0x32315654;
          }
          else {
            iVar4 = strcmp(__s1,"yuv422i");
            if (iVar4 == 0) {
              uVar5 = 0x56595559;
            }
            else {
              iVar4 = strcmp(__s1,"yuv422p");
              if (iVar4 == 0) {
                uVar5 = 0x50323234;
              }
            }
          }
        }
      }
    }
  }
  *(undefined4 *)(param_1 + 0x7fa0) = uVar5;
  android::CameraParameters::setPreviewFormat((char *)(param_1 + 400));
  if (iVar3 != 0x31324d4e) {
    *(undefined4 *)(param_1 + 0x8034) = 0x31324d4e;
    __android_log_print(4,DAT_00093318 + 0x9325e,DAT_0009331c + 0x93260,
                        *(undefined4 *)(param_1 + 0x88),pCVar6,DAT_00093314 + 0x93258,0x677,uVar2,
                        __s1);
    pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8404));
    CVar1 = param_1[0x840c];
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8404));
    if (CVar1 != (CameraParameters)0x0) {
      __android_log_print(3,DAT_00093334 + 0x9329a,DAT_00093338 + 0x93292,
                          *(undefined4 *)(param_1 + 0x88),pCVar6,"checkPreviewFormat",0x67a,uVar2,
                          __s1);
      m_setRestartPreviewChecked((ExynosCamera1Parameters *)param_1,true);
    }
  }
  return 0;
}


