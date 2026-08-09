/* Function: ~ExynosCameraFrameFactoryVision   @   000a6484 */
/* Signature: undefined __thiscall ~ExynosCameraFrameFactoryVision(ExynosCameraFrameFactoryVision * this) */

/* android::ExynosCameraFrameFactoryVision::~ExynosCameraFrameFactoryVision() */

void __thiscall
android::ExynosCameraFrameFactoryVision::~ExynosCameraFrameFactoryVision
          (ExynosCameraFrameFactoryVision *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_000a64c8 + 0xa6490) + 8;
  uVar1 = destroy(this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000a64ec + 0xa64ba,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCameraFrameFactoryVision",0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x000cc310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc314 + 0xcc318))(this);
  return;
}


