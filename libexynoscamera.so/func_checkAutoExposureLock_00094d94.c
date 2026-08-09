/* Function: checkAutoExposureLock   @   00094d94 */
/* Signature: undefined __thiscall checkAutoExposureLock(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkAutoExposureLock(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkAutoExposureLock
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  ExynosCameraActivityFlash *this_00;
  int iVar2;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  if (__s1 != (char *)0x0) {
    __android_log_print(3,DAT_00094e54 + 0x94dc2,"[CAM_ID(%d)][%s]-DEBUG(%s):newAutoExposureLock %s"
                        ,*(undefined4 *)(this + 0x88),this + 0x90,DAT_00094e50 + 0x94dbe,__s1);
    iVar1 = strcmp(__s1,(char *)(DAT_00094e8c + 0x94dd6));
    if ((iVar1 == 0) != (this[0x8090] != (ExynosCamera1Parameters)0x0)) {
      this_00 = (ExynosCameraActivityFlash *)
                ExynosCameraActivityControl::getFlashMgr
                          (*(ExynosCameraActivityControl **)(this + 0x8408));
      ExynosCameraActivityFlash::setAeLock(this_00,iVar1 == 0);
      iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
      if (iVar2 != 1) {
        this[0x8090] = (ExynosCamera1Parameters)(iVar1 == 0);
        setMetaCtlAeLock((camera2_shot_ext *)(this + 0x1a8),iVar1 == 0);
      }
      android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_00094e90 + 0x94e3a));
    }
  }
  return 0;
}


