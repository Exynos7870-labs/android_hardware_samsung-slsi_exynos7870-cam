/* Function: setCallbackOps   @   000815ea */
/* Signature: undefined __thiscall setCallbackOps(ExynosCameraRequestManager * this, camera3_callback_ops * param_1) */

/* android::ExynosCameraRequestManager::setCallbackOps(camera3_callback_ops const*) */

undefined4 __thiscall
android::ExynosCameraRequestManager::setCallbackOps
          (ExynosCameraRequestManager *this,camera3_callback_ops *param_1)

{
  *(camera3_callback_ops **)(this + 0xfd60) = param_1;
  return 0;
}


