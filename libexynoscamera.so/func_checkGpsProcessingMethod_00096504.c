/* Function: checkGpsProcessingMethod   @   00096504 */
/* Signature: undefined __thiscall checkGpsProcessingMethod(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkGpsProcessingMethod(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkGpsProcessingMethod
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s;
  size_t __n;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)android::CameraParameters::get((char *)param_1);
  if (__s == (char *)0x0) {
    android::CameraParameters::remove((char *)(this + 400));
    __aeabi_memclr(this + 0x82bb,100);
  }
  else {
    __android_log_print(3,DAT_000965a0 + 0x9652e,
                        "[CAM_ID(%d)][%s]-DEBUG(%s):strNewGpsProcessingMethod %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_0009659c + 0x9652a,__s);
    __n = strlen(__s);
    sVar1 = strlen((char *)(this + 0x82bb));
    if ((__n != sVar1) || (iVar2 = strncmp(__s,(char *)(this + 0x82bb),__n), iVar2 != 0)) {
      m_setGpsProcessingMethod(this,__s);
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000965dc + 0x9656e));
    }
  }
  return 0;
}


