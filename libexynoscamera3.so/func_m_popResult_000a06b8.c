/* Function: m_popResult   @   000a06b8 */
/* Signature: undefined __thiscall m_popResult(ExynosCamera3 * this, CameraMetadata * param_1, uint param_2) */

/* android::ExynosCamera3::m_popResult(android::CameraMetadata&, unsigned int) */

void __thiscall
android::ExynosCamera3::m_popResult(ExynosCamera3 *this,CameraMetadata *param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  CameraMetadata aCStack_20 [12];
  int local_14;
  
  local_14 = **(int **)(DAT_000a0734 + 0xa06c8);
  piVar1 = (int *)ExynosCameraRequestManager::getServiceRequest
                            (*(ExynosCameraRequestManager **)(this + 4),param_2);
  if (piVar1 == (int *)0x0) {
    __android_log_print(6,DAT_000a0744 + 0xa070e,DAT_000a0748 + 0xa0710,*(undefined4 *)(this + 0x88)
                        ,this + 0x8c,"m_popResult",0x1ec3);
    android::CameraMetadata::clear();
  }
  else {
    (**(code **)(*piVar1 + 0x30))(aCStack_20,piVar1);
    android::CameraMetadata::operator=(param_1,aCStack_20);
    android::CameraMetadata::~CameraMetadata(aCStack_20);
  }
  iVar2 = **(int **)(DAT_000a074c + 0xa0724) - local_14;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


