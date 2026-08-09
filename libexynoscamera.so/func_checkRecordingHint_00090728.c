/* Function: checkRecordingHint   @   00090728 */
/* Signature: undefined __thiscall checkRecordingHint(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkRecordingHint(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkRecordingHint
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  char *__s1;
  int iVar1;
  int iVar2;
  ExynosCamera1Parameters EVar3;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  iVar1 = android::CameraParameters::getInt((char *)param_1);
  if (__s1 == (char *)0x0) {
    EVar3 = this[0x8070];
    if (iVar1 == 1) {
      EVar3 = (ExynosCamera1Parameters)0x1;
    }
    m_setRecordingHint(this,(bool)EVar3);
    (**(code **)(*(int *)this + 0xa0))(this);
  }
  else {
    __android_log_print(3,DAT_000907e4 + 0x9075a,DAT_000907e8 + 0x90760,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,DAT_000907e0 + 0x90754,__s1,iVar1);
    iVar2 = strcmp(__s1,(char *)(DAT_000907ec + 0x90774));
    m_setRecordingHint(this,iVar2 == 0 || iVar1 == 1);
    android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000907f0 + 0x90796));
  }
  return 0;
}


