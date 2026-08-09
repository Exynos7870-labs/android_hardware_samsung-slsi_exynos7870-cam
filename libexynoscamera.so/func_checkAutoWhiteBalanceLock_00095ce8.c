/* Function: checkAutoWhiteBalanceLock   @   00095ce8 */
/* Signature: undefined __thiscall checkAutoWhiteBalanceLock(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkAutoWhiteBalanceLock(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkAutoWhiteBalanceLock
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  char *__s1;
  ExynosCameraActivityFlash *this_00;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0xd0))(this);
  if ((iVar1 != 1) &&
     (__s1 = (char *)android::CameraParameters::get((char *)param_1), __s1 != (char *)0x0)) {
    __android_log_print(3,DAT_00095db4 + 0x95d24,
                        "[CAM_ID(%d)][%s]-DEBUG(%s):strNewAutoWhiteBalanceLock %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_00095db0 + 0x95d20,__s1);
    iVar1 = strcmp(__s1,(char *)(DAT_00095df4 + 0x95d38));
    if ((iVar1 == 0) != (this[0x80ac] != (ExynosCamera1Parameters)0x0)) {
      this_00 = (ExynosCameraActivityFlash *)
                ExynosCameraActivityControl::getFlashMgr
                          (*(ExynosCameraActivityControl **)(this + 0x8408));
      ExynosCameraActivityFlash::setAwbLock(this_00,iVar1 == 0);
      iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
      if (iVar2 != 1) {
        this[0x80ac] = (ExynosCamera1Parameters)(iVar1 == 0);
        setMetaCtlAwbLock((camera2_shot_ext *)(this + 0x1a8),iVar1 == 0);
      }
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_00095df8 + 0x95d9c));
    }
  }
  return 0;
}


