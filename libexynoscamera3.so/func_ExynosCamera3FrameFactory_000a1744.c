/* Function: ExynosCamera3FrameFactory   @   000a1744 */
/* Signature: undefined __thiscall ExynosCamera3FrameFactory(ExynosCamera3FrameFactory * this, int param_1, ExynosCamera3Parameters * param_2) */

/* android::ExynosCamera3FrameFactory::ExynosCamera3FrameFactory(int,
   android::ExynosCamera3Parameters*) */

ExynosCamera3FrameFactory * __thiscall
android::ExynosCamera3FrameFactory::ExynosCamera3FrameFactory
          (ExynosCamera3FrameFactory *this,int param_1,ExynosCamera3Parameters *param_2)

{
  ExynosCameraDeviceInfo *this_00;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0x4a1f0;
  *(int *)this = *(int *)(DAT_000a17e4 + 0xa1758) + 8;
  this_00 = (ExynosCameraDeviceInfo *)(this + 0x1c58);
  do {
    iVar1 = ExynosCameraDeviceInfo::ExynosCameraDeviceInfo(this_00);
    iVar4 = iVar4 + -0x3390;
    this_00 = (ExynosCameraDeviceInfo *)((int)&__DT_SYMTAB[0x22].st_value + iVar1);
  } while (iVar4 != 0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x4be54),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x4be90),(pthread_mutexattr_t *)0x0);
  m_init(this);
  *(ExynosCamera3Parameters **)(this + 0x4be48) = param_2;
  *(int *)(this + 4) = param_1;
  uVar2 = (**(code **)(*(int *)param_2 + 0x160))(param_2);
  *(undefined4 *)(this + 0x4be58) = uVar2;
  pcVar3 = "FrameFactoryFront";
  if (*(int *)(this + 4) == 0) {
    pcVar3 = "FrameFactoryBack";
  }
  __strncpy_chk2(this + 8,pcVar3,0xff,0x100,0x12);
  return this;
}


