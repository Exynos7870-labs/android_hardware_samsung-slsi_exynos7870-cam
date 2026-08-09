/* Function: start   @   0006c98c */
/* Signature: undefined __thiscall start(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::start() */

int __thiscall android::ExynosCameraPipe::start(ExynosCameraPipe *this)

{
  int iVar1;
  ExynosCameraPipe *pEVar2;
  undefined4 uVar3;
  
  pEVar2 = this + 0x1ac;
  uVar3 = 0x123;
  __android_log_print(3,DAT_0006ca20 + 0x6c9a8,DAT_0006ca24 + 0x6c9ae,*(undefined4 *)(this + 0xfc0),
                      pEVar2,"start",0x123);
  if (*(int **)(this + 0x1a4) == (int *)0x0) {
    __android_log_print(6,DAT_0006ca5c + 0x6c9ea,DAT_0006ca60 + 0x6c9ec,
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
      __android_log_print(6,DAT_0006ca28 + 0x6c9d4,"[CAM_ID(%d)][%s]-ERR(%s): Starting Node Error!",
                          *(undefined4 *)(this + 0xfc0),pEVar2,"start",uVar3);
    }
  }
  return iVar1;
}


