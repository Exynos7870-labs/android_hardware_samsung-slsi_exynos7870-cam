/* Function: ~ExynosCameraNodeJpegHAL   @   00050068 */
/* Signature: undefined __thiscall ~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL * this) */

/* virtual thunk to android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL() */

void __thiscall
android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = *(int *)(DAT_0005009c + 0x50072);
  *(int *)(this + iVar1) = iVar2 + 0xc;
  *(int *)(this + iVar1 + 0x3a4) = iVar2 + 0x194;
  ExynosCameraNode::destroy((ExynosCameraNode *)(this + iVar1 + 0x3a4));
  ExynosCameraNode::~ExynosCameraNode((ExynosCameraNode *)(this + iVar1 + 0x3a4));
  return;
}


