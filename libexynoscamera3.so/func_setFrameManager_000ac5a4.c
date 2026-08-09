/* Function: setFrameManager   @   000ac5a4 */
/* Signature: undefined __thiscall setFrameManager(ExynosCamera3FrameFactory * this, ExynosCameraFrameManager * param_1) */

/* android::ExynosCamera3FrameFactory::setFrameManager(android::ExynosCameraFrameManager*) */

undefined4 __thiscall
android::ExynosCamera3FrameFactory::setFrameManager
          (ExynosCamera3FrameFactory *this,ExynosCameraFrameManager *param_1)

{
  *(ExynosCameraFrameManager **)(this + 0x4be4c) = param_1;
  return 0;
}


