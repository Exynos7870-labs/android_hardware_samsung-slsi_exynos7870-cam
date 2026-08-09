/* Function: ~ExynosCameraNodeJpegHAL   @   000500a0 */
/* Signature: undefined __thiscall ~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL * this) */

/* android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL() */

void __thiscall
android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_000500d0 + 0x500ae);
  *(int *)(this + 0x3a4) = iVar1 + 0x194;
  *(int *)this = iVar1 + 0xc;
  ExynosCameraNode::destroy((ExynosCameraNode *)(this + 0x3a4));
  ExynosCameraNode::~ExynosCameraNode((ExynosCameraNode *)(this + 0x3a4));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(this);
  return;
}


