/* Function: ~ExynosCameraFrameFactory   @   000993e0 */
/* Signature: undefined __thiscall ~ExynosCameraFrameFactory(ExynosCameraFrameFactory * this) */

/* android::ExynosCameraFrameFactory::~ExynosCameraFrameFactory() */

ExynosCameraFrameFactory * __thiscall
android::ExynosCameraFrameFactory::~ExynosCameraFrameFactory(ExynosCameraFrameFactory *this)

{
  uint uVar1;
  
  *(int *)this = *(int *)(DAT_00099438 + 0x993ec) + 8;
  uVar1 = destroy(this);
  if (0x7fffffff < uVar1) {
    __android_log_print(6,DAT_00099458 + 0x99416,"[CAM_ID(%d)][%s]-ERR(%s[%d]):destroy fail",
                        *(undefined4 *)(this + 4),this + 8,"~ExynosCameraFrameFactory",0x20);
  }
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x55cd0));
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x55c94));
  return this;
}


