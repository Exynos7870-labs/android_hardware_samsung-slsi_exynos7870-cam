/* Function: m_constructFrameFactory   @   00090b18 */
/* Signature: undefined __thiscall m_constructFrameFactory(ExynosCamera3 * this) */

/* android::ExynosCamera3::m_constructFrameFactory() */

void __thiscall android::ExynosCamera3::m_constructFrameFactory(ExynosCamera3 *this)

{
  ExynosCamera3FrameFactoryPreview *this_00;
  int iVar1;
  ExynosCamera3FrameReprocessingFactory *this_01;
  int iVar2;
  ExynosCamera3 *pEVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  ExynosCamera3FrameFactoryPreview *local_50;
  int local_4c;
  timeval local_48;
  timeval tStack_40;
  ExynosCamera3 *local_38;
  int local_34;
  
  pEVar3 = this + 0x8c;
  local_34 = **(int **)(DAT_00090cc4 + 0x90b32);
  __android_log_print(4,DAT_00090ce0 + 0x90b3c,DAT_00090ce4 + 0x90b3e,*(undefined4 *)(this + 0x88),
                      pEVar3,"m_constructFrameFactory",0xe94);
  uVar6 = 0;
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48.tv_sec = 0;
  local_4c = *(int *)(DAT_00090ce8 + 0x90b62) + 8;
  local_38 = (ExynosCamera3 *)0x90cc8;
  local_48.tv_usec = iVar1;
  tStack_40.tv_sec = iVar2;
  tStack_40.tv_usec = iVar4;
  gettimeofday(&local_48,(__timezone_ptr_t)0x0);
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x24) = uVar6;
  *(int *)(this + 0x28) = iVar1;
  *(int *)(this + 0x2c) = iVar2;
  *(int *)(this + 0x30) = iVar4;
  *(undefined4 *)(this + 0x14) = uVar6;
  *(int *)(this + 0x18) = iVar1;
  *(int *)(this + 0x1c) = iVar2;
  *(int *)(this + 0x20) = iVar4;
  this_00 = operator_new(0x4beb4);
  ExynosCamera3FrameFactoryPreview::ExynosCamera3FrameFactoryPreview
            (this_00,*(int *)(this + 0x88),*(ExynosCamera3Parameters **)(this + 0xc));
  local_50 = this_00;
  ExynosCamera3FrameFactory::setFrameCreateHandler
            ((_func_int_ExynosCameraRequest_ptr_ExynosCamera3FrameFactory_ptr *)this_00);
  *(ExynosCamera3FrameFactoryPreview **)(this + 0x24) = this_00;
  *(ExynosCamera3FrameFactoryPreview **)(this + 0x28) = this_00;
  *(ExynosCamera3FrameFactoryPreview **)(this + 0x2c) = this_00;
  iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
  if (iVar1 == 1) {
    this_01 = operator_new(0x4beb4);
    ExynosCamera3FrameReprocessingFactory::ExynosCamera3FrameReprocessingFactory
              (this_01,*(int *)(this + 0x88),*(ExynosCamera3Parameters **)(this + 0xc));
    local_50 = (ExynosCamera3FrameFactoryPreview *)this_01;
    ExynosCamera3FrameFactory::setFrameCreateHandler
              ((_func_int_ExynosCameraRequest_ptr_ExynosCamera3FrameFactory_ptr *)this_01);
    *(ExynosCamera3FrameReprocessingFactory **)(this + 0x30) = this_01;
  }
  m_waitCompanionThreadEnd(this);
  iVar1 = 5;
  do {
    local_50 = *(ExynosCamera3FrameFactoryPreview **)(this + iVar1 * 4);
    if ((local_50 != (ExynosCamera3FrameFactoryPreview *)0x0) &&
       (iVar2 = (**(code **)(*(int *)local_50 + 0x18))(), iVar2 == 0)) {
      (**(code **)(*(int *)local_50 + 0xc))(local_50,*(undefined4 *)(this + 0x1b8));
      ExynosCameraList<unsigned_int>::pushProcessQ
                (*(ExynosCameraList<unsigned_int> **)(this + 0x3c),(uint *)&local_50);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xf);
  pcVar5 = "m_constructFrameFactory";
  uVar6 = 0xeba;
  __android_log_print(4,DAT_00090cf4 + 0x90c34,DAT_00090cf8 + 0x90c3a,*(undefined4 *)(this + 0x88),
                      pEVar3,"m_constructFrameFactory",0xeba);
  local_4c = *(int *)(DAT_00090cfc + 0x90c48) + 8;
  gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
  if (local_38 == (ExynosCamera3 *)0x0) {
    iVar1 = DAT_00090d08 + 0x90c9a;
    iVar2 = DAT_00090d0c + 0x90c9c;
  }
  else {
    iVar1 = DAT_00090d00 + 0x90c90;
    iVar2 = DAT_00090d04 + 0x90c92;
    pEVar3 = local_38;
  }
  __android_log_print(3,iVar1,iVar2,
                      (tStack_40.tv_sec - local_48.tv_sec) * 1000 +
                      (tStack_40.tv_usec / 1000 - local_48.tv_usec / 1000),pEVar3,pcVar5,uVar6);
  iVar1 = **(int **)(DAT_00090d10 + 0x90ca8) - local_34;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


