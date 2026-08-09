/* Function: ~ExynosCameraFrameFactory3aaIspOtf   @   000a1150 */
/* Signature: undefined __thiscall ~ExynosCameraFrameFactory3aaIspOtf(ExynosCameraFrameFactory3aaIspOtf * this) */

/* android::ExynosCameraFrameFactory3aaIspOtf::~ExynosCameraFrameFactory3aaIspOtf() */

void __thiscall
android::ExynosCameraFrameFactory3aaIspOtf::~ExynosCameraFrameFactory3aaIspOtf
          (ExynosCameraFrameFactory3aaIspOtf *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_000a1194 + 0xa115c) + 8;
  uVar1 = ExynosCameraFrameFactory::destroy((ExynosCameraFrameFactory *)this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000a11bc + 0xa1186,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCameraFrameFactory3aaIspOtf",0x20
                       );
  }
                    /* WARNING: Could not recover jumptable at 0x000cc320. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc324 + 0xcc328))(this);
  return;
}


