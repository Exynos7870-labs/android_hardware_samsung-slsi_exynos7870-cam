/* Function: ~ExynosCameraNodeJpegHAL   @   00058058 */
/* Signature: undefined __thiscall ~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL * this) */

/* android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL() */

void __thiscall
android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00058088 + 0x58066);
  *(int *)(this + 0x3a4) = iVar1 + 0x194;
  *(int *)this = iVar1 + 0xc;
  ExynosCameraNode::destroy((ExynosCameraNode *)(this + 0x3a4));
  ExynosCameraNode::~ExynosCameraNode((ExynosCameraNode *)(this + 0x3a4));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(this);
  return;
}


