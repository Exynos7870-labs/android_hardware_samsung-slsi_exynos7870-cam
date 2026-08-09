/* Function: checkImageUniqueId   @   000c2104 */
/* Signature: undefined __stdcall checkImageUniqueId(CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkImageUniqueId(android::CameraParameters const&) */

undefined4 android::ExynosCamera1Parameters::checkImageUniqueId(CameraParameters *param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)android::CameraParameters::get((char *)(param_1 + 400));
  if ((((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) || (iVar2 = strcmp(pcVar1,"0"), iVar2 == 0))
     && ((pcVar1 = (char *)getImageUniqueId((ExynosCamera1Parameters *)param_1),
         pcVar1 != (char *)0x0 && (*pcVar1 != '\0')))) {
    __android_log_print(3,DAT_000c2160 + 0xc2140,"DEBUG(%s):newImageUniqueId %s ",
                        DAT_000c2164 + 0xc2144,pcVar1);
    android::CameraParameters::set((char *)(param_1 + 400),(char *)(DAT_000c2188 + 0xc2150));
  }
  return 0;
}


