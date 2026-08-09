/* Function: ExynosCameraFrameFactory   @   0008fa58 */
/* Signature: undefined __thiscall ExynosCameraFrameFactory(ExynosCameraFrameFactory * this) */

/* android::ExynosCameraFrameFactory::ExynosCameraFrameFactory() */

ExynosCameraFrameFactory * __thiscall
android::ExynosCameraFrameFactory::ExynosCameraFrameFactory(ExynosCameraFrameFactory *this)

{
  ExynosCameraDeviceInfo *this_00;
  int iVar1;
  int iVar2;
  
  iVar2 = 0x53ca0;
  *(int *)this = *(int *)(DAT_0008faac + 0x8fa6a) + 8;
  this_00 = (ExynosCameraDeviceInfo *)(this + 0x1fe8);
  do {
    iVar1 = ExynosCameraDeviceInfo::ExynosCameraDeviceInfo(this_00);
    iVar2 = iVar2 + -0x3390;
    this_00 = (ExynosCameraDeviceInfo *)((int)&__DT_SYMTAB[0x22].st_value + iVar1);
  } while (iVar2 != 0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x55c94),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x55cd0),(pthread_mutexattr_t *)0x0);
  m_init(this);
  return this;
}


