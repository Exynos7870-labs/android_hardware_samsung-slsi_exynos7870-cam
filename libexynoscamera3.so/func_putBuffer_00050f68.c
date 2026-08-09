/* Function: putBuffer   @   00050f68 */
/* Signature: undefined __thiscall putBuffer(ExynosCameraNodeJpegHAL * this, ExynosCameraBuffer * param_1) */

/* android::ExynosCameraNodeJpegHAL::putBuffer(android::ExynosCameraBuffer*) */

int __thiscall
android::ExynosCameraNodeJpegHAL::putBuffer
          (ExynosCameraNodeJpegHAL *this,ExynosCameraBuffer *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x8c))(this,param_1,0);
  iVar2 = 0;
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00050fb8 + 0x50fa8,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):putBuffer fail, ret(%d)",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                        this + *(int *)(*(int *)this + -0xc) + 0x12,DAT_00050fb4 + 0x50f9e,0x283,
                        iVar1);
    iVar2 = iVar1;
  }
  return iVar2;
}


