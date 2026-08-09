/* Function: ExynosCamera   @   00085180 */
/* Signature: undefined __thiscall ExynosCamera(ExynosCamera * this, int param_1, camera_device * param_2) */

/* android::ExynosCamera::ExynosCamera(int, camera_device*) */

ExynosCamera * __thiscall
android::ExynosCamera::ExynosCamera(ExynosCamera *this,int param_1,camera_device *param_2)

{
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  *(int *)this = *(int *)(DAT_0008535c + 0x85194) + 8;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x48),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x4c),(pthread_mutexattr_t *)0x0);
  iVar2 = *(int *)(DAT_00085360 + 0x851b4) + 8;
  *(int *)(this + 0x198) = iVar2;
  pvVar1 = operator_new__(0xc);
  *(void **)((int)pvVar1 + 4) = pvVar1;
  *(void **)((int)pvVar1 + 8) = pvVar1;
  *(void **)(this + 0x19c) = pvVar1;
  *(int *)(this + 0x1a0) = iVar2;
  pvVar1 = operator_new__(0xc);
  *(void **)((int)pvVar1 + 4) = pvVar1;
  *(void **)((int)pvVar1 + 8) = pvVar1;
  *(void **)(this + 0x1a4) = pvVar1;
  *(int *)(this + 0x1a8) = iVar2;
  pvVar1 = operator_new__(0xc);
  *(void **)(this + 0x1ac) = pvVar1;
  *(void **)((int)pvVar1 + 4) = pvVar1;
  *(void **)((int)pvVar1 + 8) = pvVar1;
  *(undefined4 *)(this + 0x1c0) = 0;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  __aeabi_memclr4(this + 0x238,0x68);
  uVar3 = 0;
  uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 700) = 0;
  *(undefined4 *)(this + 0x2c0) = 0;
  *(undefined4 *)(this + 0x2ac) = 0;
  *(undefined4 *)(this + 0x2b0) = uVar4;
  *(undefined4 *)(this + 0x2b4) = uVar5;
  *(undefined4 *)(this + 0x2b8) = uVar6;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x2c4),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x2c8),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x2cc),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x2d0),(pthread_mutexattr_t *)0x0);
  ExynosCameraList<unsigned_int>::ExynosCameraList((ExynosCameraList<unsigned_int> *)(this + 0x2e0))
  ;
  *(undefined4 *)(this + 0x310) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x398),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x4c0) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x4c4),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x544) = 0;
  *(undefined4 *)(this + 0x4d0) = uVar3;
  *(undefined4 *)(this + 0x4d4) = uVar4;
  *(undefined4 *)(this + 0x4d8) = uVar5;
  *(undefined4 *)(this + 0x4dc) = uVar6;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x560),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x564) = 0;
  *(undefined4 *)(this + 0x568) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x56c),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x570) = 0;
  *(undefined4 *)(this + 0x574) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x578),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x57c) = 0;
  *(undefined4 *)(this + 0x580) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x584),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x588) = 0;
  *(undefined4 *)(this + 0x58c) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x590),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0x594) = 0;
  *(undefined4 *)(this + 0x598) = 0;
  *(undefined4 *)(this + 0x9b0) = 0;
  ExynosCameraScalableSensor::ExynosCameraScalableSensor
            ((ExynosCameraScalableSensor *)(this + 0x9b4));
  *(undefined4 *)(this + 0x9e8) = uVar3;
  *(undefined4 *)(this + 0x9ec) = uVar4;
  *(undefined4 *)(this + 0x9f0) = uVar5;
  *(undefined4 *)(this + 0x9f4) = uVar6;
  *(undefined4 *)(this + 0x9c4) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xa10),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0xa14),(pthread_mutexattr_t *)0x0);
  *(undefined4 *)(this + 0xa1c) = 0;
  *(undefined4 *)(this + 0xa18) = 0;
  *(undefined4 *)(this + 0xa20) = 0;
  *(undefined4 *)(this + 0xa24) = 0;
  *(undefined4 *)(this + 0xb44) = 0;
  *(undefined4 *)(this + 0xb40) = 0;
  *(undefined4 *)(this + 0xb04) = 0;
  *(undefined4 *)(this + 0xb14) = 0;
  *(undefined4 *)(this + 0xb18) = 0;
  *(undefined4 *)(this + 0xacc) = 0;
  *(undefined4 *)(this + 0xb4c) = 0;
  *(undefined4 *)(this + 0xb48) = 0;
  *(undefined4 *)(this + 0xb58) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0xb5c),(pthread_mutexattr_t *)0x0);
  __android_log_print(6,DAT_00085364 + 0x85332,"Build Date is (__DATE__) (__TIME__)");
  checkAndroidVersion();
  iVar2 = param_1;
  if (param_1 == 4) {
    iVar2 = 1;
  }
  *(camera_device **)(this + 100) = param_2;
  *(int *)(this + 0x68) = iVar2;
  *(int *)(this + 0x6c) = param_1;
  *(uint *)(this + 0x70) = (uint)(param_1 == 4);
  initialize(this);
  return this;
}


