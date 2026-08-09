/* Function: start   @   00075614 */
/* Signature: undefined __thiscall start(ExynosCameraPipeSTK_PREVIEW * this) */

/* android::ExynosCameraPipeSTK_PREVIEW::start() */

void __thiscall android::ExynosCameraPipeSTK_PREVIEW::start(ExynosCameraPipeSTK_PREVIEW *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int local_18;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = **(int **)(DAT_000756ac + 0x75624);
  uVar3 = 0;
  uStack_28 = uVar1;
  uStack_24 = local_30;
  uStack_20 = local_2c;
  if (this[0x14] == (ExynosCameraPipeSTK_PREVIEW)0x0) {
    (**(code **)(*(int *)(*(int *)(this + *(int *)(*(int *)this + -0xc) + 4) + 4) + 0x1c))
              ((int *)(*(int *)(this + *(int *)(*(int *)this + -0xc) + 4) + 4),&local_30);
    __android_log_print(4,DAT_000756b8 + 0x7567e,DAT_000756bc + 0x75682,
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"start",0x69,local_30,local_2c,
                        1,uVar3,uVar1);
    uVar1 = (**(code **)(this + 0x20))(local_30,local_2c,1);
    this[0x14] = (ExynosCameraPipeSTK_PREVIEW)0x1;
    *(undefined4 *)(this + 0x10) = uVar1;
  }
  iVar2 = **(int **)(DAT_000756c0 + 0x7569a) - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


