/* Function: ~ExynosCameraNodeJpegHAL   @   00058020 */
/* Signature: undefined __thiscall ~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL * this) */

/* virtual thunk to android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL() */

void __thiscall
android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)this + -0xc);
  iVar2 = *(int *)(DAT_00058054 + 0x5802a);
  *(int *)(this + iVar1) = iVar2 + 0xc;
  *(int *)(this + iVar1 + 0x3a4) = iVar2 + 0x194;
  ExynosCameraNode::destroy((ExynosCameraNode *)(this + iVar1 + 0x3a4));
                    /* WARNING: Could not recover jumptable at 0x000cb930. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb934 + 0xcb938))((ExynosCameraNode *)(this + iVar1 + 0x3a4));
  return;
}


