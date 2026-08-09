/* Function: getFrameManager   @   000995ea */
/* Signature: undefined __thiscall getFrameManager(ExynosCameraFrameFactory * this, ExynosCameraFrameManager * * param_1) */

/* android::ExynosCameraFrameFactory::getFrameManager(android::ExynosCameraFrameManager**) */

undefined4 __thiscall
android::ExynosCameraFrameFactory::getFrameManager
          (ExynosCameraFrameFactory *this,ExynosCameraFrameManager **param_1)

{
  *param_1 = *(ExynosCameraFrameManager **)(this + 0x55c8c);
  return 0;
}


