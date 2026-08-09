/* Function: destroy   @   00071c38 */
/* Signature: undefined __thiscall destroy(ExynosCameraPipeVRA * this) */

/* android::ExynosCameraPipeVRA::destroy() */

int __thiscall android::ExynosCameraPipeVRA::destroy(ExynosCameraPipeVRA *this)

{
  int iVar1;
  
  iVar1 = ExynosCameraPipe::destroy((ExynosCameraPipe *)(this + *(int *)(*(int *)this + -0xc)));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00071cbc + 0x71c72,"[CAM_ID(%d)][%s]-ERR(%s[%d]):Destroy fail!",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x3f);
  }
  if (*(int **)(this + 0x10) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(this + 0x10) + 0x14))();
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_00071cec + 0x71ca6,
                          "[CAM_ID(%d)][%s]-ERR(%s[%d]):Internal GSC Pipe detstroy fail!",
                          *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                          this + *(int *)(*(int *)this + -0xc) + 0x1ac,"destroy",0x44);
    }
  }
  return iVar1;
}


