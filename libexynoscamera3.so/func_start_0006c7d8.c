/* Function: start   @   0006c7d8 */
/* Signature: undefined __thiscall start(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::start() */

int __thiscall android::ExynosCameraPipe::start(ExynosCameraPipe *this)

{
  int iVar1;
  ExynosCameraPipe *pEVar2;
  undefined4 uVar3;
  
  pEVar2 = this + 0x1ac;
  uVar3 = 0x123;
  __android_log_print(3,DAT_0006c86c + 0x6c7f4,DAT_0006c870 + 0x6c7fa,*(undefined4 *)(this + 0xfc0),
                      pEVar2,"start",0x123);
  if (*(int **)(this + 0x1a4) == (int *)0x0) {
    __android_log_print(6,DAT_0006c8a8 + 0x6c836,DAT_0006c8ac + 0x6c838,
                        *(undefined4 *)(this + 0xfc0),pEVar2,"start",uVar3);
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0xa4))();
    if (iVar1 == 0) {
      *(undefined2 *)(this + 0xfd5) = 1;
      iVar1 = 0;
      *(undefined4 *)(this + 0xffc) = 0;
      *(undefined4 *)(this + 0xfec) = 0;
      *(undefined4 *)(this + 0xff0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
      ;
      *(undefined4 *)(this + 0xff4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
      ;
      *(undefined4 *)(this + 0xff8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
      ;
    }
    else {
      __android_log_print(6,DAT_0006c874 + 0x6c820,"[CAM_ID(%d)][%s]-ERR(%s): Starting Node Error!",
                          *(undefined4 *)(this + 0xfc0),pEVar2,"start",uVar3);
    }
  }
  return iVar1;
}


