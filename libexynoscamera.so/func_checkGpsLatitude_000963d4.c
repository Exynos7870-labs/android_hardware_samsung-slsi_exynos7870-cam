/* Function: checkGpsLatitude   @   000963d4 */
/* Signature: undefined __thiscall checkGpsLatitude(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkGpsLatitude(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkGpsLatitude
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__nptr;
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  
  __nptr = (char *)android::CameraParameters::get((char *)param_1);
  if (__nptr == (char *)0x0) {
    android::CameraParameters::remove((char *)(this + 400));
    *(undefined4 *)(this + 0x80bc) = 0;
    *(undefined4 *)(this + 0x80b8) = 0;
  }
  else {
    atof(__nptr);
    if (*(double *)(this + 0x80b8) != (double)CONCAT44(extraout_r1,extraout_r0)) {
      *(ulonglong *)(this + 0x80b8) = CONCAT44(extraout_r1,extraout_r0);
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_00096444 + 0x96414));
    }
  }
  return 0;
}


