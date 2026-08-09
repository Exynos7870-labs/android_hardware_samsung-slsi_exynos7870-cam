/* Function: m_jpegSaveThreadFunc   @   000be5e8 */
/* Signature: undefined __thiscall m_jpegSaveThreadFunc(ExynosCamera * this) */

/* android::ExynosCamera::m_jpegSaveThreadFunc() */

void __thiscall android::ExynosCamera::m_jpegSaveThreadFunc(ExynosCamera *this)

{
  bool bVar1;
  longlong lVar2;
  tm *__tp;
  int *piVar3;
  ssize_t sVar4;
  char *pcVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar10;
  char *extraout_r2;
  char *extraout_r2_00;
  int iVar11;
  int iVar12;
  uint uVar13;
  pthread_mutex_t *__mutex;
  ExynosCamera *pEVar14;
  uint uVar15;
  undefined1 auVar16 [16];
  char *pcVar17;
  undefined4 uVar18;
  time_t tStack_198;
  int local_194;
  timeval local_190;
  timeval tStack_188;
  ExynosCamera *local_180;
  undefined4 local_17c [3];
  int local_170;
  char *local_15c;
  int local_134;
  ExynosCameraBuffer aEStack_108 [116];
  int local_94;
  char acStack_90 [104];
  int local_28;
  
  local_190.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_188.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_188.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_28 = **(int **)(DAT_000beb74 + 0xbe5fe);
  local_194 = *(int *)(DAT_000beb78 + 0xbe606) + 8;
  local_190.tv_sec = 0;
  local_180 = (ExynosCamera *)0xbeb7c;
  gettimeofday(&local_190,(__timezone_ptr_t)0x0);
  pEVar14 = this + 0x78;
  __android_log_print(4,DAT_000beb94 + 0xbe63c,DAT_000beb98 + 0xbe642,*(undefined4 *)(this + 0x68),
                      pEVar14,"m_jpegSaveThreadFunc",0x3985);
  ExynosCameraBuffer::ExynosCameraBuffer(aEStack_108);
  ExynosCameraBuffer::ExynosCameraBuffer((ExynosCameraBuffer *)local_17c);
  uVar15 = 0;
  do {
    if ((this[uVar15 + 0xaa1] != (ExynosCamera)0x0) && (this[uVar15 + 0xaa4] == (ExynosCamera)0x0))
    {
      this[uVar15 + 0xaa4] = (ExynosCamera)0x1;
      iVar9 = ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::waitAndPopProcessQ
                        (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)
                          (this + uVar15 * 4 + 0x9fc),(ExynosCameraJpegCallbackBuffer *)aEStack_108)
      ;
      if (iVar9 < 0) {
        __android_log_print(6,DAT_000bec4c + 0xbe712,DAT_000bec50 + 0xbe706,
                            *(undefined4 *)(this + 0x68),pEVar14,"m_jpegSaveThreadFunc",0x399a,0);
        goto LAB_000be714;
      }
      if (2 < uVar15) goto LAB_000be67a;
      ExynosCameraBuffer::operator=((ExynosCameraBuffer *)local_17c,aEStack_108);
      iVar9 = local_94;
      iVar10 = (**(code **)(**(int **)(this + 0x2c) + 0x124))();
      if ((iVar10 < 1) ||
         (iVar10 = ExynosCamera1Parameters::getSeriesShotSaveLocation
                             (*(ExynosCamera1Parameters **)(this + 0x2c)), iVar10 == 2)) {
        ExynosCameraBuffer::operator=(aEStack_108,(ExynosCameraBuffer *)local_17c);
        local_94 = 0;
        ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::pushProcessQ
                  (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)(this + 0x5bc),
                   (ExynosCameraJpegCallbackBuffer *)aEStack_108);
        goto LAB_000be71a;
      }
      if (this[0xaa0] != (ExynosCamera)0x0) {
        __android_log_print(3,DAT_000beb9c + 0xbe7e0,DAT_000beba0 + 0xbe7e6,
                            *(undefined4 *)(this + 0x68),pEVar14,"m_jpegSaveThreadFunc",0x39b9);
        iVar9 = ExynosCameraBufferManager::putBuffer
                          (*(ExynosCameraBufferManager **)(this + 0x55c),local_17c[0],0);
        if (iVar9 != 0) {
          __android_log_print(6,DAT_000beba4 + 0xbe81a,DAT_000beba8 + 0xbe810,
                              *(undefined4 *)(this + 0x68),pEVar14,"m_jpegSaveThreadFunc",0x39bb,
                              local_17c[0]);
        }
        goto LAB_000be71a;
      }
      __aeabi_memclr8(acStack_90,100);
      pthread_mutex_lock((pthread_mutex_t *)(this + 0xa10));
      time(&tStack_198);
      __tp = localtime(&tStack_198);
      uVar7 = extraout_r1;
      pcVar17 = extraout_r2;
      if (iVar9 == 1) {
        strftime((char *)(this + 0xaa8),0x14,"%Y%m%d_%H%M%S",__tp);
        uVar7 = extraout_r1_00;
        pcVar17 = extraout_r2_00;
      }
      snprintf(acStack_90,uVar7,pcVar17,DAT_000bebbc + 0xbe864,this + 0xa36,this + 0xaa8,iVar9);
      pthread_mutex_unlock((pthread_mutex_t *)(this + 0xa10));
      pcVar17 = local_15c;
      __android_log_print(3,DAT_000bebc0 + 0xbe892,
                          "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s fd:%d jpegSize : %d",
                          *(undefined4 *)(this + 0x68),pEVar14,"m_jpegSaveThreadFunc",0x39d9,
                          acStack_90,local_170,local_15c);
      __mutex = (pthread_mutex_t *)(this + 0xa14);
      pthread_mutex_lock(__mutex);
      iVar10 = open(acStack_90,0x42,0x1b4);
      if (iVar10 < 0) {
        uVar18 = *(undefined4 *)(this + 0x68);
        piVar3 = (int *)__errno();
        pcVar17 = strerror(*piVar3);
        __android_log_print(3,DAT_000bec44 + 0xbe94e,DAT_000bec48 + 0xbe942,uVar18,pEVar14,
                            "m_jpegSaveThreadFunc",0x39e0,acStack_90,pcVar17);
        pthread_mutex_unlock(__mutex);
        goto LAB_000be71a;
      }
      gettimeofday((timeval *)(this + 0xa18),(__timezone_ptr_t)0x0);
      pcVar5 = local_15c;
      __android_log_print(3,DAT_000bebfc + 0xbe8de,DAT_000bec00 + 0xbe8d2,
                          *(undefined4 *)(this + 0x68),pEVar14,"m_jpegSaveThreadFunc",0x39e6,
                          acStack_90,local_15c,pcVar17);
      if (local_170 < 0) {
        piVar3 = (int *)0x0;
        iVar12 = local_134;
      }
      else {
        piVar3 = (int *)(**(code **)(this + 400))
                                  (local_170,local_15c,1,*(undefined4 *)(this + 0x194));
        if ((piVar3 == (int *)0x0) || (iVar12 = *piVar3, *piVar3 == -1)) {
          __android_log_print(6,DAT_000bec04 + 0xbe91a,DAT_000bec08 + 0xbe918,
                              *(undefined4 *)(this + 0x68),pEVar14,"m_jpegSaveThreadFunc",0x39f0,
                              local_170,local_15c);
          pthread_mutex_unlock(__mutex);
          goto LAB_000be71a;
        }
      }
      __android_log_print(3,DAT_000bec0c + 0xbe96c,DAT_000bec10 + 0xbe972,
                          *(undefined4 *)(this + 0x68),pEVar14,"m_jpegSaveThreadFunc",0x39f8,
                          acStack_90,pcVar5);
      if (local_15c == (char *)0x0) goto LAB_000be9c8;
      pcVar17 = (char *)0x0;
      goto LAB_000be982;
    }
    bVar1 = (int)uVar15 < 2;
    uVar15 = uVar15 + 1;
  } while (bVar1);
  uVar15 = 0xffffffff;
