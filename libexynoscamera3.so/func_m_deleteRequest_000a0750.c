/* Function: m_deleteRequest   @   000a0750 */
/* Signature: undefined __thiscall m_deleteRequest(ExynosCamera3 * this, uint param_1) */

/* android::ExynosCamera3::m_deleteRequest(unsigned int) */

void __thiscall android::ExynosCamera3::m_deleteRequest(ExynosCamera3 *this,uint param_1)

{
  ExynosCameraRequestManager::deleteServiceRequest
            (*(ExynosCameraRequestManager **)(this + 4),param_1);
  return;
}


