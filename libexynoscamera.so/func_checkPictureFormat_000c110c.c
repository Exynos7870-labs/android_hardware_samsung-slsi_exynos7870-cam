/* Function: checkPictureFormat   @   000c110c */
/* Signature: undefined __stdcall checkPictureFormat(CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkPictureFormat(android::CameraParameters const&) */

undefined4 android::ExynosCamera1Parameters::checkPictureFormat(CameraParameters *param_1)

{
  char *__s1;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  CameraParameters *pCVar4;
  
  __s1 = (char *)android::CameraParameters::getPictureFormat();
  uVar1 = android::CameraParameters::getPictureFormat();
  if (__s1 != (char *)0x0) {
    pCVar4 = param_1 + 0x90;
    __android_log_print(3,DAT_000c11f8 + 0xc1142,"[CAM_ID(%d)][%s]-DEBUG(%s):newPictureFormat %s",
                        *(undefined4 *)(param_1 + 0x88),pCVar4,DAT_000c11f4 + 0xc113e,__s1);
    iVar2 = strcmp(__s1,*(char **)(DAT_000c122c + 0xc1150));
    if (iVar2 == 0) {
      iVar2 = 0x4745504a;
    }
    else {
      iVar2 = strcmp(__s1,(char *)(DAT_000c1230 + 0xc1160));
      if (iVar2 != 0) {
        __android_log_print(6,DAT_000c1248 + 0xc1182,DAT_000c124c + 0xc1178,
                            *(undefined4 *)(param_1 + 0x88),pCVar4,"checkPictureFormat",0x830,__s1);
        return 0xffffffea;
      }
      iVar2 = 0x3132564e;
    }
    iVar3 = (**(code **)(*(int *)param_1 + 200))(param_1);
    if (iVar2 != iVar3) {
      __android_log_print(4,DAT_000c1254 + 0xc11c8,DAT_000c1258 + 0xc11ca,
                          *(undefined4 *)(param_1 + 0x88),pCVar4,DAT_000c1250 + 0xc11c2,0x838,uVar1,
                          __s1);
      m_setPictureFormat((ExynosCamera1Parameters *)param_1,iVar2);
      m_setHwPictureFormat((ExynosCamera1Parameters *)param_1,0x56595559);
      android::CameraParameters::setPictureFormat((char *)(param_1 + 400));
    }
  }
  return 0;
}