LAB_000be67a:
  __android_log_print(6,DAT_000bec54 + 0xbe68c,DAT_000bec58 + 0xbe692,*(undefined4 *)(this + 0x68),
                      pEVar14,"m_jpegSaveThreadFunc",0x39a2,uVar15);
  goto LAB_000be724;
  while (pcVar17 = pcVar17 + sVar4, pcVar17 < local_15c) {
LAB_000be982:
    sVar4 = write(iVar10,pcVar17 + iVar12,(int)local_15c - (int)pcVar17);
    if (sVar4 < 0) {
      uVar18 = *(undefined4 *)(this + 0x68);
      piVar6 = (int *)__errno();
      pcVar5 = strerror(*piVar6);
      __android_log_print(3,DAT_000bec14 + 0xbe9c4,DAT_000bec18 + 0xbe9c6,uVar18,pEVar14,
                          "m_jpegSaveThreadFunc",0x39fe,acStack_90,pcVar5);
      break;
    }
  }
LAB_000be9c8:
  __android_log_print(3,DAT_000bec1c + 0xbe9d6,DAT_000bec20 + 0xbe9dc,*(undefined4 *)(this + 0x68),
                      pEVar14,"m_jpegSaveThreadFunc",0x3a05,acStack_90,pcVar5);
  if (0 < iVar10) {
    close(iVar10);
  }
  if (*(int *)(this + 0xb88) == 0) {
    iVar10 = chmod(acStack_90,0x1b4);
    if (iVar10 != 0) {
      uVar18 = *(undefined4 *)(this + 0x68);
      piVar6 = (int *)__errno();
      pcVar17 = strerror(*piVar6);
      __android_log_print(6,DAT_000bec24 + 0xbea32,DAT_000bec28 + 0xbea34,uVar18,pEVar14,
                          "m_jpegSaveThreadFunc",0x3a10,acStack_90,pcVar17,iVar10);
    }
    iVar10 = chown(acStack_90,0x417,0x3ff);
    if (iVar10 != 0) {
      uVar18 = *(undefined4 *)(this + 0x68);
      piVar6 = (int *)__errno();
      pcVar17 = strerror(*piVar6);
      __android_log_print(6,DAT_000bec2c + 0xbea7e,DAT_000bec30 + 0xbea80,uVar18,pEVar14,
                          "m_jpegSaveThreadFunc",0x3a16,acStack_90,0x417,0x3ff,pcVar17,iVar10);
    }
  }
  pthread_mutex_unlock(__mutex);
  if (piVar3 != (int *)0x0) {
    (*(code *)piVar3[3])();
  }
  gettimeofday((timeval *)(this + 0xa20),(__timezone_ptr_t)0x0);
  uVar13 = *(uint *)(this + 0xa30);
  auVar16 = VectorSub(*(timeval *)(this + 0xa20),*(timeval *)(this + 0xa18),4,0);
  lVar2 = (auVar16._0_8_ & 0xffffffff) * 1000000;
  uVar7 = (uint)lVar2;
  uVar8 = uVar7 + auVar16._8_4_;
  *(uint *)(this + 0xa28) = uVar8;
  iVar10 = auVar16._4_4_ * 1000000 + (int)((ulonglong)lVar2 >> 0x20) + auVar16._12_4_ +
           (uint)CARRY4(uVar7,auVar16._8_4_);
  uVar7 = uVar13 - 33000;
  iVar12 = (int)uVar7 >> 0x1f;
  *(int *)(this + 0xa2c) = iVar10;
  if ((int)((iVar12 - iVar10) - (uint)(uVar7 < uVar8)) < 0 !=
      (SBORROW4(iVar12,iVar10) != SBORROW4(iVar12 - iVar10,(uint)(uVar7 < uVar8)))) {
    iVar10 = __aeabi_ldivmod(uVar8 + (33000 - uVar13),
                             iVar10 + (-(uint)(33000 < uVar13) - ((int)uVar13 >> 0x1f)) +
                             (uint)CARRY4(uVar8,33000 - uVar13),33000,0);
    iVar10 = iVar10 * 33000 + uVar13;
    iVar12 = DAT_000bec34 + 0xbeb16;
    iVar11 = DAT_000bec38 + 0xbeb18;
    *(int *)(this + 0xa30) = iVar10;
    __android_log_print(3,iVar12,iVar11,*(undefined4 *)(this + 0x68),pEVar14,iVar10);
    uVar8 = *(uint *)(this + 0xa28);
  }
  __android_log_print(3,DAT_000bec3c + 0xbeb58,DAT_000bec40 + 0xbeb50,*(undefined4 *)(this + 0x68),
                      pEVar14,"m_jpegSaveThreadFunc",0x3a28,(int)uVar8 / 1000,acStack_90);
  ExynosCameraBuffer::operator=(aEStack_108,(ExynosCameraBuffer *)local_17c);
  local_94 = iVar9;
  ExynosCameraList<android::ExynosCameraJpegCallbackBuffer>::pushProcessQ
            (*(ExynosCameraList<android::ExynosCameraJpegCallbackBuffer> **)(this + 0x5bc),
             (ExynosCameraJpegCallbackBuffer *)aEStack_108);
