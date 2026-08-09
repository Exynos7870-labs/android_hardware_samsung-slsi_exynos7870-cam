/* Function: initPipes   @   000a6958 */
/* Signature: undefined __thiscall initPipes(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::initPipes() */

void __thiscall
android::ExynosCameraFrameFactoryVision::initPipes(ExynosCameraFrameFactoryVision *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1e8 [4];
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined4 auStack_1c8 [4];
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_16c [78];
  int local_34;
  
  local_34 = **(int **)(DAT_000a6a68 + 0xa6970);
  __android_log_print(4,DAT_000a6a78 + 0xa697a,DAT_000a6a7c + 0xa697c,*(undefined4 *)(this + 4),
                      this + 8,"initPipes",0x87);
  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar1 = 0;
  do {
    __aeabi_memclr8((int)&local_1b8 + iVar1,0x4c);
    iVar2 = iVar1 + 0x90;
    *(undefined4 *)((int)local_1e8 + iVar1 + 0xc) = uVar3;
    *(undefined4 *)((int)&uStack_1d8 + iVar1) = uVar4;
    *(undefined4 *)((int)&uStack_1d8 + iVar1 + 4) = uVar5;
    *(undefined4 *)((int)&uStack_1d0 + iVar1) = uVar6;
    *(undefined4 *)((int)local_1e8 + iVar1) = uVar3;
    *(undefined4 *)((int)local_1e8 + iVar1 + 4) = uVar4;
    *(undefined4 *)((int)local_1e8 + iVar1 + 8) = uVar5;
    *(undefined4 *)((int)local_1e8 + iVar1 + 0xc) = uVar6;
    *(undefined4 *)((int)auStack_1c8 + iVar1 + 0xc) = 0;
    *(undefined4 *)((int)local_16c + iVar1 + 0x10) = 0;
    *(undefined4 *)((int)local_16c + iVar1) = uVar3;
    *(undefined4 *)((int)local_16c + iVar1 + 4) = uVar4;
    *(undefined4 *)((int)local_16c + iVar1 + 8) = uVar5;
    *(undefined4 *)((int)local_16c + iVar1 + 0xc) = uVar6;
    *(undefined4 *)((int)&uStack_1d0 + iVar1 + 4) = uVar3;
    *(undefined4 *)((int)auStack_1c8 + iVar1) = uVar4;
    *(undefined4 *)((int)auStack_1c8 + iVar1 + 4) = uVar5;
    *(undefined4 *)((int)auStack_1c8 + iVar1 + 8) = uVar6;
    iVar1 = iVar2;
  } while (iVar2 != 0x1b0);
  __aeabi_memclr8(local_1e8,0x1b0);
  uStack_1d8 = DAT_000a6a58;
  uStack_1d0 = DAT_000a6a60;
  auStack_1c8[1] = 4;
  auStack_1c8[0] = 9;
  local_1b8 = 0;
  uStack_1b4 = 0;
  iVar1 = (**(code **)(**(int **)(this + 0x108) + 0x18))
                    (*(int **)(this + 0x108),local_1e8,this + 0xb98);
  if (iVar1 < 0) {
    __android_log_print(6,DAT_000a6a80 + 0xa6a32,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):FLITE setupPipe fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,"initPipes",0xba,iVar1);
  }
  else {
    *(undefined4 *)(this + 0x55c90) = 0;
  }
  iVar1 = **(int **)(DAT_000a6ac0 + 0xa6a40) - local_34;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


