/* Function: m_delete   @   00080a30 */
/* Signature: undefined __thiscall m_delete(ExynosCameraRequestManager * this, ExynosCameraRequest * param_1) */

/* android::ExynosCameraRequestManager::m_delete(android::ExynosCameraRequest*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::m_delete
          (ExynosCameraRequestManager *this,ExynosCameraRequest *param_1)

{
  if (param_1 != (ExynosCameraRequest *)0x0) {
    (**(code **)(*(int *)param_1 + 4))(param_1);
  }
  return 0;
}


