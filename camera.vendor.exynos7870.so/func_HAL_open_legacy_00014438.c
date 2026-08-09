/* Function: HAL_open_legacy   @   00014438 */
/* Signature: undefined __stdcall HAL_open_legacy(hw_module_t * param_1, char * param_2, uint param_3, hw_device_t * * param_4) */

/* android::HAL_open_legacy(hw_module_t const*, char const*, unsigned int, hw_device_t**) */

void android::HAL_open_legacy(hw_module_t *param_1,char *param_2,uint param_3,hw_device_t **param_4)

{
  int *piVar1;
  pthread_t __th;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ExynosCamera *this;
  FILE *pFVar5;
  undefined4 uVar6;
  hw_device_t *phVar7;
  camera_metadata *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  pthread_t *ppVar12;
  pthread_mutex_t *ppVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  timeval local_dc;
  timeval tStack_d4;
  int local_cc;
  undefined1 auStack_c8 [12];
  int local_bc;
  char *local_b8;
  int local_b4;
  timeval local_b0;
  timeval tStack_a8;
  int local_a0;
  CameraMetadata aCStack_9c [12];
  char acStack_90 [104];
  int local_28;
  
  local_dc.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_d4.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_d4.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar1 = *(int **)(DAT_000147c0 + 0x1444c);
  iVar14 = 0;
  local_28 = *piVar1;
  iVar11 = DAT_000147c8 + 0x14468;
  iVar15 = *(int *)(DAT_000147c4 + 0x1445c) + 8;
  local_dc.tv_sec = 0;
  local_cc = iVar11;
  gettimeofday(&local_dc,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_000147cc + 0x14490,DAT_000147d0 + 0x14492,iVar11,0x1fb);
  if (param_1 == (hw_module_t *)0x0) {
    __android_log_print(6,DAT_000147d4 + 0x144a8,DAT_000147d8 + 0x144aa,DAT_000147dc + 0x144ac,0x1fe
                       );
    iVar14 = -0x16;
  }
  if (param_2 == (char *)0x0) {
    __android_log_print(6,DAT_000147e0 + 0x144ca,DAT_000147e4 + 0x144cc,DAT_000147e8 + 0x144ce,0x203
                       );
    iVar14 = -0x16;
  }
  if (param_4 == (hw_device_t **)0x0) {
    __android_log_print(6,DAT_000147ec + 0x144ec,DAT_000147f0 + 0x144ee,DAT_000147f4 + 0x144f0,0x208
                       );
    iVar14 = -0x16;
  }
  if (param_3 == 0) {
    __android_log_print(6,DAT_000147f8 + 0x1450a,DAT_000147fc + 0x1450c,DAT_00014800 + 0x1450e,0x20d
                       );
  }
  iVar11 = 0x20f;
  __android_log_print(4,DAT_00014804 + 0x14522,DAT_00014808 + 0x14524,DAT_0001480c + 0x14526,0x20f);
  if (iVar14 != 0) goto LAB_00014964;
  local_b0.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_a8.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_a8.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_a0 = DAT_00014810 + 0x1453a;
  local_b0.tv_sec = 0;
  local_b4 = iVar15;
  gettimeofday(&local_b0,(__timezone_ptr_t)0x0);
  iVar14 = atoi(param_2);
  android::CameraMetadata::CameraMetadata(aCStack_9c);
  __aeabi_memclr4(acStack_90,100);
  if (iVar14 == 0x34) {
    iVar14 = 2;
LAB_00014572:
    iVar11 = 0x2fc;
    iVar9 = iVar14;
    __android_log_print(4,DAT_00014814 + 0x14586,DAT_00014818 + 0x14588,DAT_0001481c + 0x1458a,0x2fc
                        ,iVar14);
LAB_0001458c:
    if (iVar14 == 2) {
      iVar14 = 2;
      goto LAB_000145b6;
    }
LAB_0001461e:
    iVar11 = 0x2ff;
    __android_log_print(6,DAT_00014840 + 0x14632,DAT_00014844 + 0x14634,DAT_00014848 + 0x14636,0x2ff
                        ,iVar14);
    iVar9 = iVar14;
  }
  else {
    if (iVar14 == 0x5a) {
      iVar14 = 3;
      goto LAB_00014572;
    }
    iVar11 = 0x2fc;
    iVar9 = iVar14;
    __android_log_print(4,DAT_00014820 + 0x145a8,DAT_00014824 + 0x145aa,DAT_00014828 + 0x145ac,0x2fc
                        ,iVar14);
    if (iVar14 < 0) goto LAB_0001461e;
    if (1 < iVar14) goto LAB_0001458c;
LAB_000145b6:
    ppVar12 = *(pthread_t **)(DAT_0001482c + 0x145be);
    __th = *ppVar12;
    if (__th != 0) {
      iVar2 = pthread_join(__th,(void **)0x0);
      if (iVar2 != 0) {
        iVar11 = 0x308;
        __android_log_print(6,DAT_00014830 + 0x145e0,DAT_00014834 + 0x145e2,DAT_00014838 + 0x145e4,
                            0x308,iVar2);
        iVar9 = iVar2;
      }
      *ppVar12 = 0;
    }
    iVar2 = check_camera_state(1,iVar14);
    if (iVar2 == 0) {
      iVar9 = 1;
      __android_log_print(6,DAT_000149dc + 0x1464e,DAT_000149e0 + 0x14650,DAT_000149e4 + 0x14652,
                          iVar14,1);
      iVar11 = iVar14;
    }
    else {
      iVar2 = DAT_0001483c + 0x145fa;
      if (*(int *)(iVar2 + iVar14 * 4) == 0) {
        pvVar3 = malloc(0x48);
        *(void **)(iVar2 + iVar14 * 4) = pvVar3;
        if (pvVar3 == (void *)0x0) goto LAB_000148fc;
        ppVar13 = (pthread_mutex_t *)(DAT_000149e8 + 0x14670 + iVar14 * 4);
        pthread_mutex_lock(ppVar13);
        puVar4 = *(undefined4 **)(iVar2 + iVar14 * 4);
        iVar11 = DAT_000149ec + 0x14684;
        puVar4[0xf] = DAT_000149f0 + 0x14686;
        puVar4[0x10] = iVar11;
        *puVar4 = 0x48574454;
        puVar4[1] = 1;
        puVar4[2] = param_1;
        iVar11 = DAT_000149f4 + 0x146a8;
        iVar10 = DAT_000149fc + 0x146ae;
        __android_log_print(3,iVar11,DAT_000149f8 + 0x146aa,iVar10,param_2);
        this = operator_new(0xba8);
        uVar6 = android::ExynosCamera::ExynosCamera
                          (this,iVar14,*(camera_device **)(iVar2 + iVar14 * 4));
        phVar7 = *(hw_device_t **)(iVar2 + iVar14 * 4);
        *(undefined4 *)(phVar7 + 0x44) = uVar6;
        *param_4 = phVar7;
        __android_log_print(4,iVar11,DAT_00014a00 + 0x146e4,iVar10,0x329,iVar14,iVar14);
        pthread_mutex_unlock(ppVar13);
        iVar9 = iVar14;
        __android_log_print(4,iVar11,DAT_00014a04 + 0x14700,iVar10,0x32c,iVar14);
      }
      else {
        __android_log_print(6,DAT_0001484c + 0x1460e,DAT_00014850 + 0x14610,DAT_00014854 + 0x14612,
                            param_2,iVar9);
        *param_4 = *(hw_device_t **)(iVar2 + iVar14 * 4);
      }
      ppVar13 = (pthread_mutex_t *)(DAT_00014a08 + 0x14708 + iVar14 * 4);
      pthread_mutex_lock(ppVar13);
      *(undefined4 *)(DAT_00014a0c + 0x14718 + iVar14 * 4) = 1;
      pthread_mutex_unlock(ppVar13);
      pcVar8 = *(camera_metadata **)(DAT_00014a10 + 0x14726 + iVar14 * 4);
      if (pcVar8 != (camera_metadata *)0x0) {
        android::CameraMetadata::operator=(aCStack_9c,pcVar8);
        android::CameraMetadata::find((uint)auStack_c8);
        if (((local_bc == 1) && (*local_b8 == '\x01')) &&
           (iVar11 = DAT_00014a14 + 0x1475a, *(char *)(iVar11 + iVar14) != '\0')) {
          if (iVar14 == 0) {
            iVar2 = DAT_00014a18 + 0x14774;
          }
          else {
            iVar2 = DAT_00014a1c + 0x14768;
          }
          snprintf(acStack_90,100,(char *)0x64,iVar2);
          pFVar5 = fopen(acStack_90,(char *)(DAT_00014a20 + 0x14784));
          if (pFVar5 == (FILE *)0x0) {
            iVar9 = 0;
            __android_log_print(6,DAT_00014a24 + 0x1486e,DAT_00014a28 + 0x14870,
                                DAT_00014a2c + 0x14872,0x34a,0);
          }
          else {
            __fwrite_chk(DAT_00014a30 + 0x1479c,1,1,pFVar5,2);
            fflush(pFVar5);
            fclose(pFVar5);
            *(undefined1 *)(iVar11 + iVar14) = 0;
            (**(code **)(*(int *)(DAT_00014a34 + 0x147b8) + 4))
                      (*(int *)(DAT_00014a34 + 0x147b8),param_2,1);
          }
        }
      }
      pFVar5 = fopen((char *)(DAT_00014a38 + 0x1487c),(char *)(DAT_00014a3c + 0x1487e));
      if (pFVar5 == (FILE *)0x0) {
        uVar16 = 0x358;
        uVar6 = 6;
        iVar11 = DAT_00014a40 + 0x148ca;
        iVar2 = DAT_00014a44 + 0x148cc;
        iVar10 = DAT_00014a48 + 0x148ce;
      }
      else {
        __fwrite_chk(DAT_00014a4c + 0x14894,1,1,pFVar5,2);
        fflush(pFVar5);
        fclose(pFVar5);
        uVar16 = 0x35d;
        uVar6 = 4;
        iVar11 = DAT_00014a50 + 0x148b4;
        iVar2 = DAT_00014a54 + 0x148b6;
        iVar10 = DAT_00014a58 + 0x148b8;
      }
      __android_log_print(uVar6,iVar11,iVar2,iVar10,uVar16,iVar9);
      (**(code **)(*(int *)(DAT_00014a5c + 0x148de) + 4))
                (*(int *)(DAT_00014a5c + 0x148de),param_2,0);
      iVar11 = 0x363;
      __android_log_print(4,DAT_00014a60 + 0x148f6,DAT_00014a64 + 0x148f8,DAT_00014a68 + 0x148fa,
                          0x363,iVar14);
      iVar9 = iVar14;
    }
  }
LAB_000148fc:
  android::CameraMetadata::~CameraMetadata(aCStack_9c);
  local_b4 = iVar15;
  gettimeofday(&tStack_a8,(__timezone_ptr_t)0x0);
  iVar14 = (int)((ulonglong)((longlong)local_b0.tv_usec * -0x10624dd3) >> 0x20);
  if (local_a0 == 0) {
    iVar15 = DAT_00014a74 + 0x1495e;
    iVar2 = DAT_00014a78 + 0x14960;
  }
  else {
    iVar15 = DAT_00014a6c + 0x14954;
    iVar2 = DAT_00014a70 + 0x14956;
    iVar11 = local_a0;
  }
  __android_log_print(3,iVar15,iVar2,
                      (tStack_a8.tv_sec - local_b0.tv_sec) * 1000 +
                      ((iVar14 >> 6) - (iVar14 >> 0x1f)) + tStack_a8.tv_usec / 1000,iVar11,iVar9);
LAB_00014964:
  gettimeofday(&tStack_d4,(__timezone_ptr_t)0x0);
  iVar14 = (int)((ulonglong)((longlong)local_dc.tv_usec * -0x10624dd3) >> 0x20);
  if (local_cc == 0) {
    iVar15 = DAT_00014a84 + 0x149c0;
    iVar9 = DAT_00014a88 + 0x149c2;
  }
  else {
    iVar15 = DAT_00014a7c + 0x149b6;
    iVar9 = DAT_00014a80 + 0x149b8;
    iVar11 = local_cc;
  }
  __android_log_print(3,iVar15,iVar9,
                      (tStack_d4.tv_sec - local_dc.tv_sec) * 1000 +
                      ((iVar14 >> 6) - (iVar14 >> 0x1f)) + tStack_d4.tv_usec / 1000,iVar11);
  iVar11 = *piVar1 - local_28;
  if (iVar11 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar11);
}


