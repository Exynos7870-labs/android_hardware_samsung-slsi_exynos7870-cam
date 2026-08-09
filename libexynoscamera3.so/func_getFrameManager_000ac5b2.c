/* Function: getFrameManager   @   000ac5b2 */
/* Signature: undefined __thiscall getFrameManager(ExynosCamera3FrameFactory * this, ExynosCameraFrameManager * * param_1) */

/* android::ExynosCamera3FrameFactory::getFrameManager(android::ExynosCameraFrameManager**) */

undefined4 __thiscall
android::ExynosCamera3FrameFactory::getFrameManager
          (ExynosCamera3FrameFactory *this,ExynosCameraFrameManager **param_1)

{
  *param_1 = *(ExynosCameraFrameManager **)(this + 0x4be4c);
  return 0;
}


