/* Function: ~ExynosCameraFrameReprocessingFactoryNV21   @   000a5b68 */
/* Signature: undefined __thiscall ~ExynosCameraFrameReprocessingFactoryNV21(ExynosCameraFrameReprocessingFactoryNV21 * this) */

/* android::ExynosCameraFrameReprocessingFactoryNV21::~ExynosCameraFrameReprocessingFactoryNV21() */

void __thiscall
android::ExynosCameraFrameReprocessingFactoryNV21::~ExynosCameraFrameReprocessingFactoryNV21
          (ExynosCameraFrameReprocessingFactoryNV21 *this)

{
  int iVar1;
  
  *(int *)this = *(int *)(DAT_000a5bb4 + 0xa5b74) + 8;
  iVar1 = ExynosCameraFrameFactory::destroy((ExynosCameraFrameFactory *)this);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_000a5be4 + 0xa5b9a,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,
                        "~ExynosCameraFrameReprocessingFactoryNV21",0x20);
  }
  (**(code **)(*(int *)this + 0xd4))(this,0);
                    /* WARNING: Could not recover jumptable at 0x000cc330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cc334 + 0xcc338))(this);
  return;
}


