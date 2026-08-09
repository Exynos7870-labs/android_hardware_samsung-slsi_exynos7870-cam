/* Function: start   @   0007443c */
/* Signature: undefined __thiscall start(ExynosCameraPipeSTK_PICTURE * this) */

/* android::ExynosCameraPipeSTK_PICTURE::start() */

void __thiscall android::ExynosCameraPipeSTK_PICTURE::start(ExynosCameraPipeSTK_PICTURE *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14;
  
  local_14 = **(int **)(DAT_00074500 + 0x7444c);
  __android_log_print(3,DAT_0007450c + 0x74472,DAT_00074510 + 0x74452,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"start",0x5d);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar3 = 0;
  uStack_20 = uVar1;
  uStack_1c = local_28;
  uStack_18 = local_24;
  if (this[0x14] == (ExynosCameraPipeSTK_PICTURE)0x0) {
    (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 4) + 0x48))
              (*(int **)(this + *(int *)(*(int *)this + -0xc) + 4),&local_28);
    __android_log_print(3,DAT_00074514 + 0x744ce,DAT_00074518 + 0x744d0,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"start",100,local_28,local_24,0
                        ,uVar3,uVar1);
    uVar1 = (**(code **)(this + 0x7e10))(local_28,local_24,0);
    this[0x14] = (ExynosCameraPipeSTK_PICTURE)0x1;
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  iVar2 = **(int **)(DAT_0007451c + 0x744ee) - local_14;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


