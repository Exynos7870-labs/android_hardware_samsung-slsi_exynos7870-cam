/* Function: ExynosCameraFrameFactory   @   0008f92c */
/* Signature: undefined __thiscall ExynosCameraFrameFactory(ExynosCameraFrameFactory * this, int param_1, ExynosCamera1Parameters * param_2) */

/* android::ExynosCameraFrameFactory::ExynosCameraFrameFactory(int,
   android::ExynosCamera1Parameters*) */

ExynosCameraFrameFactory * __thiscall
android::ExynosCameraFrameFactory::ExynosCameraFrameFactory
          (ExynosCameraFrameFactory *this,int param_1,ExynosCamera1Parameters *param_2)

{
  ExynosCameraDeviceInfo *this_00;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  
  iVar4 = 0x53ca0;
  *(int *)this = *(int *)(DAT_0008f9cc + 0x8f940) + 8;
  this_00 = (ExynosCameraDeviceInfo *)(this + 0x1fe8);
  do {
    iVar1 = ExynosCameraDeviceInfo::ExynosCameraDeviceInfo(this_00);
    iVar4 = iVar4 + -0x3390;
    this_00 = (ExynosCameraDeviceInfo *)((int)&__DT_SYMTAB[0x22].st_value + iVar1);
  } while (iVar4 != 0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x55c94),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x55cd0),(pthread_mutexattr_t *)0x0);
  m_init(this);
  *(ExynosCamera1Parameters **)(this + 0x55c88) = param_2;
  *(int *)(this + 4) = param_1;
  uVar2 = (**(code **)(*(int *)param_2 + 0x164))(param_2);
  *(undefined4 *)(this + 0x55c98) = uVar2;
  pcVar3 = "FrameFactoryFront";
  if (*(int *)(this + 4) == 0) {
    pcVar3 = "FrameFactoryBack";
  }
  __strncpy_chk2(this + 8,pcVar3,0xff,0x100,0x12);
  return this;
}


