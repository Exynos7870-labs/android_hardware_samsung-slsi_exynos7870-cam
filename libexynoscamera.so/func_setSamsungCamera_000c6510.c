/* Function: setSamsungCamera   @   000c6510 */
/* Signature: undefined __thiscall setSamsungCamera(ExynosCamera1Parameters * this, bool param_1) */

/* android::ExynosCamera1Parameters::setSamsungCamera(bool) */

void __thiscall
android::ExynosCamera1Parameters::setSamsungCamera(ExynosCamera1Parameters *this,bool param_1)

{
  ExynosCameraActivityAutofocus *this_00;
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  char *pcVar5;
  ExynosCamera1Parameters *pEVar6;
  String8 aSStack_24 [4];
  String8 local_20 [4];
  int local_1c;
  
  local_1c = **(int **)(DAT_000c66fc + 0xc6520);
  android::String8::String8(local_20);
  this_00 = (ExynosCameraActivityAutofocus *)
            ExynosCameraScalableSensor::getMode(*(ExynosCameraScalableSensor **)(this + 0x8408));
  this[0x8121] = (ExynosCamera1Parameters)param_1;
  ExynosCameraActivityAutofocus::setSamsungCamera(this_00,(uint)param_1);
  iVar1 = getZoomSupported(this);
  if (iVar1 == 1) {
    iVar1 = getMaxZoomLevel(this);
    __android_log_print(4,DAT_000c6714 + 0xc655c,
                        "INFO(%s):change MaxZoomLevel and ZoomRatio List.(%d)","setSamsungCamera",
                        iVar1);
    pEVar6 = this + 400;
    if (0 < iVar1) {
      android::CameraParameters::set((char *)pEVar6,*(char **)(DAT_000c6778 + 0xc6572));
      iVar2 = getSmoothZoomSupported(this);
      if (iVar2 == 1) {
        pcVar5 = *(char **)(DAT_000c6788 + 0xc658c);
      }
      else {
        pcVar5 = *(char **)(DAT_000c6780 + 0xc660e);
      }
      android::CameraParameters::set((char *)pEVar6,pcVar5);
      android::CameraParameters::set((char *)pEVar6,*(int *)(DAT_000c6790 + 0xc661e));
      android::CameraParameters::set((char *)pEVar6,*(int *)(DAT_000c6794 + 0xc662c));
      fVar4 = (float)(**(code **)(*(int *)this + 0x194))(this);
      android::String8::setTo((char *)local_20);
      iVar1 = getZoomRatioList(local_20,iVar1,(int)fVar4,(int *)(*(int *)(this + 0x8138) + 0x28c));
      if (iVar1 == 0) {
        pcVar5 = *(char **)(DAT_000c67a4 + 0xc6680);
      }
      else {
        pcVar5 = *(char **)(DAT_000c679c + 0xc6674);
      }
      android::CameraParameters::set((char *)pEVar6,pcVar5);
      android::CameraParameters::set((char *)pEVar6,(char *)(DAT_000c67a8 + 0xc6690));
      goto LAB_000c6694;
    }
    android::CameraParameters::set((char *)pEVar6,*(char **)(DAT_000c6764 + 0xc65d0));
    android::CameraParameters::set((char *)pEVar6,*(char **)(DAT_000c676c + 0xc65e2));
    android::CameraParameters::set((char *)pEVar6,*(int *)(DAT_000c6770 + 0xc65f0));
    piVar3 = (int *)(DAT_000c6774 + 0xc65fc);
  }
  else {
    pEVar6 = this + 400;
    android::CameraParameters::set((char *)pEVar6,*(char **)(DAT_000c6700 + 0xc659c));
    android::CameraParameters::set((char *)pEVar6,*(char **)(DAT_000c6708 + 0xc65ae));
    android::CameraParameters::set((char *)pEVar6,*(int *)(DAT_000c670c + 0xc65bc));
    piVar3 = (int *)(DAT_000c6710 + 0xc65c8);
  }
  android::CameraParameters::set((char *)(this + 400),*piVar3);
LAB_000c6694:
  android::String8::setTo((char *)local_20);
  android::String8::format
            ((char *)aSStack_24,DAT_000c67b8 + 0xc66b0,*(undefined4 *)(DAT_000c67b4 + 0xc66aa),
             DAT_000c67bc + 0xc66b2);
  android::String8::setTo(local_20);
  android::String8::~String8(aSStack_24);
  android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000c67c0 + 0xc66ce));
  android::CameraParameters::setPictureFormat((char *)(this + 400));
  android::String8::~String8(local_20);
  if (**(int **)(DAT_000c67c4 + 0xc66ea) != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


