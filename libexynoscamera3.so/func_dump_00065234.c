/* Function: dump   @   00065234 */
/* Signature: undefined __thiscall dump(ExynosCameraMCPipe * this) */

/* android::ExynosCameraMCPipe::dump() */

void __thiscall android::ExynosCameraMCPipe::dump(ExynosCameraMCPipe *this)

{
  int iVar1;
  
  __android_log_print(4,DAT_0006529c + 0x65260,"[CAM_ID(%d)][%s]-INFO(%s[%d])",
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,&DAT_00065294,0x4f7);
  (**(code **)(*(int *)this + 0x134))(this);
  iVar1 = 0;
  do {
    if (*(int **)(this + iVar1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)(this + iVar1 * 4 + *(int *)(*(int *)this + -0xc) + 0x78) + 0xd0))();
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x19);
  return;
}


