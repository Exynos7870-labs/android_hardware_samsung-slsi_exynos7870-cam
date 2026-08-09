/* Function: setFrameManager   @   000995dc */
/* Signature: undefined __thiscall setFrameManager(ExynosCameraFrameFactory * this, ExynosCameraFrameManager * param_1) */

/* android::ExynosCameraFrameFactory::setFrameManager(android::ExynosCameraFrameManager*) */

undefined4 __thiscall
android::ExynosCameraFrameFactory::setFrameManager
          (ExynosCameraFrameFactory *this,ExynosCameraFrameManager *param_1)

{
  *(ExynosCameraFrameManager **)(this + 0x55c8c) = param_1;
  return 0;
}


