/* Function: m_jpegCallbackThreadFunc   @   000bee38 */
/* Signature: undefined __thiscall m_jpegCallbackThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_jpegCallbackThreadFunc() */

void __thiscall android::ExynosCamera::m_jpegCallbackThreadFunc(ExynosCamera *this)

{
  ExynosCameraActivityFlash *this_00;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  ExynosCamera **ppEVar6;
  uint uVar7;
  ExynosCamera *pEVar8;
  pthread_mutex_t *__mutex;
  int iVar9;
  undefined4 *puVar10;
  ExynosCamera *local_210;
  char *local_20c;
  undefined4 local_208;
  uint local_204;
  int local_200;
  int local_1a8;
  ExynosCamera *local_1a4;
  int local_1a0;
  timeval local_19c;
  timeval tStack_194;
  ExynosCamera *local_18c;
  int local_188 [3];
  undefined4 local_17c;
  undefined4 local_168;
  uint local_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 auStack_108 [26];
  ExynosCameraBuffer aEStack_a0 [116];
  int local_2c;
  int local_28;
  
  local_19c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_194.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_194.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_000bf348 + 0xbee50);
  local_1a0 = *(int *)(DAT_000bf34c + 0xbee58) + 8;
  local_19c.tv_sec = 0;
  local_18c = (ExynosCamera *)0xbf350;
  gettimeofday(&local_19c,(__timezone_ptr_t)0x0);
  pEVar8 = this + 0x78;
  local_20c = "m_jpegCallbackThreadFunc";
  local_208 = 0x3a50;
  local_210 = pEVar8;
  __android_log_print(4,DAT_000bf36c + 0xbee88,DAT_000bf370 + 0xbee8e,*(undefined4 *)(this + 0x68));
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_a0);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)&local_114);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_188);
  local_114 = 0xfffffffe;
  local_2c = -1;
  local_188[0] = -2;
  this_00 = (ExynosCameraActivityFlash *)
            ExynosCameraActivityControl::getFlashMgr(*(ExynosCameraActivityControl **)(this + 0x5c))
  ;
  iVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x154))();
  iVar2 = ExynosCameraActivityFlash::getNeedFlash(this_00);
  iVar9 = 3;
  if (iVar2 != 0) {
    iVar9 = 10;
  }
  if (iVar1 == 3) {
    if (*(int *)(this + 0xa9c) == 1) {
      *(undefined4 *)(this + 0xa9c) = 2;
    }
    else if (*(int *)(this + 0xa9c) == 2) {
      android::Thread::join();
      iVar1 = DAT_000bf374 + 0xbef04;
      local_20c = "m_jpegCallbackThreadFunc";
      local_208 = 0x3a75;
      local_210 = pEVar8;
      __android_log_print(3,iVar1,"[CAM_ID(%d)][%s]-Burst Shutter callback start(%s)(%d)",
                          *(undefined4 *)(this + 0x68));
      m_shutterCallbackThreadFunc(this);
      local_20c = "m_jpegCallbackThreadFunc";
      local_208 = 0x3a77;
      local_210 = pEVar8;
      __android_log_print(3,iVar1,"[CAM_ID(%d)][%s]-Burst Shutter callback end(%s)(%d)",
                          *(undefined4 *)(this + 0x68));
    }
  }
  iVar1 = ExynosCamera1Parameters::getIsThumbnailCallbackOn
                    (*(ExynosCamera1Parameters **)(this + 0x2c));
  local_1a4 = pEVar8;
  if ((iVar1 == 1) &&
     (iVar1 = ExynosCamera1Parameters::msgTypeEnabled
                        (*(ExynosCamera1Parameters **)(this + 0x2c),0x40), iVar1 == 1)) {
    uVar7 = 0;
    iVar2 = DAT_000bf3e4 + 0xbef62;
    iVar1 = DAT_000bf3e8 + 0xbef64;
    while (uVar3 = ExynosCameraList<android::ExynosCameraBuffer>::waitAndPopProcessQ
                             (*(ExynosCameraList<android::ExynosCameraBuffer> **)(this + 0x5c0),
                              (ExynosCameraBuffer *)local_188), 0x7fffffff < uVar3) {
      uVar7 = uVar7 + 1;
      local_210 = local_1a4;
      local_20c = "m_jpegCallbackThreadFunc";
      local_208 = 0x3a8c;
      local_204 = uVar7;
      local_200 = iVar9;
      __android_log_print(5,iVar2,iVar1,*(undefined4 *)(this + 0x68));
      if (((iVar9 <= (int)uVar7) || (this[0x9cd] == (ExynosCamera)0x1)) ||
         (this[0xaa0] != (ExynosCamera)0x0)) break;
    }
    piVar4 = (int *)(**(code **)(this + 400))(local_17c,local_168,1,*(undefined4 *)(this + 0x194));
    pEVar8 = local_1a4;
    iVar1 = 0;
    if (piVar4 != (int *)0x0) {
      iVar1 = *piVar4;
    }
    if (piVar4 == (int *)0x0 || iVar1 == -1) {
      uVar5 = *(undefined4 *)(this + 0x68);
      iVar1 = DAT_000bf430 + 0xbefd4;
      iVar2 = DAT_000bf434 + 0xbefd6;
      local_208 = 0x3a93;
      goto LAB_000bf068;
    }
    iVar1 = DAT_000bf3ec + 0xbf2a2;
    local_210 = local_1a4;
    local_20c = "m_jpegCallbackThreadFunc";
    local_208 = 15000;
    __android_log_print(3,iVar1,DAT_000bf3f0 + 0xbf2a8,*(undefined4 *)(this + 0x68));
    setBit((uint *)(this + 0x9d0),4,true);
    local_210 = *(ExynosCamera **)(this + 0x194);
    (**(code **)(this + 0x188))(0x40,piVar4,0,0);
    clearBit((uint *)(this + 0x9d0),4,true);
    (*(code *)piVar4[3])(piVar4);
    local_210 = pEVar8;
    local_20c = "m_jpegCallbackThreadFunc";
    local_208 = 0x3a9d;
    __android_log_print(3,iVar1,DAT_000bf3f4 + 0xbf2f4,*(undefined4 *)(this + 0x68));
  }
  else {
    uVar7 = 0;
  }
  iVar1 = DAT_000bf424 + 0xbeff0;
  do {
    uVar7 = uVar7 + 1;
    uVar3 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::waitAndPopProcessQ
                      (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)(this + 0x5bc)
                       ,(ExynosCameraJpegCallbackBuffer *)aEStack_a0);
    if (uVar3 < 0x80000000) {
      pthread_mutex_lock((pthread_mutex_t *)(this + 0x2c8));
      if (local_2c == -1) {
        iVar1 = -1;
      }
      else {
        ExynosCameraBuffer::operator=((ExynosCameraBuffer *)&local_114,aEStack_a0);
        iVar1 = local_2c;
      }
      pEVar8 = local_1a4;
      local_210 = local_1a4;
      local_20c = "m_jpegCallbackThreadFunc";
      local_208 = 0x3ae2;
      __android_log_print(3,DAT_000bf3f8 + 0xbf0a6,DAT_000bf3fc + 0xbf0ac,
                          *(undefined4 *)(this + 0x68));
      iVar2 = ExynosCamera1Parameters::msgTypeEnabled
                        (*(ExynosCamera1Parameters **)(this + 0x2c),0x100);
      if ((iVar2 != 0) || (iVar2 = (**(code **)(**(int **)(this + 0x2c) + 0x124))(), 0 < iVar2)) {
        uVar7 = local_114;
        if (local_2c != -1) {
          iVar2 = 0x68;
          ppEVar6 = &local_210;
          puVar10 = auStack_108;
          local_1a8 = iVar1;
          do {
            iVar2 = iVar2 + -4;
            *ppEVar6 = (ExynosCamera *)*puVar10;
            ppEVar6 = ppEVar6 + 1;
            puVar10 = puVar10 + 1;
          } while (iVar2 != 0);
          iVar1 = m_getJpegCallbackHeap(this,uVar7,uStack_110,uStack_10c);
          if (iVar1 != 0) {
            setBit((uint *)(this + 0x9d0),5,true);
            local_210 = *(ExynosCamera **)(this + 0x194);
            (**(code **)(this + 0x188))(0x100,iVar1,0,0);
            clearBit((uint *)(this + 0x9d0),5,true);
            local_204 = *(uint *)(this + 0xa0c);
            local_210 = pEVar8;
            local_20c = "m_jpegCallbackThreadFunc";
            local_208 = 0x3b2a;
            __android_log_print(3,DAT_000bf408 + 0xbf14c,DAT_000bf40c + 0xbf142,
                                *(undefined4 *)(this + 0x68));
            if ((local_2c != -1) &&
               (iVar2 = ExynosCameraBufferManager::putBuffer
                                  (*(ExynosCameraBufferManager **)(this + 0x55c),local_114,0),
               iVar2 != 0)) {
              local_210 = pEVar8;
              local_20c = "m_jpegCallbackThreadFunc";
              local_208 = 0x3b3a;
              local_204 = local_114;
              __android_log_print(6,DAT_000bf410 + 0xbf17e,DAT_000bf414 + 0xbf174,
                                  *(undefined4 *)(this + 0x68));
            }
            (**(code **)(iVar1 + 0xc))(iVar1);
            goto LAB_000bf18a;
          }
        }
        iVar1 = DAT_000bf418 + 0xbf32a;
        local_210 = pEVar8;
        local_20c = "m_jpegCallbackThreadFunc";
        local_208 = 0x3b04;
        local_204 = uVar3;
        __android_log_print(6,iVar1,DAT_000bf41c + 0xbf330,*(undefined4 *)(this + 0x68));
                    /* WARNING: Subroutine does not return */
        __android_log_assert(0,iVar1,DAT_000bf420 + 0xbf344);
      }
      local_210 = pEVar8;
      local_20c = "m_jpegCallbackThreadFunc";
      local_208 = 0x3b43;
      __android_log_print(3,DAT_000bf400 + 0xbf30e,DAT_000bf404 + 0xbf314,
                          *(undefined4 *)(this + 0x68));
      goto LAB_000bf18a;
    }
    local_210 = local_1a4;
    local_20c = "m_jpegCallbackThreadFunc";
    local_208 = 0x3abc;
    local_204 = uVar7;
    local_200 = iVar9;
    __android_log_print(5,DAT_000bf460 + 0xbf016,iVar1,*(undefined4 *)(this + 0x68));
    if (iVar9 <= (int)uVar7) break;
    pthread_mutex_lock((pthread_mutex_t *)(this + 0x590));
    iVar2 = *(int *)(this + 0x594);
    pthread_mutex_unlock((pthread_mutex_t *)(this + 0x590));
  } while (0 < iVar2);
  pthread_mutex_lock((pthread_mutex_t *)(this + 0x2c8));
  uVar5 = *(undefined4 *)(this + 0x68);
  iVar2 = DAT_000bf42c + 0xbf062;
  local_208 = 0x3ad8;
  iVar1 = DAT_000bf428 + 0xbf068;
  local_204 = uVar3;
