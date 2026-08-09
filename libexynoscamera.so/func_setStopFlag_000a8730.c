/* Function: setStopFlag   @   000a8730 */
/* Signature: undefined __thiscall setStopFlag(ExynosCameraFrameFactoryFront * this) */

/* android::ExynosCameraFrameFactoryFront::setStopFlag() */

undefined4 __thiscall
android::ExynosCameraFrameFactoryFront::setStopFlag(ExynosCameraFrameFactoryFront *this)

{
  int iVar1;
  
  __android_log_print(4,DAT_000a87c0 + 0xa8752,"[CAM_ID(%d)][%s]-INFO(%s[%d]):",
                      *(undefined4 *)(this + 4),this + 8,"setStopFlag",0x2ed);
  (**(code **)(**(int **)(this + 0x108) + 0xc0))();
  iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0x30))();
  if (iVar1 == 1) {
    (**(code **)(**(int **)(this + 0x10c) + 0xc0))();
  }
  iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x30))();
  if (iVar1 == 1) {
    (**(code **)(**(int **)(this + 0x118) + 0xc0))();
  }
  if (this[0x55cdd] != (ExynosCameraFrameFactoryFront)0x0) {
    (**(code **)(**(int **)(this + 0x14c) + 0xc0))();
  }
  return 0;
}


