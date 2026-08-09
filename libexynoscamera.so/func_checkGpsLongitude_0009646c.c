/* Function: checkGpsLongitude   @   0009646c */
/* Signature: undefined __thiscall checkGpsLongitude(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkGpsLongitude(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkGpsLongitude
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__nptr;
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  
  __nptr = (char *)android::CameraParameters::get((char *)param_1);
  if (__nptr == (char *)0x0) {
    android::CameraParameters::remove((char *)(this + 400));
    *(undefined4 *)(this + 0x80c4) = 0;
    *(undefined4 *)(this + 0x80c0) = 0;
  }
  else {
    atof(__nptr);
    if (*(double *)(this + 0x80c0) != (double)CONCAT44(extraout_r1,extraout_r0)) {
      *(ulonglong *)(this + 0x80c0) = CONCAT44(extraout_r1,extraout_r0);
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000964dc + 0x964ac));
    }
  }
  return 0;
}


