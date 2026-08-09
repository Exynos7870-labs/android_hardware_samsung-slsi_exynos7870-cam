/* Function: stopThread   @   00071f14 */
/* Signature: undefined __thiscall stopThread(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::stopThread() */

int __thiscall android::ExynosCameraPipeVRA::stopThread(ExynosCameraPipeVRA *this)

{
  int iVar1;
  
  (**(code **)(**(int **)(this + 4) + 0xc))();
  ExynosCameraList<android::ExynosCameraFrame*>::wakeupAll
            (*(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 8));
  iVar1 = ExynosCameraPipe::stopThread((ExynosCameraPipe *)(this + *(int *)(*(int *)this + -0xc)));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00071f70 + 0x71f5c,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Internal GSC Pipe stopThread fail!",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"stopThread",0x78);
  }
  return iVar1;
}


