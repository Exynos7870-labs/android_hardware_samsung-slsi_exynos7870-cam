/* Function: stopPreviewVision   @   000b32ec */
/* Signature: undefined __thiscall stopPreviewVision(ExynosCamera * this) */

/* android::ExynosCamera::stopPreviewVision() */

void __thiscall android::ExynosCamera::stopPreviewVision(ExynosCamera *this)

{
  char *pcVar1;
  uint uVar2;
  ExynosCamera *pEVar3;
  char acStack_80 [104];
  int local_18;
  
  pEVar3 = this + 0x78;
  local_18 = **(int **)(DAT_000b3408 + 0xb32fc);
  __android_log_print(4,DAT_000b3420 + 0xb3306,DAT_000b3424 + 0xb3308,*(undefined4 *)(this + 0x68),
                      pEVar3,"stopPreviewVision",0x199c);
  __aeabi_memclr8(acStack_80,100);
  property_get("persist.sys.camera.preview",acStack_80,DAT_000b3428 + 0xb3330);
  this[0xb50] = (ExynosCamera)0x0;
  pcVar1 = strchr(acStack_80,0x30);
  if (pcVar1 == (char *)0x0) {
    __android_log_print(4,DAT_000b3448 + 0xb3354,
                        "[CAM_ID(%d)][%s]-INFO(%s[%d]) persist.sys.camera.preview(%s)",
                        *(undefined4 *)(this + 0x68),pEVar3,"stopPreviewVision",0x19a7,acStack_80);
  }
  if (this[0x54] == (ExynosCamera)0x0) {
    __android_log_print(3,DAT_000b3498 + 0xb33de,DAT_000b349c + 0xb33e4,*(undefined4 *)(this + 0x68)
                        ,pEVar3,"stopPreviewVision",0x19aa);
  }
  else {
    (**(code **)(**(int **)(this + 0x60) + 100))();
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x1bc));
    android::Thread::requestExitAndWait();
    uVar2 = m_stopVisionInternal(this);
    if (0x7fffffff < uVar2) {
      __android_log_print(6,DAT_000b348c + 0xb3394,DAT_000b3490 + 0xb339a,
                          *(undefined4 *)(this + 0x68),pEVar3,"stopPreviewVision",0x19b4);
    }
    if (*(int **)(this + 0x314) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x314) + 0xc))();
    }
    if (*(int **)(this + 0x4c8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x4c8) + 8))();
    }
    ExynosCameraFrameManager::stop(*(ExynosCameraFrameManager **)(this + 0x348));
    ExynosCameraFrameManager::deleteAllFrame(*(ExynosCameraFrameManager **)(this + 0x348));
    this[0xadc] = (ExynosCamera)0x0;
  }
  property_set("persist.sys.camera.preview",&DAT_000b3494);
  if (**(int **)(DAT_000b34a0 + 0xb33fa) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


