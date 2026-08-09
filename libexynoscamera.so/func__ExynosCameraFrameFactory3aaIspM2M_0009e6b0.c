/* Function: ~ExynosCameraFrameFactory3aaIspM2M   @   0009e6b0 */
/* Signature: undefined __thiscall ~ExynosCameraFrameFactory3aaIspM2M(ExynosCameraFrameFactory3aaIspM2M * this) */

/* android::ExynosCameraFrameFactory3aaIspM2M::~ExynosCameraFrameFactory3aaIspM2M() */

void __thiscall
android::ExynosCameraFrameFactory3aaIspM2M::~ExynosCameraFrameFactory3aaIspM2M
          (ExynosCameraFrameFactory3aaIspM2M *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_0009e6f4 + 0x9e6bc) + 8;
  uVar1 = ExynosCameraFrameFactory::destroy((ExynosCameraFrameFactory *)this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0009e71c + 0x9e6e6,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCameraFrameFactory3aaIspM2M",0x20
                       );
  }
                    /* WARNING: Could not recover jumptable at 0x000cc320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc324 + 0xcc328))(this);
  return;
}


