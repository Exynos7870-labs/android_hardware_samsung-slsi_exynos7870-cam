/* Function: m_stopRecordingInternal   @   000aae60 */
/* Signature: undefined __thiscall m_stopRecordingInternal(ExynosCamera * this) */

/* android::ExynosCamera::m_stopRecordingInternal() */

undefined4 __thiscall android::ExynosCamera::m_stopRecordingInternal(ExynosCamera *this)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (this[0x354] == (ExynosCamera)0x0) {
    __android_log_print(4,DAT_000aafb0 + 0xaaee8,DAT_000aafb4 + 0xaaeea,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_stopRecordingInternal",0x850,*(undefined4 *)(this + 0x358),
                        *(undefined4 *)(**(int **)(this + 0xb20) + 0x3a4));
    *(undefined4 *)(this + 0x358) = *(undefined4 *)(**(int **)(this + 0xb20) + 0x3a4);
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x2d0));
    (**(code **)(**(int **)(this + 0x30) + 0x6c))(*(int **)(this + 0x30),0x14);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x2d0));
    ExynosCameraList<unsigned_int>::wakeupAll(*(ExynosCameraList<unsigned_int> **)(this + 0x35c));
    android::Thread::requestExitAndWait();
    ExynosCameraList<unsigned_int>::release(*(ExynosCameraList<unsigned_int> **)(this + 0x35c));
    (**(code **)(**(int **)(this + 0x370) + 8))();
  }
  iVar4 = DAT_000aafb8 + 0xaaf18;
  iVar6 = DAT_000aafbc + 0xaaf1a;
  iVar1 = 0;
  do {
    iVar2 = *(int *)(this + 0x358);
    if (iVar2 < 1) goto LAB_000aaf7e;
    bVar3 = true;
    iVar5 = 0;
    do {
      if (this[iVar5 + 0x39c] == (ExynosCamera)0x0) {
        __android_log_print(5,iVar4,iVar6,*(undefined4 *)(this + 0x68),this + 0x78,
                            "m_stopRecordingInternal",0x85f,iVar5);
        iVar2 = *(int *)(this + 0x358);
        bVar3 = false;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
    if (bVar3) goto LAB_000aaf7e;
    usleep(0x8214);
    bVar3 = iVar1 < 2;
    iVar1 = iVar1 + 1;
  } while (bVar3);
  __android_log_print(6,DAT_000aafc0 + 0xaaf7c,DAT_000aafc4 + 0xaaf72,*(undefined4 *)(this + 0x68),
                      this + 0x78,"m_stopRecordingInternal",0x86c);
LAB_000aaf7e:
  if (*(int *)(this + 0x374) != 0) {
    (**(code **)(*(int *)(this + 0x374) + 0xc))();
    *(undefined4 *)(this + 0x374) = 0;
  }
  return 0;
}


