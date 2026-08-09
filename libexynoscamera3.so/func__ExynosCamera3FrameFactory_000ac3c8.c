/* Function: ~ExynosCamera3FrameFactory   @   000ac3c8 */
/* Signature: undefined __thiscall ~ExynosCamera3FrameFactory(ExynosCamera3FrameFactory * this) */

/* android::ExynosCamera3FrameFactory::~ExynosCamera3FrameFactory() */

ExynosCamera3FrameFactory * __thiscall
android::ExynosCamera3FrameFactory::~ExynosCamera3FrameFactory(ExynosCamera3FrameFactory *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_000ac420 + 0xac3d4) + 8;
  uVar1 = destroy(this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_000ac440 + 0xac3fe,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCamera3FrameFactory",0x20);
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x4be90));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x4be54));
  return this;
}


