/* Function: m_popRequest   @   00099e98 */
/* Signature: undefined __thiscall m_popRequest(ExynosCamera3 * this, ExynosCameraRequest * * param_1) */

/* android::ExynosCamera3::m_popRequest(android::ExynosCameraRequest**) */

undefined4 __thiscall
android::ExynosCamera3::m_popRequest(ExynosCamera3 *this,ExynosCameraRequest **param_1)

{
  ExynosCameraRequest *pEVar1;
  undefined4 uVar2;
  
  pEVar1 = (ExynosCameraRequest *)
           ExynosCameraRequestManager::createServiceRequest
                     (*(ExynosCameraRequestManager **)(this + 4));
  *param_1 = pEVar1;
  if (pEVar1 == (ExynosCameraRequest *)0x0) {
    __android_log_print(6,DAT_00099ee8 + 0x99ece,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):createRequest failed ",
                        *(undefined4 *)(this + 0x88),this + 0x8c,"m_popRequest",0x1e08);
    uVar2 = 0xffffffda;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


