/* Function: checkGpsTimeStamp   @   00096710 */
/* Signature: undefined __thiscall checkGpsTimeStamp(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkGpsTimeStamp(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkGpsTimeStamp
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__nptr;
  long lVar1;
  
  __nptr = (char *)android::CameraParameters::get((char *)param_1);
  if (__nptr == (char *)0x0) {
    android::CameraParameters::remove((char *)(this + 400));
    *(undefined4 *)(this + 0x80d0) = 0;
  }
  else {
    __android_log_print(3,DAT_00096790 + 0x9673a,"[CAM_ID(%d)][%s]-DEBUG(%s):strNewGpsTimeStamp %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_0009678c + 0x96736,__nptr);
    lVar1 = atol(__nptr);
    if (*(int *)(this + 0x80d0) != lVar1) {
      *(long *)(this + 0x80d0) = lVar1;
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000967c8 + 0x96762));
    }
  }
  return 0;
}


