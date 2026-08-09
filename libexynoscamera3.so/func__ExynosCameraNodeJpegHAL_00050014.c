/* Function: ~ExynosCameraNodeJpegHAL   @   00050014 */
/* Signature: undefined __thiscall ~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL * this) */

/* android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL() */

ExynosCameraNodeJpegHAL * __thiscall
android::ExynosCameraNodeJpegHAL::~ExynosCameraNodeJpegHAL(ExynosCameraNodeJpegHAL *this)

{
  int iVar1;
  int *in_r1;
  
  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x20))
            (this + *(int *)(*(int *)this + -0xc));
  return this;
}


