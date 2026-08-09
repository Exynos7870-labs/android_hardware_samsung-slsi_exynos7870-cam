/* Function: stop   @   00071ea4 */
/* Signature: undefined __thiscall stop(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::stop() */

int __thiscall android::ExynosCameraPipeVRA::stop(ExynosCameraPipeVRA *this)

{
  int iVar1;
  
  android::Thread::requestExitAndWait();
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 8));
  ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0xc));
  iVar1 = ExynosCameraPipe::stop((ExynosCameraPipe *)(this + *(int *)(*(int *)this + -0xc)));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00071f30 + 0x71eee,"[CAM_ID(%d)][%s]-ERR(%s[%d]):Pipe stop fail!",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_00071f28,0x55);
  }
  iVar1 = (**(code **)(**(int **)(this + 0x10) + 0x2c))();
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00071f64 + 0x71f20,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Internal GSC Pipe stop fail!",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_00071f28,0x59);
  }
  return iVar1;
}


