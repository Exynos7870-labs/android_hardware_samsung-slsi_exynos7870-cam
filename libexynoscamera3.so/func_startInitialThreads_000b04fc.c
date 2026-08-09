/* Function: startInitialThreads   @   000b04fc */
/* Signature: undefined __thiscall startInitialThreads(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::startInitialThreads() */

int __thiscall
android::ExynosCamera3FrameFactoryPreview::startInitialThreads
          (ExynosCamera3FrameFactoryPreview *this)

{
  int iVar1;
  
  __android_log_print(4,DAT_000b05bc + 0xb051c,DAT_000b05c0 + 0xb051e,*(undefined4 *)(this + 4),
                      this + 8,"startInitialThreads",0x593);
  if ((((*(int *)(this + 0x4be5c) == 0) ||
       (iVar1 = (**(code **)(*(int *)this + 100))(this,0), -1 < iVar1)) &&
      (iVar1 = (**(code **)(*(int *)this + 100))(this,1), -1 < iVar1)) &&
     ((iVar1 = ExynosCamera3Parameters::is3aaIspOtf(*(ExynosCamera3Parameters **)(this + 0x4be48)),
      iVar1 != 0 || (iVar1 = (**(code **)(*(int *)this + 100))(this,4), -1 < iVar1)))) {
    iVar1 = (**(code **)(**(int **)(this + 0x4be48) + 0x110))();
    if (((iVar1 != 1) || (iVar1 = (**(code **)(*(int *)this + 100))(this,7), -1 < iVar1)) &&
       ((iVar1 = (**(code **)(**(int **)(this + 0x4be48) + 0x94))(), iVar1 != 0 ||
        (iVar1 = (**(code **)(*(int *)this + 100))(this,0xe), -1 < iVar1)))) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


