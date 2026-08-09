/* Function: ExynosCamera3   @   0008f878 */
/* Signature: undefined __thiscall ExynosCamera3(ExynosCamera3 * this, int param_1, camera_metadata * * param_2) */

/* android::ExynosCamera3::ExynosCamera3(int, camera_metadata**) */

void __thiscall
android::ExynosCamera3::ExynosCamera3(ExynosCamera3 *this,int param_1,camera_metadata **param_2)

{
  ExynosCamera3 EVar1;
  void *pvVar2;
  ExynosCamera3Parameters *pEVar3;
  undefined4 uVar4;
  ExynosCamera3MetadataConverter *this_00;
  int *piVar5;
  ExynosCameraRequestManager *pEVar6;
  ExynosCameraList<unsigned_int> *this_01;
  ExynosCameraList<android::ExynosCameraFrame*> *pEVar7;
  ExynosCameraList<android::ExynosCamera3FrameFactory*> *this_02;
  ExynosCameraStreamManager *this_03;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *local_44;
  int *local_40;
  int *local_3c;
  pthread_condattr_t pStack_38;
  int local_34;
  
  uVar9 = 0;
  local_34 = **(int **)(DAT_0008fc20 + 0x8f88e);
  *(int *)this = *(int *)(DAT_0008fc24 + 0x8f894) + 8;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x18c),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 400),(pthread_mutexattr_t *)0x0);
  pthread_condattr_init(&pStack_38);
  pthread_condattr_setclock(&pStack_38,1);
  pthread_cond_init((pthread_cond_t *)(this + 0x194),&pStack_38);
  pthread_condattr_destroy(&pStack_38);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x198),(pthread_mutexattr_t *)0x0);
  pthread_mutex_init((pthread_mutex_t *)(this + 0x1d0),(pthread_mutexattr_t *)0x0);
  iVar8 = *(int *)(DAT_0008fc28 + 0x8f8f8) + 8;
  *(int *)(this + 0x1d4) = iVar8;
  pvVar2 = operator_new__(0xc);
  *(void **)(this + 0x1d8) = pvVar2;
  *(void **)((int)pvVar2 + 4) = pvVar2;
  *(void **)((int)pvVar2 + 8) = pvVar2;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x1dc),(pthread_mutexattr_t *)0x0);
  *(int *)(this + 0x1e0) = iVar8;
  pvVar2 = operator_new__(0xc);
  *(void **)(this + 0x1e4) = pvVar2;
  *(void **)((int)pvVar2 + 4) = pvVar2;
  *(void **)((int)pvVar2 + 8) = pvVar2;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x1e8),(pthread_mutexattr_t *)0x0);
  *(int *)(this + 0x260) = *(int *)(DAT_0008fc2c + 0x8f93a) + 8;
  pvVar2 = operator_new__(0xc);
  uVar4 = 0;
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(void **)(this + 0x264) = pvVar2;
  *(void **)((int)pvVar2 + 4) = pvVar2;
  *(void **)((int)pvVar2 + 8) = pvVar2;
  iVar8 = DAT_0008fc30;
  *(undefined4 *)(this + 0x2b0) = 0;
  *(undefined4 *)(this + 0x2b4) = 0;
  *(undefined4 *)(this + 0x2a4) = 0;
  *(undefined4 *)(this + 0x2a8) = 0;
  *(undefined4 *)(this + 0x294) = 0;
  *(undefined4 *)(this + 0x298) = uVar10;
  *(undefined4 *)(this + 0x29c) = uVar11;
  *(undefined4 *)(this + 0x2a0) = uVar12;
  *(undefined4 *)(this + 0x284) = 0;
  *(undefined4 *)(this + 0x288) = uVar10;
  *(undefined4 *)(this + 0x28c) = uVar11;
  *(undefined4 *)(this + 0x290) = uVar12;
  *(undefined4 *)(this + 0x274) = 0;
  *(undefined4 *)(this + 0x278) = uVar10;
  *(undefined4 *)(this + 0x27c) = uVar11;
  *(undefined4 *)(this + 0x280) = uVar12;
  __android_log_print(6,iVar8 + 0x8f962,"Build Date is (__DATE__) (__TIME__)");
  *(int *)(this + 0x88) = param_1;
  __aeabi_memclr(this + 0x8c,0x100);
  *(undefined4 *)(this + 0x74) = uVar4;
  *(undefined4 *)(this + 0x78) = uVar10;
  *(undefined4 *)(this + 0x7c) = uVar11;
  *(undefined4 *)(this + 0x80) = uVar12;
  *(undefined4 *)(this + 100) = uVar4;
  *(undefined4 *)(this + 0x68) = uVar10;
  *(undefined4 *)(this + 0x6c) = uVar11;
  *(undefined4 *)(this + 0x70) = uVar12;
  *(undefined4 *)(this + 0x54) = uVar4;
  *(undefined4 *)(this + 0x58) = uVar10;
  *(undefined4 *)(this + 0x5c) = uVar11;
  *(undefined4 *)(this + 0x60) = uVar12;
  *(undefined4 *)(this + 0x44) = uVar4;
  *(undefined4 *)(this + 0x48) = uVar10;
  *(undefined4 *)(this + 0x4c) = uVar11;
  *(undefined4 *)(this + 0x50) = uVar12;
  pEVar3 = operator_new(0x83f0);
  pEVar3 = (ExynosCamera3Parameters *)
           ExynosCamera3Parameters::ExynosCamera3Parameters(pEVar3,*(int *)(this + 0x88));
  *(ExynosCamera3Parameters **)(this + 0xc) = pEVar3;
  EVar1 = (ExynosCamera3)ExynosCamera3Parameters::isCompanion(pEVar3,param_1);
  this[0x19c] = EVar1;
  uVar4 = (**(code **)(**(int **)(this + 0xc) + 0x160))(*(int **)(this + 0xc));
  *(undefined4 *)(this + 0x40) = uVar4;
  this_00 = operator_new(0xa8);
  piVar5 = (int *)ExynosCamera3MetadataConverter::ExynosCamera3MetadataConverter
                            (this_00,param_1,*(ExynosCameraParameters **)(this + 0xc));
  *(int *)(this + 8) = (int)piVar5 + *(int *)(*piVar5 + -0x2c);
  pEVar6 = operator_new(0xfdc0);
  pEVar6 = (ExynosCameraRequestManager *)
           ExynosCameraRequestManager::ExynosCameraRequestManager
                     (pEVar6,param_1,*(ExynosCameraParameters **)(this + 0xc));
  *(ExynosCameraRequestManager **)(this + 4) = pEVar6;
  ExynosCameraRequestManager::setMetaDataConverter
            (pEVar6,*(ExynosCameraMetadataConverter **)(this + 8));
  m_createManagers(this);
  m_createThreads(this);
  this_01 = operator_new(0x30);
  uVar4 = ExynosCameraList<unsigned_int>::ExynosCameraList(this_01);
  *(undefined4 *)(this + 0x25c) = uVar4;
  do {
    uVar4 = 0;
    if ((uVar9 < 0xf) && ((1 << (uVar9 & 0xff) & 0x4013U) != 0)) {
      pEVar7 = operator_new(0x30);
      uVar4 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar7);
    }
    iVar8 = uVar9 * 4;
    uVar9 = uVar9 + 1;
    *(undefined4 *)(this + iVar8 + 0x1ec) = uVar4;
  } while (uVar9 != 0x17);
  pEVar7 = operator_new(0x30);
  local_3c = *(int **)(this + 0x298);
  if (local_3c != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)local_3c + *(int *)(*local_3c + -0xc)));
  }
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar7,&local_3c);
  *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x24c) = pEVar7;
  if (local_3c != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_3c + *(int *)(*local_3c + -0xc)));
    pEVar7 = *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x24c);
  }
  *(undefined4 *)(pEVar7 + 0x20) = 2000000000;
  *(undefined4 *)(pEVar7 + 0x24) = 0;
  pEVar7 = operator_new(0x30);
  uVar4 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar7);
  *(undefined4 *)(this + 0x248) = uVar4;
  pEVar7 = operator_new(0x30);
  iVar8 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar7);
  *(int *)(this + 600) = iVar8;
  *(undefined4 *)(iVar8 + 0x20) = 2000000000;
  *(undefined4 *)(iVar8 + 0x24) = 0;
  this_02 = operator_new(0x30);
  uVar4 = ExynosCameraList<android::ExynosCamera3FrameFactory*>::ExynosCameraList(this_02);
  *(undefined4 *)(this + 0x3c) = uVar4;
  pEVar7 = operator_new(0x30);
  uVar4 = ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar7);
  *(undefined4 *)(this + 0x250) = uVar4;
  pEVar7 = operator_new(0x30);
  local_40 = *(int **)(this + 0x294);
  if (local_40 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)local_40 + *(int *)(*local_40 + -0xc)));
  }
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar7,&local_40);
  *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x254) = pEVar7;
  if (local_40 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_40 + *(int *)(*local_40 + -0xc)));
  }
  iVar8 = ExynosCamera3MetadataConverter::constructStaticInfo(param_1,param_2);
  if (iVar8 != 0) {
    __android_log_print(6,DAT_0008fc58 + 0x8fb30,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):Create static meta data failed!!",
                        *(undefined4 *)(this + 0x88),this + 0x8c,DAT_0008fc58 + 0x8fb30,0x89);
  }
  (**(code **)(**(int **)(this + 8) + 0x1c))(*(int **)(this + 8),param_1,*param_2);
  this_03 = *(ExynosCameraStreamManager **)(this + 0x10);
  iVar8 = ExynosCamera3Parameters::getYuvStreamMaxNum(*(ExynosCamera3Parameters **)(this + 0xc));
  ExynosCameraStreamManager::setYuvStreamMaxCount(this_03,iVar8);
  m_setFrameManager(this);
  m_setConfigInform(this);
  m_constructFrameFactory(this);
  m_setupFrameFactoryToRequest(this);
  this[0x1c6] = (ExynosCamera3)0x0;
  this[0x1c5] = (ExynosCamera3)0x0;
  this[0x1c4] = (ExynosCamera3)0x0;
  this[0x2ac] = (ExynosCamera3)0x0;
  this[0x270] = (ExynosCamera3)0x0;
  this[0x271] = (ExynosCamera3)0x0;
  this[0x1b4] = (ExynosCamera3)0x0;
  *(undefined4 *)(this + 0x26c) = 0;
  *(undefined4 *)(this + 0x1b0) = 0;
  pvVar2 = operator_new(0x7df0);
  *(void **)(this + 0x1c0) = pvVar2;
  __aeabi_memclr(pvVar2,0x7df0);
  pEVar7 = operator_new(0x30);
  local_44 = *(int **)(this + 0x278);
  if (local_44 != (int *)0x0) {
    android::RefBase::incStrong((void *)((int)local_44 + *(int *)(*local_44 + -0xc)));
  }
  ExynosCameraList<android::ExynosCameraFrame*>::ExynosCameraList(pEVar7,&local_44);
  *(ExynosCameraList<android::ExynosCameraFrame*> **)(this + 0x268) = pEVar7;
  if (local_44 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_44 + *(int *)(*local_44 + -0xc)));
  }
  *(undefined4 *)(this + 0x1a8) = 0;
  *(undefined4 *)(this + 0x1ac) = 0;
  *(undefined4 *)(this + 0x1cc) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x1c7) = 0;
  m_vendorSpecificPreDestructor(this);
  iVar8 = **(int **)(DAT_0008fc9c + 0x8fc0a) - local_34;
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar8);
  }
  return;
}


