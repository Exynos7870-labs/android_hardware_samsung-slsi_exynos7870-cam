/* Function: ExynosCamera3Parameters   @   000a1928 */
/* Signature: undefined __thiscall ExynosCamera3Parameters(ExynosCamera3Parameters * this, int param_1) */

/* android::ExynosCamera3Parameters::ExynosCamera3Parameters(int) */

ExynosCamera3Parameters * __thiscall
android::ExynosCamera3Parameters::ExynosCamera3Parameters(ExynosCamera3Parameters *this,int param_1)

{
  ExynosCamera3Parameters EVar1;
  int iVar2;
  ExynosCameraActivityControl *this_00;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;
  char *pcVar6;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar2 = *(int *)(DAT_000a1b08 + 0xa193a);
  *(int *)(this + 0x14) = iVar2 + 0x2ec;
  *(int *)(this + 0x18) = iVar2 + 0x314;
  *(ulonglong *)this = in_d16 & 0xffff0000ffff0000 | (ulonglong)(iVar2 + 8) & 0xffff;
  *(ulonglong *)(this + 8) = in_d17 & 0xffff0000ffff0000 | (ulonglong)(iVar2 + 0x23c) & 0xffff;
  *(int *)(this + 0x10) = iVar2 + 0x2d8;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x8368),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x8370),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x8374) = 0;
  *(undefined4 *)(this + 0x8378) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x837c),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x83bc),(pthread_mutexattr_t *)0x0);
  *(int *)(this + 0x1c) = param_1;
  pcVar6 = "ParametersFront";
  if (param_1 == 0) {
    pcVar6 = "ParametersBack";
  }
  __strncpy_chk2(this + 0x20,pcVar6,0xff,0x100,0x10);
  iVar2 = createExynosCamera3SensorInfo(param_1);
  *(int *)(this + 0x80b0) = iVar2;
  EVar1 = *(ExynosCamera3Parameters *)(iVar2 + 0x4dc);
  this[0x83b2] = (ExynosCamera3Parameters)(param_1 == 0);
  *(undefined4 *)(this + 0x83c0) = 0;
  this[0x83ac] = EVar1;
  this_00 = operator_new(0x28);
  uVar3 = ExynosCameraActivityControl::ExynosCameraActivityControl(this_00,*(int *)(this + 0x1c));
  *(undefined4 *)(this + 0x8380) = uVar3;
  __aeabi_memclr(this + 0x7f10,0x1a0);
  __aeabi_memclr(this + 0x80b4,0x1f8);
  m_initMetadata(this);
  setHalVersion(this,1);
  m_setExifFixedAttribute(this);
  pvVar4 = operator_new(0xf68);
  *(void **)(this + 0x83c0) = pvVar4;
  *(undefined4 *)(this + 0x82ac) = 1;
  *(undefined4 *)(this + 0x82b0) = 4;
  *(undefined4 *)(this + 0x8338) = 13000;
  pvVar5 = operator_new__(13000);
  *(void **)(this + 0x82fc) = pvVar5;
  __aeabi_memclr(pvVar5,13000);
  __aeabi_memclr(pvVar4,0xf68);
  this[0x83c4] = (ExynosCamera3Parameters)0x0;
  this[0x83b8] = (ExynosCamera3Parameters)0x0;
  this[0x83d8] = (ExynosCamera3Parameters)0x0;
  this[0x8395] = (ExynosCamera3Parameters)0x0;
  this[0x83b1] = (ExynosCamera3Parameters)0x0;
  this[0x83b3] = (ExynosCamera3Parameters)0x0;
  *(undefined4 *)(this + 0x8364) = 0;
  *(undefined4 *)(this + 0x838c) = 0;
  *(undefined4 *)(this + 0x8388) = 0;
  *(undefined4 *)(this + 0x8384) = 0;
  *(undefined4 *)(this + 0x8391) = 0;
  *(undefined4 *)(this + 0x83b4) = 0xc;
  *(undefined4 *)(this + 0x83ad) = 0;
  uVar3 = checkBinningProperty();
  this[0x83c5] = (ExynosCamera3Parameters)0x0;
  this[0x83d8] = (ExynosCamera3Parameters)0x0;
  *(undefined4 *)(this + 0x83d4) = 0;
  *(undefined4 *)(this + 0x83d0) = 0;
  *(undefined4 *)(this + 0x83a8) = uVar3;
  setDefaultCameraInfo(this);
  m_initDefaultInfo(this);
  return this;
}