LAB_000be714:
  if (uVar15 < 3) {
LAB_000be71a:
    this[uVar15 + 0xaa4] = (ExynosCamera)0x0;
    this[uVar15 + 0xaa1] = (ExynosCamera)0x0;
  }
LAB_000be724:
  pcVar17 = "m_jpegSaveThreadFunc";
  uVar18 = 0x3a47;
  __android_log_print(4,DAT_000bec5c + 0xbe736,DAT_000bec60 + 0xbe73c,*(undefined4 *)(this + 0x68),
                      pEVar14,"m_jpegSaveThreadFunc",0x3a47);
  local_194 = *(int *)(DAT_000bec64 + 0xbe74c) + 8;
  gettimeofday(&tStack_188,(__timezone_ptr_t)0x0);
  if (local_180 == (ExynosCamera *)0x0) {
    iVar9 = DAT_000bec70 + 0xbe7a6;
    iVar10 = DAT_000bec74 + 0xbe7a8;
  }
  else {
    iVar9 = DAT_000bec68 + 0xbe798;
    iVar10 = DAT_000bec6c + 0xbe79a;
    pEVar14 = local_180;
  }
  __android_log_print(3,iVar9,iVar10,
                      (tStack_188.tv_sec - local_190.tv_sec) * 1000 +
                      (tStack_188.tv_usec / 1000 - local_190.tv_usec / 1000),pEVar14,pcVar17,uVar18)
  ;
  iVar9 = **(int **)(DAT_000bec78 + 0xbe7b6) - local_28;
  if (iVar9 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar9);
}


