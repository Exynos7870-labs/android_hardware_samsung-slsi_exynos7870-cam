/* Function: ExynosCamera3RequestResult   @   0007ce88 */
/* Signature: undefined __thiscall ExynosCamera3RequestResult(ExynosCamera3RequestResult * this, uint param_1, uint param_2, TYPE param_3, camera3_capture_result * param_4, camera3_notify_msg * param_5) */

/* android::ExynosCamera3RequestResult::ExynosCamera3RequestResult(unsigned int, unsigned int,
   android::EXYNOS_REQUEST_RESULT::TYPE, camera3_capture_result*, camera3_notify_msg*) */

ExynosCamera3RequestResult * __thiscall
android::ExynosCamera3RequestResult::ExynosCamera3RequestResult
          (ExynosCamera3RequestResult *this,undefined4 param_1,undefined8 *param_2,
          undefined8 *param_4,undefined8 *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  android::RefBase::RefBase((RefBase *)(this + 0x60));
  iVar1 = DAT_0007cf8c;
  *(ExynosCamera3RequestResult **)(this + 0x50) = this + 0x50;
  *(ExynosCamera3RequestResult **)(this + 0x54) = this + 0x50;
  iVar1 = *(int *)(iVar1 + 0x7ceac);
  *(undefined4 *)(this + 0x58) = 0;
  *(int *)(this + 0x60) = iVar1 + 0x88;
  *(int *)this = iVar1 + 0x3c;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x5c),(pthread_mutexattr_t *)0x0);
  m_init(this);
  *(undefined4 *)(this + 4) = param_1;
  *(undefined8 **)(this + 8) = param_4;
  *(undefined8 **)(this + 0xc) = param_2;
  switch(param_4) {
  case (undefined8 *)0x0:
    if (param_6 != 0) {
      __aeabi_memcpy(this + 0x28,param_6,0x28);
      return this;
    }
    uVar6 = 0x23;
    iVar2 = DAT_0007cfb8 + 0x7cf60;
    iVar3 = DAT_0007cfbc + 0x7cf62;
    param_5 = (undefined8 *)0x0;
    iVar1 = DAT_0007cfb4 + 0x7cf68;
    param_4 = param_2;
    break;
  case (undefined8 *)0x1:
    if (param_5 == (undefined8 *)0x0) {
      return this;
    }
    uVar6 = 0x2b;
    iVar2 = DAT_0007cfac + 0x7cf12;
    iVar1 = DAT_0007cfa8 + 0x7cf1a;
    iVar3 = DAT_0007cfb0 + 0x7cf1c;
    param_4 = param_2;
    break;
  case (undefined8 *)0x2:
    if (param_5 == (undefined8 *)0x0) {
      return this;
    }
    uVar6 = 0x31;
    iVar2 = DAT_0007cfa0 + 0x7cf2a;
    iVar1 = DAT_0007cf9c + 0x7cf32;
    iVar3 = DAT_0007cfa4 + 0x7cf34;
    param_4 = param_2;
    break;
  case (undefined8 *)0x3:
    if (param_5 != (undefined8 *)0x0) {
      uVar4 = param_5[1];
      uVar5 = param_5[2];
      *(undefined8 *)(this + 0x10) = *param_5;
      *(undefined8 *)(this + 0x18) = uVar4;
      *(undefined8 *)(this + 0x20) = uVar5;
      return this;
    }
    uVar6 = 0x37;
    iVar2 = DAT_0007cf94 + 0x7cf78;
    iVar3 = DAT_0007cf98 + 0x7cf7a;
    param_5 = (undefined8 *)0x0;
    iVar1 = DAT_0007cf90 + 0x7cf80;
    param_4 = param_2;
    break;
  default:
    iVar1 = DAT_0007cfc0 + 0x7cefa;
    iVar2 = DAT_0007cfc4 + 0x7cefc;
    uVar6 = 0x3f;
    iVar3 = DAT_0007cfc8 + 0x7cf02;
    param_5 = param_2;
  }
  __android_log_print(6,iVar1,iVar2,iVar3,uVar6,param_4,param_5);
  return this;
}


