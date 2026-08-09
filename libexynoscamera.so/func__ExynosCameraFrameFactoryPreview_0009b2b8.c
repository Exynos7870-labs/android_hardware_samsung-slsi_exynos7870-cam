/* Function: ~ExynosCameraFrameFactoryPreview   @   0009b2b8 */
/* Signature: undefined __thiscall ~ExynosCameraFrameFactoryPreview(ExynosCameraFrameFactoryPreview * this) */

/* android::ExynosCameraFrameFactoryPreview::~ExynosCameraFrameFactoryPreview() */

void __thiscall
android::ExynosCameraFrameFactoryPreview::~ExynosCameraFrameFactoryPreview
          (ExynosCameraFrameFactoryPreview *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_0009b2fc + 0x9b2c4) + 8;
  uVar1 = ExynosCameraFrameFactory::destroy((ExynosCameraFrameFactory *)this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_0009b324 + 0x9b2ee,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCameraFrameFactoryPreview",0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x000cc310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc314 + 0xcc318))(this);
  return;
}


