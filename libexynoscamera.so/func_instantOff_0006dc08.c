/* Function: instantOff   @   0006dc08 */
/* Signature: undefined __thiscall instantOff(ExynosCameraPipe * this) */

/* android::ExynosCameraPipe::instantOff() */

int __thiscall android::ExynosCameraPipe::instantOff(ExynosCameraPipe *this)

{
  int iVar1;
  ExynosCameraPipe *pEVar2;
  int iVar3;
  ExynosCameraPipe *pEVar4;
  
  if (*(int **)(this + 0x1a4) == (int *)0x0) {
    __android_log_print(6,DAT_0006dcb4 + 0x6dc74,DAT_0006dcb8 + 0x6dc6e,
                        *(undefined4 *)(this + 0xfc0),this + 0x1ac,"instantOff");
    iVar1 = -0x26;
  }
  else {
    (**(code **)(**(int **)(this + 0x1a4) + 0xa8))();
    iVar1 = (**(code **)(**(int **)(this + 0x1a4) + 0x6c))();
    if (iVar1 < 0) {
      __android_log_print(6,DAT_0006dcac + 0x6dc98,DAT_0006dcb0 + 0x6dc90,
                          *(undefined4 *)(this + 0xfc0),this + 0x1ac,"instantOff",iVar1);
    }
    else {
      pEVar2 = this + 0x338;
      iVar1 = 0;
      do {
        iVar3 = 0;
        do {
          pEVar4 = this + iVar3 + 0x2b8;
          *(undefined4 *)pEVar4 = 0;
          *(undefined4 *)(pEVar4 + 4) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(pEVar4 + 8) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(pEVar4 + 0xc) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          pEVar4 = pEVar2 + iVar3;
          iVar3 = iVar3 + 0x10;
          *(undefined4 *)pEVar4 = 0;
          *(undefined4 *)(pEVar4 + 4) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          *(undefined4 *)(pEVar4 + 8) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          *(undefined4 *)(pEVar4 + 0xc) =
               *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        } while (iVar3 != 0x80);
        iVar1 = iVar1 + 1;
        pEVar2 = pEVar2 + 0x80;
      } while (iVar1 != 0x19);
      iVar1 = 0;
    }
  }
  return iVar1;
}


