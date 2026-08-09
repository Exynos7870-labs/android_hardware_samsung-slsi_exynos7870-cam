/* Function: ~ExynosCameraFrameFactory3aaIspM2MTpu   @   0009fb70 */
/* Signature: undefined __thiscall ~ExynosCameraFrameFactory3aaIspM2MTpu(ExynosCameraFrameFactory3aaIspM2MTpu * this) */

/* android::ExynosCameraFrameFactory3aaIspM2MTpu::~ExynosCameraFrameFactory3aaIspM2MTpu() */

void __thiscall
android::ExynosCameraFrameFactory3aaIspM2MTpu::~ExynosCameraFrameFactory3aaIspM2MTpu
          (ExynosCameraFrameFactory3aaIspM2MTpu *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_0009fbb4 + 0x9fb7c) + 8;
  uVar1 = ExynosCameraFrameFactory::destroy((ExynosCameraFrameFactory *)this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0009fbe0 + 0x9fba6,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCameraFrameFactory3aaIspM2MTpu",
                        0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x000cc320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc324 + 0xcc328))(this);
  return;
}


