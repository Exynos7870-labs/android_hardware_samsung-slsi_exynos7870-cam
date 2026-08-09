/* Function: m_setupConfig   @   000b0c3c */
/* Signature: undefined __thiscall m_setupConfig(ExynosCamera3FrameFactoryPreview * this) */

/* android::ExynosCamera3FrameFactoryPreview::m_setupConfig() */

int __thiscall
android::ExynosCamera3FrameFactoryPreview::m_setupConfig(ExynosCamera3FrameFactoryPreview *this)

{
  ExynosCamera3FrameFactoryPreview EVar1;
  undefined4 uVar2;
  int iVar3;
  ExynosCamera3FrameFactoryPreview *pEVar4;
  
  __android_log_print(4,DAT_000b0e08 + 0xb0c5a,DAT_000b0e0c + 0xb0c60,*(undefined4 *)(this + 4),
                      this + 8,"m_setupConfig",0x69a);
  EVar1 = (ExynosCamera3FrameFactoryPreview)
          ExynosCamera3Parameters::isFlite3aaOtf(*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be94] = EVar1;
  EVar1 = (ExynosCamera3FrameFactoryPreview)
          ExynosCamera3Parameters::is3aaIspOtf(*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be95] = EVar1;
  EVar1 = (ExynosCamera3FrameFactoryPreview)
          ExynosCamera3Parameters::isMcscVraOtf(*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be97] = EVar1;
  EVar1 = (ExynosCamera3FrameFactoryPreview)
          (**(code **)(**(int **)(this + 0x4be48) + 0x94))(*(int **)(this + 0x4be48));
  this[0x4be99] = EVar1;
  EVar1 = (ExynosCamera3FrameFactoryPreview)
          (**(code **)(**(int **)(this + 0x4be48) + 0x14))(*(int **)(this + 0x4be48));
  this[0x4be9a] = EVar1;
  EVar1 = (ExynosCamera3FrameFactoryPreview)
          (**(code **)(**(int **)(this + 0x4be48) + 0x108))
                    (*(int **)(this + 0x4be48),*(undefined4 *)(this + 4));
  this[0x4be9d] = EVar1;
  EVar1 = (ExynosCamera3FrameFactoryPreview)
          ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera3Parameters **)(this + 0x4be48));
  this[0x4be9e] = EVar1;
  (**(code **)(**(int **)(this + 0x4be48) + 0xa0))(*(int **)(this + 0x4be48));
  *(undefined2 *)(this + 0x4be9b) = 0;
  if (this[0x4be9a] == (ExynosCamera3FrameFactoryPreview)0x0) {
    pEVar4 = this + 0x4be70;
    if (this[0x4be9d] != (ExynosCamera3FrameFactoryPreview)0x0) {
      pEVar4 = this + 0x4be74;
    }
    *(undefined4 *)pEVar4 = 1;
  }
  *(uint *)(this + 0x4be68) = (byte)this[0x4be95] ^ 1;
  *(uint *)(this + 0x4be60) = (byte)this[0x4be95] ^ 1;
  *(uint *)(this + 0x4be80) = (byte)this[0x4be99] ^ 1;
  *(undefined4 *)(this + 0x164) = 0xffffffff;
  uVar2 = (**(code **)(*(int *)this + 0xdc))(this);
  *(undefined4 *)(this + 0x168) = uVar2;
  *(undefined4 *)(this + 0x16c) = 0xffffffff;
  uVar2 = (**(code **)(*(int *)this + 0xe0))(this,uVar2,this[0x4be9b]);
  *(undefined4 *)(this + 0xa64) = uVar2;
  iVar3 = (**(code **)(*(int *)this + 0x104))(this);
  if (iVar3 == 0) {
    iVar3 = 0;
    *(undefined4 *)(this + 0x86c) = 4;
    *(undefined4 *)(this + 0x870) = 0xffffffff;
    *(undefined4 *)(this + 0x874) = 0xffffffff;
    *(undefined4 *)(this + 0x8d0) = 4;
    *(undefined4 *)(this + 0x8d4) = 0xffffffff;
    *(undefined4 *)(this + 0x8d8) = 0xffffffff;
    *(undefined4 *)(this + 0x998) = 5;
    *(undefined4 *)(this + 0x99c) = 0xffffffff;
    *(undefined4 *)(this + 0x9a0) = 0xffffffff;
    *(undefined4 *)(this + 0x9fc) = 0xffffffff;
    *(undefined4 *)(this + 0xa00) = 0xffffffff;
    *(undefined4 *)(this + 0xa04) = 0xffffffff;
  }
  else {
    __android_log_print(6,DAT_000b0e10 + 0xb0dac,DAT_000b0e14 + 0xb0db2,*(undefined4 *)(this + 4),
                        this + 8,"m_setupConfig",0x6d0);
  }
  return iVar3;
}