LAB_000bf068:
  pEVar8 = local_1a4;
  local_20c = "m_jpegCallbackThreadFunc";
  local_210 = local_1a4;
  __android_log_print(6,iVar1,iVar2,uVar5);
LAB_000bf18a:
  __mutex = (pthread_mutex_t *)(this + 0x560);
  uVar5 = *(undefined4 *)(this + 0x68);
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)(this + 0x564);
  pthread_mutex_unlock(__mutex);
  local_20c = "m_jpegCallbackThreadFunc";
  local_208 = 0x3b47;
  local_210 = pEVar8;
  local_204 = iVar1;
  __android_log_print(4,DAT_000bf438 + 0xbf1b8,DAT_000bf43c + 0xbf1ba,uVar5);
  if (local_188[0] != -2) {
    local_20c = "m_jpegCallbackThreadFunc";
    local_208 = 0x3b4a;
    local_204 = local_188[0];
    local_210 = pEVar8;
    __android_log_print(3,DAT_000bf440 + 0xbf1e2,DAT_000bf444 + 0xbf1d8,*(undefined4 *)(this + 0x68)
                       );
    m_putBuffers(this,(ExynosCameraBufferManager *)0x0,local_188[0]);
  }
  pthread_mutex_lock(__mutex);
  iVar1 = *(int *)(this + 0x564);
  pthread_mutex_unlock(__mutex);
  if (iVar1 == 0) {
    this[0x55] = (ExynosCamera)0x0;
    m_clearJpegCallbackThread(this,true);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0x2c8));
  local_1a0 = *(int *)(DAT_000bf448 + 0xbf220) + 8;
  gettimeofday(&tStack_194,(__timezone_ptr_t)0x0);
  if (local_18c == (ExynosCamera *)0x0) {
    iVar1 = DAT_000bf454 + 0xbf272;
    iVar2 = DAT_000bf458 + 0xbf274;
  }
  else {
    local_210 = local_18c;
    iVar1 = DAT_000bf44c + 0xbf268;
    iVar2 = DAT_000bf450 + 0xbf26a;
  }
  __android_log_print(3,iVar1,iVar2,
                      (tStack_194.tv_sec - local_19c.tv_sec) * 1000 +
                      (tStack_194.tv_usec / 1000 - local_19c.tv_usec / 1000));
  iVar1 = **(int **)(DAT_000bf45c + 0xbf280) - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


