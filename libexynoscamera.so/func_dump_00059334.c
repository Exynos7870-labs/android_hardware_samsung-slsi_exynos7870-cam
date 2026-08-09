/* Function: dump   @   00059334 */
/* Signature: undefined __thiscall dump(ExynosCameraNodeJpegHAL * this) */

/* virtual thunk to android::ExynosCameraNodeJpegHAL::dump() */

void __thiscall android::ExynosCameraNodeJpegHAL::dump(ExynosCameraNodeJpegHAL *this)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)this + -0xd8);
  (**(code **)(*(int *)(this + iVar1) + 0x98))(this + iVar1);
                    /* WARNING: Could not recover jumptable at 0x00059356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(this + iVar1) + 0x9c))(this + iVar1);
  return;
}


