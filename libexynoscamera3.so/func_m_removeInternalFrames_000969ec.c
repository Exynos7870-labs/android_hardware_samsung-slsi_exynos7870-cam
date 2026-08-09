/* Function: m_removeInternalFrames   @   000969ec */
/* Signature: undefined __thiscall m_removeInternalFrames(ExynosCamera3 * this, List * param_1, Mutex * param_2) */

/* android::ExynosCamera3::m_removeInternalFrames(android::List<android::ExynosCameraFrame*>*,
   android::Mutex*) */

undefined4 __thiscall
android::ExynosCamera3::m_removeInternalFrames(ExynosCamera3 *this,List *param_1,Mutex *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  ExynosCameraActivityUCTL *this_00;
  
  iVar1 = 0;
  for (iVar5 = *(int *)(*(int *)(param_1 + 4) + 8); iVar5 != *(int *)(param_1 + 4);
      iVar5 = *(int *)(iVar5 + 8)) {
    iVar1 = iVar1 + 1;
  }
  __android_log_print(3,DAT_00096a9c + 0x96a1e,
                      "DEBUG(%s[%d]):remaining frame(%zu), we remove internal frames",
                      "m_removeInternalFrames",0xd8f,iVar1);
  pthread_mutex_lock((pthread_mutex_t *)param_2);
  puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[2];
  if (puVar6 != *(undefined4 **)(param_1 + 4)) {
    iVar1 = DAT_00096af8 + 0x96a44;
    iVar5 = DAT_00096afc + 0x96a46;
    do {
      this_00 = (ExynosCameraActivityUCTL *)*puVar6;
      if (this_00 != (ExynosCameraActivityUCTL *)0x0) {
        iVar2 = ExynosCameraActivityUCTL::getDeviceRotation(this_00);
        if (iVar2 == 5) {
          m_releaseInternalFrame(this,(ExynosCameraFrame *)this_00);
        }
        else {
          uVar3 = ExynosCameraGraphicBufferAllocator::getGrallocUsage
                            ((ExynosCameraGraphicBufferAllocator *)this_00);
          __android_log_print(5,iVar1,iVar5,"m_removeInternalFrames",0xd9c,uVar3);
        }
      }
      iVar2 = puVar6[1];
      iVar4 = puVar6[2];
      *(int *)(iVar2 + 8) = iVar4;
      *(int *)(iVar4 + 4) = iVar2;
      if (puVar6 != (undefined4 *)0x0) {
        operator_delete(puVar6);
      }
      puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[2];
    } while (puVar6 != *(undefined4 **)(param_1 + 4));
  }
  pthread_mutex_unlock((pthread_mutex_t *)param_2);
  return 0;
}


