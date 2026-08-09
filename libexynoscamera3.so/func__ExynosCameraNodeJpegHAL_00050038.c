/* Function: ~ExynosCameraNodeJpegHAL   @   00050038 */
/* Signature: undefined __thiscall ~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL * this) */

/* android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL() */

ExynosCameraNodeJpegHAL * __thiscall
android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00050064 + 0x50046);
  *(int *)(this + 0x3a4) = iVar1 + 0x194;
  *(int *)this = iVar1 + 0xc;
  ExynosCameraNode::destroy((ExynosCameraNode *)(this + 0x3a4));
  ExynosCameraNode::~ExynosCameraNode((ExynosCameraNode *)(this + 0x3a4));
  return this;
}


