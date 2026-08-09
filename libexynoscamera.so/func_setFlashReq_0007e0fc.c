/* Function: setFlashReq   @   0007e0fc */
/* Signature: undefined __thiscall setFlashReq(ExynosCameraActivityFlash * this, FLASH_REQ param_1, bool param_2) */

/* android::ExynosCameraActivityFlash::setFlashReq(android::ExynosCameraActivityFlash::FLASH_REQ,
   bool) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::setFlashReq
          (ExynosCameraActivityFlash *this,undefined4 param_2,int param_3)

{
  this[0x94] = SUB41(param_3,0);
  if (param_3 != 0) {
    setFlashReq();
  }
  return 1;
}


