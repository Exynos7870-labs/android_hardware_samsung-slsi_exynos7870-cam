/* Function: ExynosCamera3FrameFactory   @   000a168c */
/* Signature: undefined __thiscall ExynosCamera3FrameFactory(ExynosCamera3FrameFactory * this) */

/* android::ExynosCamera3FrameFactory::ExynosCamera3FrameFactory() */

ExynosCamera3FrameFactory * __thiscall
android::ExynosCamera3FrameFactory::ExynosCamera3FrameFactory(ExynosCamera3FrameFactory *this)

{
  ExynosCameraDeviceInfo *this_00;
  int iVar1;
  int iVar2;
  
  iVar2 = 0x4a1f0;
  *(int *)this = *(int *)(DAT_000a16e0 + 0xa169e) + 8;
  this_00 = (ExynosCameraDeviceInfo *)(this + 0x1c58);
  do {
    iVar1 = ExynosCameraDeviceInfo::ExynosCameraDeviceInfo(this_00);
    iVar2 = iVar2 + -0x3390;
    this_00 = (ExynosCameraDeviceInfo *)((int)&__DT_SYMTAB[0x22].st_value + iVar1);
  } while (iVar2 != 0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x4be54),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x4be90),(pthread_mutexattr_t *)0x0);
  m_init(this);
  return this;
}


