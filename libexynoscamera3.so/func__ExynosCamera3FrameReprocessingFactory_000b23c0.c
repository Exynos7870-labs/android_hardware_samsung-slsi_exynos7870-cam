/* Function: ~ExynosCamera3FrameReprocessingFactory   @   000b23c0 */
/* Signature: undefined __thiscall ~ExynosCamera3FrameReprocessingFactory(ExynosCamera3FrameReprocessingFactory * this) */

/* android::ExynosCamera3FrameReprocessingFactory::~ExynosCamera3FrameReprocessingFactory() */

void __thiscall
android::ExynosCamera3FrameReprocessingFactory::~ExynosCamera3FrameReprocessingFactory
          (ExynosCamera3FrameReprocessingFactory *this)

{
  int iVar1;
  
  *(int *)this = *(int *)(DAT_000b240c + 0xb23cc) + 8;
  iVar1 = ExynosCamera3FrameFactory::destroy((ExynosCamera3FrameFactory *)this);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000b2438 + 0xb23f2,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCamera3FrameReprocessingFactory",
                        0x20);
  }
  (**(code **)(*(int *)this + 0xd4))(this,0);
  ExynosCamera3FrameFactory::~ExynosCamera3FrameFactory((ExynosCamera3FrameFactory *)this);
  return;
}


