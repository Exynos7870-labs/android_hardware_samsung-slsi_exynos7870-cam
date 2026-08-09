/* Function: ~ExynosCameraFrameReprocessingFactory   @   000a36a0 */
/* Signature: undefined __thiscall ~ExynosCameraFrameReprocessingFactory(ExynosCameraFrameReprocessingFactory * this) */

/* android::ExynosCameraFrameReprocessingFactory::~ExynosCameraFrameReprocessingFactory() */

void __thiscall
android::ExynosCameraFrameReprocessingFactory::~ExynosCameraFrameReprocessingFactory
          (ExynosCameraFrameReprocessingFactory *this)

{
  int iVar1;
  
  *(int *)this = *(int *)(DAT_000a36ec + 0xa36ac) + 8;
  iVar1 = ExynosCameraFrameFactory::destroy((ExynosCameraFrameFactory *)this);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000a3718 + 0xa36d2,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCameraFrameReprocessingFactory",
                        0x20);
  }
  (**(code **)(*(int *)this + 0xd4))(this,0);
                    /* WARNING: Could not recover jumptable at 0x000cc310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc314 + 0xcc318))(this);
  return;
}


