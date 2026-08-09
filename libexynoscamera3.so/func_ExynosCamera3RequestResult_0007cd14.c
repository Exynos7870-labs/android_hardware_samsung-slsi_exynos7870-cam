/* Function: ExynosCamera3RequestResult   @   0007cd14 */
/* Signature: undefined __thiscall ExynosCamera3RequestResult(ExynosCamera3RequestResult * this, uint param_1, uint param_2, TYPE param_3, camera3_capture_result * param_4, camera3_notify_msg * param_5) */

/* android::ExynosCamera3RequestResult::ExynosCamera3RequestResult(unsigned int, unsigned int,
   android::EXYNOS_REQUEST_RESULT::TYPE, camera3_capture_result*, camera3_notify_msg*) */

ExynosCamera3RequestResult * __thiscall
android::ExynosCamera3RequestResult::ExynosCamera3RequestResult
          (ExynosCamera3RequestResult *this,int *param_1,undefined4 param_2,undefined8 *param_4,
          undefined8 *param_5,undefined8 *param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0x3c)) = param_1[1];
  *(int *)(this + *(int *)(*(int *)this + -0xc)) = param_1[2];
  *(ExynosCamera3RequestResult **)(this + 0x50) = this + 0x50;
  *(ExynosCamera3RequestResult **)(this + 0x54) = this + 0x50;
  *(undefined4 *)(this + 0x58) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x5c),(pthread_mutexattr_t *)0x0);
  m_init(this);
  *(undefined4 *)(this + 4) = param_2;
  *(undefined8 **)(this + 8) = param_5;
  *(undefined8 **)(this + 0xc) = param_4;
  switch(param_5) {
  case (undefined8 *)0x0:
    if (param_7 != 0) {
      __aeabi_memcpy(this + 0x28,param_7,0x28);
      return this;
    }
    uVar6 = 0x23;
    iVar2 = DAT_0007ce38 + 0x7cde6;
    iVar3 = DAT_0007ce3c + 0x7cde8;
    param_6 = (undefined8 *)0x0;
    iVar1 = DAT_0007ce34 + 0x7cdee;
    param_5 = param_4;
    break;
  case (undefined8 *)0x1:
    if (param_6 == (undefined8 *)0x0) {
      return this;
    }
    uVar6 = 0x2b;
    iVar2 = DAT_0007ce2c + 0x7cd98;
    iVar1 = DAT_0007ce28 + 0x7cda0;
    iVar3 = DAT_0007ce30 + 0x7cda2;
    param_5 = param_4;
    break;
  case (undefined8 *)0x2:
    if (param_6 == (undefined8 *)0x0) {
      return this;
    }
    uVar6 = 0x31;
    iVar2 = DAT_0007ce20 + 0x7cdb0;
    iVar1 = DAT_0007ce1c + 0x7cdb8;
    iVar3 = DAT_0007ce24 + 0x7cdba;
    param_5 = param_4;
    break;
  case (undefined8 *)0x3:
    if (param_6 != (undefined8 *)0x0) {
      uVar4 = param_6[1];
      uVar5 = param_6[2];
      *(undefined8 *)(this + 0x10) = *param_6;
      *(undefined8 *)(this + 0x18) = uVar4;
      *(undefined8 *)(this + 0x20) = uVar5;
      return this;
    }
    uVar6 = 0x37;
    iVar2 = DAT_0007ce14 + 0x7cdfe;
    iVar3 = DAT_0007ce18 + 0x7ce00;
    param_6 = (undefined8 *)0x0;
    iVar1 = DAT_0007ce10 + 0x7ce06;
    param_5 = param_4;
    break;
  default:
    uVar6 = 0x3f;
    iVar2 = DAT_0007ce44 + 0x7cd84;
    iVar3 = DAT_0007ce48 + 0x7cd86;
    iVar1 = DAT_0007ce40 + 0x7cd8a;
    param_6 = param_4;
  }
  __android_log_print(6,iVar1,iVar2,iVar3,uVar6,param_5,param_6);
  return this;
}


