/* Function: ExynosCamera1Parameters   @   0008fda4 */
/* Signature: undefined __thiscall ExynosCamera1Parameters(ExynosCamera1Parameters * this, int param_1, bool param_2, int param_3) */

/* android::ExynosCamera1Parameters::ExynosCamera1Parameters(int, bool, int) */

ExynosCamera1Parameters * __thiscall
android::ExynosCamera1Parameters::ExynosCamera1Parameters
          (ExynosCamera1Parameters *this,int param_1,bool param_2,int param_3)

{
  ExynosCamera1Parameters EVar1;
  int iVar2;
  ExynosCameraActivityControl *this_00;
  undefined4 uVar3;
  void *pvVar4;
  char *pcVar5;
  ulonglong in_d16;
  ulonglong in_d17;
  
  iVar2 = *(int *)(DAT_0008ff6c + 0x8fdb4);
  *(int *)(this + 0x14) = iVar2 + 0x2f0;
  *(int *)(this + 0x18) = iVar2 + 0x318;
  *(ulonglong *)this = in_d16 & 0xffff0000ffff0000 | (ulonglong)(iVar2 + 8) & 0xffff;
  *(ulonglong *)(this + 8) = in_d17 & 0xffff0000ffff0000 | (ulonglong)(iVar2 + 0x240) & 0xffff;
  *(int *)(this + 0x10) = iVar2 + 0x2dc;
  android::CameraParameters::CameraParameters((CameraParameters *)(this + 400));
  pthread_mutex_init((pthread_mutex_t *)(this + 0x83f0),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x83f8),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x83fc) = 0;
  *(undefined4 *)(this + 0x8400) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x8404),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x845c),(pthread_mutexattr_t *)0x0);
  *(int *)(this + 0x8474) = param_3;
  *(int *)(this + 0x88) = param_1;
  *(uint *)(this + 0x8c) = (uint)(param_1 == 4);
  iVar2 = param_1;
  if (param_1 == 4) {
    iVar2 = 1;
  }
  *(int *)(this + 0x88) = iVar2;
  pcVar5 = "ParametersFront";
  if (iVar2 == 0) {
    pcVar5 = "ParametersBack";
  }
  __strncpy_chk2(this + 0x90,pcVar5,0xff,0x100,0x10);
  iVar2 = createExynosCamera1SensorInfo(param_1);
  *(int *)(this + 0x8138) = iVar2;
  EVar1 = *(ExynosCamera1Parameters *)(iVar2 + 0xb2c);
  this[0x8452] = (ExynosCamera1Parameters)(param_1 == 0);
  *(undefined4 *)(this + 0x8460) = 0;
  this[0x844c] = EVar1;
  this_00 = operator_new(0x28);
  uVar3 = ExynosCameraActivityControl::ExynosCameraActivityControl(this_00,*(int *)(this + 0x88));
  *(undefined4 *)(this + 0x8408) = uVar3;
  __aeabi_memclr(this + 0x7f98,0x1a0);
  __aeabi_memclr(this + 0x813c,0x1f8);
  m_initMetadata(this);
  m_setExifFixedAttribute(this);
  pvVar4 = operator_new(0xf68);
  *(void **)(this + 0x8460) = pvVar4;
  __aeabi_memclr(pvVar4,0xf68);
  this[0x8464] = (ExynosCamera1Parameters)0x0;
  this[0x8458] = (ExynosCamera1Parameters)0x0;
  this[0x8430] = (ExynosCamera1Parameters)0x0;
  this[0x8480] = (ExynosCamera1Parameters)0x0;
  this[0x8451] = (ExynosCamera1Parameters)0x0;
  this[0x8453] = (ExynosCamera1Parameters)0x0;
  this[0x846f] = (ExynosCamera1Parameters)0x0;
  this[0x8481] = (ExynosCamera1Parameters)0x0;
  *(undefined4 *)(this + 0x83ec) = 0;
  *(undefined4 *)(this + 0x8414) = 0;
  *(undefined4 *)(this + 0x8419) = 0;
  *(undefined4 *)(this + 0x8410) = 0;
  *(undefined4 *)(this + 0x840c) = 0;
  *(undefined4 *)(this + 0x8454) = 0xc;
  *(undefined4 *)(this + 0x8478) = 0;
  *(undefined4 *)(this + 0x844d) = 0;
  *(undefined4 *)(this + 0x847c) = 0;
  vendorSpecificConstructor((int)this);
  setDefaultCameraInfo(this);
  setDefaultParameter(this);
  return this;
}


