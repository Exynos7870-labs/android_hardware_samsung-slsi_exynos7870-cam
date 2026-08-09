/* Function: m_updateVsync   @   00082db0 */
/* Signature: undefined __thiscall m_updateVsync(SecCameraPreviewFrameScheduler * this) */

/* android::SecCameraPreviewFrameScheduler::m_updateVsync() */

void __thiscall
android::SecCameraPreviewFrameScheduler::m_updateVsync(SecCameraPreviewFrameScheduler *this)

{
  SecCameraPreviewFrameScheduler *pSVar1;
  sp<android::ISurfaceComposer> *this_00;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  
  local_24 = **(int **)(DAT_00082ee0 + 0x82dc2);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x44));
  this_00 = (sp<android::ISurfaceComposer> *)(this + 0x58);
  piVar2 = *(int **)this_00;
  uVar4 = *(undefined4 *)(this + 0x14);
  pSVar1 = this + 0x10;
  uVar5 = *(undefined4 *)pSVar1;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)pSVar1 = 0;
  *(undefined4 *)(this + 8) = uVar5;
  *(undefined4 *)(this + 0xc) = uVar4;
  *(undefined4 *)(this + 0x20) = 0;
  if (piVar2 == (int *)0x0) {
    android::String16::String16((String16 *)&local_40,"SurfaceFlinger");
    android::defaultServiceManager();
    (**(code **)(*local_28 + 0x14))(&local_30,local_28,&local_40);
    android::ISurfaceComposer::asInterface((sp *)&local_2c);
    sp<android::ISurfaceComposer>::operator=(this_00,(sp *)&local_2c);
    if (local_2c != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_2c + *(int *)(*local_2c + -0xc)));
    }
    if (local_30 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_30 + *(int *)(*local_30 + -0xc)));
    }
    if (local_28 != (int *)0x0) {
      android::RefBase::decStrong((void *)((int)local_28 + *(int *)(*local_28 + -0xc)));
    }
    android::String16::~String16((String16 *)&local_40);
    piVar2 = *(int **)this_00;
    if (piVar2 == (int *)0x0) {
      __android_log_print(5,DAT_00082f14 + 0x82ebe,"could not get surface m_composer service");
      goto LAB_00082ec0;
    }
  }
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40 = 0;
  local_28 = (int *)0x0;
  iVar3 = (**(code **)(*piVar2 + 0x48))(piVar2,&local_28);
  if (local_28 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)local_28 + *(int *)(*local_28 + -0xc)));
  }
  if (iVar3 == 0) {
    *(undefined4 *)pSVar1 = local_40;
    *(undefined4 *)(this + 0x14) = uStack_3c;
    *(undefined4 *)(this + 0x20) = local_38;
    *(undefined4 *)(this + 0x24) = uStack_34;
  }
  else {
    __android_log_print(5,DAT_00082ef4 + 0x82e9e,"getDisplayStats returned %d",iVar3);
  }
LAB_00082ec0:
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x44));
  if (**(int **)(DAT_00082f44 + 0x82ece) != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


