/* Function: startInitialThreads   @   0009da44 */
/* Signature: undefined __thiscall startInitialThreads(ExynosCameraFrameFactoryPreview * this) */

/* android::ExynosCameraFrameFactoryPreview::startInitialThreads() */

int __thiscall
android::ExynosCameraFrameFactoryPreview::startInitialThreads(ExynosCameraFrameFactoryPreview *this)

{
  int iVar1;
  
  __android_log_print(4,DAT_0009db04 + 0x9da64,DAT_0009db08 + 0x9da66,*(undefined4 *)(this + 4),
                      this + 8,"startInitialThreads",0x56c);
  if ((((*(int *)(this + 0x55c9c) == 0) ||
       (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,0), -1 < iVar1)) &&
      (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,1), -1 < iVar1)) &&
     ((iVar1 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x55c88)),
      iVar1 != 0 || (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,4), -1 < iVar1)))) {
    iVar1 = (**(code **)(**(int **)(this + 0x55c88) + 0x110))();
    if (((iVar1 != 1) || (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,7), -1 < iVar1)) &&
       ((iVar1 = (**(code **)(**(int **)(this + 0x55c88) + 0x94))(), iVar1 != 0 ||
        (iVar1 = (**(code **)(*(int *)this + 0x5c))(this,0xe), -1 < iVar1)))) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


