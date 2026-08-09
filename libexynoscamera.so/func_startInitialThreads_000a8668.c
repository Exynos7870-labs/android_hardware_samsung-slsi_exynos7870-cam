/* Function: startInitialThreads   @   000a8668 */
/* Signature: undefined __thiscall startInitialThreads(ExynosCameraFrameFactoryFront * this) */

/* android::ExynosCameraFrameFactoryFront::startInitialThreads() */

int __thiscall
android::ExynosCameraFrameFactoryFront::startInitialThreads(ExynosCameraFrameFactoryFront *this)

{
  int iVar1;
  
  __android_log_print(4,DAT_000a8728 + 0xa8688,DAT_000a872c + 0xa868a,*(undefined4 *)(this + 4),
                      this + 8,"startInitialThreads",0x2c8);
  if ((((((*(int *)(this + 0x55c9c) == 0) ||
         (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,0), -1 < iVar1)) &&
        (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,1), -1 < iVar1)) &&
       ((this[0x55cd5] != (ExynosCameraFrameFactoryFront)0x0 ||
        (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,4), -1 < iVar1)))) &&
      ((iVar1 = (**(code **)(**(int **)(this + 0x55c88) + 0x110))(), iVar1 != 1 ||
       (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,7), -1 < iVar1)))) &&
     ((this[0x55cdd] == (ExynosCameraFrameFactoryFront)0x0 ||
      (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,0x11), -1 < iVar1)))) {
    iVar1 = 0;
  }
  return iVar1;
}


