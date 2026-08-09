/* Function: ~ExynosCameraFrameFactoryFront   @   000a6fa8 */
/* Signature: undefined __thiscall ~ExynosCameraFrameFactoryFront(ExynosCameraFrameFactoryFront * this) */

/* android::ExynosCameraFrameFactoryFront::~ExynosCameraFrameFactoryFront() */

void __thiscall
android::ExynosCameraFrameFactoryFront::~ExynosCameraFrameFactoryFront
          (ExynosCameraFrameFactoryFront *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_000a6fec + 0xa6fb4) + 8;
  uVar1 = ExynosCameraFrameFactory::destroy((ExynosCameraFrameFactory *)this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000a7010 + 0xa6fde,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCameraFrameFactoryFront",0x20);
  }
                    /* WARNING: Could not recover jumptable at 0x000cc310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc314 + 0xcc318))(this);
  return;
}


