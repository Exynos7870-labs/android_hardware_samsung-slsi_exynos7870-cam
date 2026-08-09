/* Function: m_setupConfig   @   0009e4ac */
/* Signature: undefined __thiscall m_setupConfig(ExynosCameraFrameFactoryPreview * this) */

/* android::ExynosCameraFrameFactoryPreview::m_setupConfig() */

int __thiscall
android::ExynosCameraFrameFactoryPreview::m_setupConfig(ExynosCameraFrameFactoryPreview *this)

{
  char *pcVar1;
  ExynosCameraFrameFactoryPreview EVar2;
  undefined4 uVar3;
  int iVar4;
  
  __android_log_print(4,DAT_0009e6a0 + 0x9e4ca,DAT_0009e6a4 + 0x9e4d0,*(undefined4 *)(this + 4),
                      this + 8,"m_setupConfig",0x6b3);
  EVar2 = (ExynosCameraFrameFactoryPreview)
          ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x55c88));
  this[0x55cd4] = EVar2;
  EVar2 = (ExynosCameraFrameFactoryPreview)
          ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x55c88));
  this[0x55cd5] = EVar2;
  EVar2 = (ExynosCameraFrameFactoryPreview)
          ExynosCamera1Parameters::isMcscVraOtf(*(ExynosCamera1Parameters **)(this + 0x55c88));
  this[0x55cd7] = EVar2;
  EVar2 = (ExynosCameraFrameFactoryPreview)
          (**(code **)(**(int **)(this + 0x55c88) + 0x94))(*(int **)(this + 0x55c88));
  this[0x55cd9] = EVar2;
  EVar2 = (ExynosCameraFrameFactoryPreview)
          (**(code **)(**(int **)(this + 0x55c88) + 0x14))(*(int **)(this + 0x55c88));
  this[0x55cda] = EVar2;
  EVar2 = (ExynosCameraFrameFactoryPreview)
          (**(code **)(**(int **)(this + 0x55c88) + 0x108))
                    (*(int **)(this + 0x55c88),*(undefined4 *)(this + 4));
  this[0x55cdd] = EVar2;
  EVar2 = (ExynosCameraFrameFactoryPreview)
          ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                    (*(ExynosCamera1Parameters **)(this + 0x55c88));
  this[0x55cde] = EVar2;
  (**(code **)(**(int **)(this + 0x55c88) + 0xa0))(*(int **)(this + 0x55c88));
  *(undefined2 *)(this + 0x55cdb) = 0;
  if (this[0x55cda] == (ExynosCameraFrameFactoryPreview)0x0) {
    pcVar1 = "(%s):m_setFmt fail result[%d]";
    if (this[0x55cdd] != (ExynosCameraFrameFactoryPreview)0x0) {
      pcVar1 = "etFmt fail result[%d]";
    }
    *(undefined4 *)(this + (int)pcVar1) = 1;
  }
  *(uint *)(this + 0x55ca8) = (byte)this[0x55cd5] ^ 1;
  *(uint *)(this + 0x55ca0) = (byte)this[0x55cd5] ^ 1;
  *(uint *)(this + 0x55cc0) = (byte)this[0x55cd9] ^ 1;
  *(undefined4 *)(this + 0x170) = 0xffffffff;
  uVar3 = (**(code **)(*(int *)this + 0xdc))(this);
  *(undefined4 *)(this + 0x174) = uVar3;
  *(undefined4 *)(this + 0x178) = 0xffffffff;
  uVar3 = (**(code **)(*(int *)this + 0xe0))(this,uVar3,this[0x55cdb]);
  *(undefined4 *)(this + 0xb9c) = uVar3;
  iVar4 = (**(code **)(*(int *)this + 0x100))(this);
  if (iVar4 == 0) {
    iVar4 = 0;
    *(undefined4 *)(this + 0x878) = 4;
    *(undefined4 *)(this + 0x87c) = 0xffffffff;
    *(undefined4 *)(this + 0x880) = 0xffffffff;
    *(undefined4 *)(this + 0x8dc) = 4;
    *(undefined4 *)(this + 0x8e0) = 0xffffffff;
    *(undefined4 *)(this + 0x8e4) = 0xffffffff;
    *(undefined4 *)(this + 0x940) = 4;
    *(undefined4 *)(this + 0x944) = 0xffffffff;
    *(undefined4 *)(this + 0x948) = 0xffffffff;
    *(undefined4 *)(this + 0xa08) = 5;
    *(undefined4 *)(this + 0xa0c) = 0xffffffff;
    *(undefined4 *)(this + 0xa10) = 0xffffffff;
    *(undefined4 *)(this + 0xa6c) = 0xffffffff;
    *(undefined4 *)(this + 0xa70) = 0xffffffff;
    *(undefined4 *)(this + 0xa74) = 0xffffffff;
    *(undefined4 *)(this + 0xb34) = 0xffffffff;
    *(undefined4 *)(this + 0xb38) = 0xffffffff;
    *(undefined4 *)(this + 0xb3c) = 0xffffffff;
    *(undefined4 *)(this + 0xad0) = 0xffffffff;
    *(undefined4 *)(this + 0xad4) = 0xffffffff;
    *(undefined4 *)(this + 0xad8) = 0xffffffff;
  }
  else {
    __android_log_print(6,DAT_0009e6a8 + 0x9e61e,DAT_0009e6ac + 0x9e624,*(undefined4 *)(this + 4),
                        this + 8,"m_setupConfig",0x6e9);
  }
  return iVar4;
}


