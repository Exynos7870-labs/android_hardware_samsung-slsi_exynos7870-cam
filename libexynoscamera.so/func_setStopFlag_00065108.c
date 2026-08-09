/* Function: setStopFlag   @   00065108 */
/* Signature: undefined __thiscall setStopFlag(ExynosCameraMCPipe * this) */

/* virtual thunk to android::ExynosCameraMCPipe::setStopFlag() */

undefined4 __thiscall android::ExynosCameraMCPipe::setStopFlag(ExynosCameraMCPipe *this)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)this + -200);
  iVar1 = *(int *)(*(int *)(this + iVar2) + -0xc) + iVar2;
  __android_log_print(3,DAT_0006515c + 0x65140,DAT_00065160 + 0x6511e,
                      *(undefined4 *)(this + iVar1 + 0xfc0),this + iVar1 + 0x1ac,
                      DAT_00065158 + 0x65136,0x4d6);
  this[*(int *)(*(int *)(this + iVar2) + -0xc) + iVar2 + 0xfd6] = (ExynosCameraMCPipe)0x1;
  return 0;
}


