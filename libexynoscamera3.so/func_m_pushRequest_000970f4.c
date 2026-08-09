/* Function: m_pushRequest   @   000970f4 */
/* Signature: undefined __thiscall m_pushRequest(ExynosCamera3 * this, camera3_capture_request * param_1) */

/* android::ExynosCamera3::m_pushRequest(camera3_capture_request*) */

undefined4 __thiscall
android::ExynosCamera3::m_pushRequest(ExynosCamera3 *this,camera3_capture_request *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = ExynosCameraRequestManager::registerServiceRequest
                    (*(ExynosCameraRequestManager **)(this + 4),param_1);
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = 0xffffffda;
  }
  return uVar2;
}


