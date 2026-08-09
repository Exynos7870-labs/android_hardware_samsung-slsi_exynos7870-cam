/* Function: ~ExynosCameraFrameFactory3aaIspOtfTpu   @   000a249c */
/* Signature: undefined __thiscall ~ExynosCameraFrameFactory3aaIspOtfTpu(ExynosCameraFrameFactory3aaIspOtfTpu * this) */

/* android::ExynosCameraFrameFactory3aaIspOtfTpu::~ExynosCameraFrameFactory3aaIspOtfTpu() */

void __thiscall
android::ExynosCameraFrameFactory3aaIspOtfTpu::~ExynosCameraFrameFactory3aaIspOtfTpu
          (ExynosCameraFrameFactory3aaIspOtfTpu *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_000a24e0 + 0xa24a8) + 8;
  uVar1 = ExynosCameraFrameFactory::destroy((ExynosCameraFrameFactory *)this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000a250c + 0xa24d2,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCameraFrameFactory3aaIspOtfTpu",
                        0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x000cc320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc324 + 0xcc328))(this);
  return;
}


