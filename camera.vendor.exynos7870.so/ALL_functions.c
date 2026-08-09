/* Decompiled C for camera.vendor.exynos7870.so
   total functions = 234, decompiled ok = 234 */
/* ============ __on_dlclose @ 00014000 ============ */

void processEntry __on_dlclose(void)

{
  __ThumbV7PILongThunk___cxa_finalize(DAT_00014008 + 0x14006);
  return;
}


/* ============ __emutls_unregister_key @ 0001400c ============ */

void __emutls_unregister_key(void)

{
  return;
}


/* ============ __on_dlclose_late @ 0001400e ============ */

void __on_dlclose_late(void)

{
  return;
}


/* ============ __cxx_global_array_dtor @ 00014014 ============ */

void __cxx_global_array_dtor(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_0001402c + 0x1401e + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


/* ============ __cxx_global_array_dtor.2 @ 00014030 ============ */

void __cxx_global_array_dtor_2(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_00014048 + 0x1403a + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


/* ============ __cxx_global_array_dtor.4 @ 0001404c ============ */

void __cxx_global_array_dtor_4(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_00014064 + 0x14056 + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


/* ============ __cxx_global_array_dtor.6 @ 00014068 ============ */

void __cxx_global_array_dtor_6(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_00014080 + 0x14072 + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


/* ============ __cxx_global_array_dtor.8 @ 00014084 ============ */

void __cxx_global_array_dtor_8(void)

{
  int iVar1;
  
  iVar1 = 0x10;
  do {
    pthread_mutex_destroy((pthread_mutex_t *)(DAT_0001409c + 0x1408e + iVar1));
    iVar1 = iVar1 + -4;
  } while (iVar1 != -4);
  return;
}


/* ============ _GLOBAL__sub_I_ExynosCamera3Interface.cpp @ 000140a0 ============ */

void _GLOBAL__sub_I_ExynosCamera3Interface_cpp(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    pthread_mutex_init((pthread_mutex_t *)(DAT_0001415c + 0x140ae + iVar1),
                       (pthread_mutexattr_t *)0x0);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x14);
  iVar1 = 0;
  __cxa_atexit(DAT_00014160 + 0x140c4,0,DAT_00014164 + 0x140c6);
  do {
    pthread_mutex_init((pthread_mutex_t *)(DAT_00014168 + 0x140d2 + iVar1),
                       (pthread_mutexattr_t *)0x0);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x14);
  iVar1 = 0;
  __cxa_atexit(DAT_0001416c + 0x140e8,0,DAT_00014170 + 0x140ea);
  do {
    pthread_mutex_init((pthread_mutex_t *)(DAT_00014174 + 0x140f6 + iVar1),
                       (pthread_mutexattr_t *)0x0);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x14);
  iVar1 = 0;
  __cxa_atexit(DAT_00014178 + 0x1410c,0,DAT_0001417c + 0x1410e);
  do {
    pthread_mutex_init((pthread_mutex_t *)(DAT_00014180 + 0x1411a + iVar1),
                       (pthread_mutexattr_t *)0x0);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x14);
  iVar1 = 0;
  __cxa_atexit(DAT_00014184 + 0x14130,0,DAT_00014188 + 0x14132);
  do {
    pthread_mutex_init((pthread_mutex_t *)(DAT_0001418c + 0x1413e + iVar1),
                       (pthread_mutexattr_t *)0x0);
    iVar1 = iVar1 + 4;
  } while (iVar1 != 0x14);
  __ThumbV7PILongThunk___cxa_atexit(DAT_00014190 + 0x14152,0,DAT_00014194 + 0x14154);
  return;
}


/* ============ HAL_getNumberOfCameras @ 00014198 ============ */

/* android::HAL_getNumberOfCameras() */

undefined4 android::HAL_getNumberOfCameras(void)

{
  return 2;
}


/* ============ HAL_getCameraInfo @ 0001419c ============ */

/* android::HAL_getCameraInfo(int, camera_info*) */

undefined4 android::HAL_getCameraInfo(int param_1,camera_info *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  camera_metadata **ppcVar4;
  
  if (param_1 == 0x34) {
    iVar3 = 2;
LAB_000141b2:
    __android_log_print(4,DAT_000142ac + 0x141c4,DAT_000142b0 + 0x141c6,DAT_000142b4 + 0x141c8,0x1a7
                       );
  }
  else {
    if (param_1 == 0x5a) {
      iVar3 = 3;
      goto LAB_000141b2;
    }
    __android_log_print(4,DAT_000142b8 + 0x141ea,DAT_000142bc + 0x141ec,DAT_000142c0 + 0x141ee,0x1a7
                       );
    iVar3 = param_1;
    if (param_1 < 0) goto LAB_0001426a;
    if (param_1 < 2) {
      uVar1 = *(undefined4 *)(DAT_000142d0 + 0x14202 + param_1 * 8 + 4);
      *(undefined4 *)param_2 = *(undefined4 *)(DAT_000142d0 + 0x14202 + param_1 * 8);
      goto LAB_0001420c;
    }
  }
  if (iVar3 == 2) {
    *(undefined4 *)param_2 = 0;
    uVar1 = 0x5a;
    iVar3 = 2;
LAB_0001420c:
    *(undefined4 *)(param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 8) = 0x304;
    iVar2 = *(int *)(DAT_000142d4 + 0x1421a + iVar3 * 4);
    if (iVar2 == 0) {
      ppcVar4 = (camera_metadata **)(DAT_000142d4 + 0x1421a + iVar3 * 4);
      iVar2 = android::ExynosCamera3MetadataConverter::constructStaticInfo(iVar3,ppcVar4);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_000142d8 + 0x1425c,DAT_000142dc + 0x1425e,DAT_000142e0 + 0x14260,
                            0x1c1);
        return 0xffffffea;
      }
      *(camera_metadata **)(param_2 + 0xc) = *ppcVar4;
    }
    else {
      *(int *)(param_2 + 0xc) = iVar2;
    }
    iVar2 = DAT_000142e4 + 0x1422c;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(iVar2 + iVar3 * 0xc);
    if (param_1 == 1) {
      uVar1 = 3;
      iVar3 = DAT_000142ec + 0x14292;
    }
    else if (param_1 == 0) {
      uVar1 = 3;
      iVar3 = DAT_000142e8 + 0x1423c;
    }
    else {
      iVar2 = iVar2 + iVar3 * 0xc;
      iVar3 = *(int *)(iVar2 + 4);
      uVar1 = *(undefined4 *)(iVar2 + 8);
    }
    *(int *)(param_2 + 0x14) = iVar3;
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    return 0;
  }
LAB_0001426a:
  __android_log_print(6,DAT_000142c4 + 0x1427e,DAT_000142c8 + 0x14280,DAT_000142cc + 0x14282,0x1aa,
                      iVar3);
  return 0xffffffed;
}


/* ============ HAL_set_callbacks @ 000142f0 ============ */

/* android::HAL_set_callbacks(camera_module_callbacks const*) */

void android::HAL_set_callbacks(camera_module_callbacks *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval tStack_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000143bc + 0x14300);
  local_18 = *piVar4;
  local_1c = DAT_000143c4 + 0x14310;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  if (param_1 == (camera_module_callbacks *)0x0) {
    __android_log_print(6,DAT_000143c8 + 0x1433c,DAT_000143cc + 0x1433e,DAT_000143d0 + 0x14340,0x1ee
                       );
  }
  *(camera_module_callbacks **)(DAT_000143d4 + 0x1434c) = param_1;
  gettimeofday(&tStack_24,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar2 = DAT_000143e0 + 0x143a2;
    iVar3 = DAT_000143e4 + 0x143a4;
  }
  else {
    iVar2 = DAT_000143d8 + 0x14398;
    iVar3 = DAT_000143dc + 0x1439a;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_24.tv_usec / 1000);
  iVar1 = *piVar4 - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ HAL_get_vendor_tag_ops @ 000143e8 ============ */

/* android::HAL_get_vendor_tag_ops(vendor_tag_ops*) */

void android::HAL_get_vendor_tag_ops(vendor_tag_ops *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)(DAT_00014424 + 0x143f8);
  uVar2 = *(undefined4 *)(DAT_00014428 + 0x143fc);
  uVar3 = *(undefined4 *)(DAT_0001442c + 0x14400);
  uVar4 = *(undefined4 *)(DAT_00014430 + 0x14402);
  uVar5 = *(undefined4 *)(DAT_00014434 + 0x14406);
  **(undefined4 **)(DAT_00014420 + 0x143f4) = param_1;
  *(undefined4 *)param_1 = uVar5;
  *(undefined4 *)(param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 8) = uVar4;
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


/* ============ HAL_open_legacy @ 00014438 ============ */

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


/* ============ HAL_set_torch_mode @ 00014a8c ============ */

/* android::HAL_set_torch_mode(char const*, bool) */

void android::HAL_set_torch_mode(char *param_1,bool param_2)

{
  set_torch_mode_common_internal(param_1,param_2,0);
  return;
}


/* ============ HAL_init @ 00014a94 ============ */

/* android::HAL_init() */

void android::HAL_init(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  timeval local_2c;
  timeval tStack_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00014b9c + 0x14aa2);
  local_18 = *piVar4;
  iVar3 = DAT_00014ba4 + 0x14ab6;
  iVar5 = *(int *)(DAT_00014ba0 + 0x14aaa) + 8;
  local_2c.tv_sec = 0;
  local_1c = iVar3;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00014ba8 + 0x14adc,DAT_00014bac + 0x14ade,iVar3,0x2cd);
  iVar3 = pthread_create(*(pthread_t **)(DAT_00014bb0 + 0x14aea),(pthread_attr_t *)0x0,
                         *(__start_routine **)(DAT_00014bb4 + 0x14aec),(void *)0x0);
  if (iVar3 != 0) {
    __android_log_print(6,DAT_00014bb8 + 0x14b0a,DAT_00014bbc + 0x14b0c,DAT_00014bc0 + 0x14b0e,0x2d1
                        ,iVar3,iVar5);
  }
  iVar3 = 0x2d4;
  __android_log_print(4,DAT_00014bc4 + 0x14b22,DAT_00014bc8 + 0x14b24,DAT_00014bcc + 0x14b26,0x2d4);
  gettimeofday(&tStack_24,(__timezone_ptr_t)0x0);
  iVar5 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_00014bd8 + 0x14b82;
    iVar2 = DAT_00014bdc + 0x14b84;
  }
  else {
    iVar1 = DAT_00014bd0 + 0x14b78;
    iVar2 = DAT_00014bd4 + 0x14b7a;
    iVar3 = local_1c;
  }
  __android_log_print(3,iVar1,iVar2,
                      (tStack_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar5 >> 6) - (iVar5 >> 0x1f)) + tStack_24.tv_usec / 1000,iVar3);
  iVar3 = *piVar4 - local_18;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


/* ============ HAL_set_torch_mode_strength @ 00014be0 ============ */

/* android::HAL_set_torch_mode_strength(char const*, bool, int) */

void android::HAL_set_torch_mode_strength(char *param_1,bool param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_60 [12];
  int iStack_54;
  char *pcStack_50;
  int iStack_4c;
  timeval tStack_48;
  timeval tStack_40;
  int iStack_38;
  CameraMetadata aCStack_34 [12];
  int iStack_28;
  
  tStack_48.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_40.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_40.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar7 = *(int **)(DAT_00017d98 + 0x17b78);
  iStack_28 = *piVar7;
  iStack_38 = DAT_00017da0 + 0x17b8e;
  iVar8 = *(int *)(DAT_00017d9c + 0x17b88) + 8;
  tStack_48.tv_sec = 0;
  iStack_4c = iVar8;
  gettimeofday(&tStack_48,(__timezone_ptr_t)0x0);
  iVar1 = atoi(param_1);
  android::CameraMetadata::CameraMetadata(aCStack_34);
  if (iVar1 == 0x34) {
    iVar1 = 2;
LAB_00017bc4:
    __android_log_print(4,DAT_00017da4 + 0x17bd6,DAT_00017da8 + 0x17bd8,DAT_00017dac + 0x17bda,0x272
                       );
LAB_00017bdc:
    if (iVar1 != 2) {
LAB_00017c86:
      iVar6 = 0x275;
      __android_log_print(6,DAT_00017e14 + 0x17c9a,DAT_00017e18 + 0x17c9c,DAT_00017e1c + 0x17c9e,
                          0x275,iVar1);
      goto LAB_00017cc2;
    }
    iVar1 = 2;
  }
  else {
    if (iVar1 == 0x5a) {
      iVar1 = 3;
      goto LAB_00017bc4;
    }
    __android_log_print(4,DAT_00017db0 + 0x17bf6,DAT_00017db4 + 0x17bf8,DAT_00017db8 + 0x17bfa,0x272
                       );
    if (iVar1 < 0) goto LAB_00017c86;
    if (1 < iVar1) goto LAB_00017bdc;
  }
  android::CameraMetadata::operator=
            (aCStack_34,*(camera_metadata **)(DAT_00017dbc + 0x17c0c + iVar1 * 4));
  android::CameraMetadata::find((uint)auStack_60);
  if ((iStack_54 == 1) && (*pcStack_50 == '\x01')) {
    iVar6 = DAT_00017dcc + 0x17c38;
    uVar2 = *(undefined4 *)(iVar6 + iVar1 * 4);
    __android_log_print(4,DAT_00017dd0 + 0x17c4a,DAT_00017dd4 + 0x17c4c,DAT_00017dd8 + 0x17c4e,0x286
                        ,uVar2);
    iVar3 = *(int *)(iVar6 + iVar1 * 4);
    if (iVar3 < 4) {
      control_torch_flash(iVar1 != 0,param_2,param_3);
      if (param_2) {
        uVar5 = 2;
        *(undefined1 *)(DAT_00017dec + 0x17d5a + iVar1) = 1;
        piVar4 = (int *)(DAT_00017df0 + 0x17d68);
      }
      else {
        uVar5 = 1;
        *(undefined1 *)(DAT_00017dec + 0x17d5a + iVar1) = 0;
        piVar4 = (int *)(DAT_00017df4 + 0x17d76);
      }
      (**(code **)(*piVar4 + 4))(*piVar4,param_1,uVar5);
      iVar6 = 0x2a8;
      __android_log_print(4,DAT_00017df8 + 0x17d8c,DAT_00017dfc + 0x17d8e,DAT_00017e00 + 0x17d90,
                          0x2a8,uVar2);
    }
    else {
      iVar6 = 0x28a;
      __android_log_print(6,DAT_00017ddc + 0x17c6c,DAT_00017de0 + 0x17c6e,DAT_00017de4 + 0x17c70,
                          0x28a,iVar3);
      (**(code **)(*(int *)(DAT_00017de8 + 0x17c7c) + 4))
                (*(int *)(DAT_00017de8 + 0x17c7c),param_1,1);
    }
  }
  else {
    iVar6 = 0x282;
    __android_log_print(6,DAT_00017dc0 + 0x17cb8,DAT_00017dc4 + 0x17cba,DAT_00017dc8 + 0x17cbc,0x282
                       );
  }
LAB_00017cc2:
  android::CameraMetadata::~CameraMetadata(aCStack_34);
  iStack_4c = iVar8;
  gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)tStack_48.tv_usec * -0x10624dd3) >> 0x20);
  if (iStack_38 == 0) {
    iVar8 = DAT_00017e0c + 0x17d24;
    iVar3 = DAT_00017e10 + 0x17d26;
  }
  else {
    iVar8 = DAT_00017e04 + 0x17d1a;
    iVar3 = DAT_00017e08 + 0x17d1c;
    iVar6 = iStack_38;
  }
  __android_log_print(3,iVar8,iVar3,
                      (tStack_40.tv_sec - tStack_48.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_40.tv_usec / 1000,iVar6);
  iVar1 = *piVar7 - iStack_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ control_torch_flash @ 00014be4 ============ */

/* android::control_torch_flash(CAMERA_TORCH_FLASH, bool, int) */

void android::control_torch_flash(undefined4 param_1,int param_2,undefined4 param_3)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  char acStack_80 [100];
  int local_1c;
  
  piVar3 = *(int **)(DAT_00014d44 + 0x14bf6);
  local_1c = *piVar3;
  __aeabi_memclr4(acStack_80,100);
  switch(param_1) {
  case 0:
    iVar1 = DAT_00014d48 + 0x14c1a;
    break;
  case 1:
    iVar1 = DAT_00014d70 + 0x14c3c;
    break;
  case 2:
    iVar1 = DAT_00014d68 + 0x14c42;
    break;
  case 3:
    iVar1 = DAT_00014d6c + 0x14c48;
    break;
  default:
    __android_log_print(6,DAT_00014d74 + 0x14c2e,DAT_00014d78 + 0x14c30,DAT_00014d7c + 0x14c32,0x22f
                        ,param_1);
    goto LAB_00014d2c;
  }
  snprintf(acStack_80,100,(char *)0x64,iVar1);
  __android_log_print(4,DAT_00014d4c + 0x14c64,DAT_00014d50 + 0x14c66,DAT_00014d54 + 0x14c68,0x234,
                      acStack_80);
  __stream = fopen(acStack_80,(char *)(DAT_00014d58 + 0x14c72));
  if (__stream == (FILE *)0x0) {
    __android_log_print(6,DAT_00014d5c + 0x14caa,DAT_00014d60 + 0x14cac,DAT_00014d64 + 0x14cae,0x239
                        ,acStack_80,0);
    goto LAB_00014d2c;
  }
  if (param_2 == 0) {
    iVar1 = DAT_00014d98 + 0x14cc0;
LAB_00014cbe:
    uVar4 = 2;
    uVar2 = 1;
  }
  else {
    switch(param_3) {
    default:
      iVar1 = DAT_00014d94 + 0x14c92;
      goto LAB_00014cbe;
    case 1:
      iVar1 = DAT_00014d80 + 0x14cce;
      break;
    case 2:
      iVar1 = DAT_00014d84 + 0x14cd8;
      break;
    case 3:
      iVar1 = DAT_00014d88 + 0x14ce2;
      break;
    case 4:
      iVar1 = DAT_00014d8c + 0x14cec;
      break;
    case 5:
      iVar1 = DAT_00014d90 + 0x14cf6;
    }
    uVar4 = 5;
    uVar2 = 4;
  }
  __fwrite_chk(iVar1,1,uVar2,__stream,uVar4);
  fflush(__stream);
  iVar1 = fclose(__stream);
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00014d9c + 0x14d22,DAT_00014da0 + 0x14d24,DAT_00014da4 + 0x14d26,0x25d
                        ,iVar1);
  }
LAB_00014d2c:
  iVar1 = *piVar3 - local_1c;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ snprintf @ 00014da8 ============ */

/* snprintf(char*, unsigned int pass_object_size1, char const*, ...) */

void snprintf(char *param_1,uint param_2,char *param_3,...)

{
  int iVar1;
  undefined4 in_r3;
  int *piVar2;
  
  piVar2 = *(int **)(DAT_00014ddc + 0x14db4);
  iVar1 = *piVar2;
  __vsnprintf_chk(param_1,param_3,0,param_2,in_r3,&stack0x00000000,&stack0x00000000);
  if (*piVar2 != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ============ init_func @ 00014de0 ============ */

/* android::init_func(void*) */

void android::init_func(void *param_1)

{
  FILE *__stream;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  timeval local_70;
  timeval tStack_68;
  int local_60;
  undefined1 auStack_5c [64];
  int local_1c;
  
  local_70.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_68.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_68.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_00014f0c + 0x14df4);
  local_1c = *piVar5;
  iVar4 = DAT_00014f14 + 0x14e08;
  local_70.tv_sec = 0;
  local_60 = iVar4;
  gettimeofday(&local_70,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00014f18 + 0x14e2e,DAT_00014f1c + 0x14e30,iVar4,0x2b4);
  __stream = fopen((char *)(DAT_00014f20 + 0x14e3a),(char *)(DAT_00014f24 + 0x14e3c));
  if (__stream == (FILE *)0x0) {
    iVar4 = 0x2b8;
    iVar1 = DAT_00014f28 + 0x14e8e;
    iVar2 = DAT_00014f2c + 0x14e90;
  }
  else {
    iVar4 = __fgets_chk(auStack_5c,0x40,__stream,0x40);
    if (iVar4 == 0) {
      __android_log_print(4,DAT_00014f30 + 0x14e62,DAT_00014f34 + 0x14e64,DAT_00014f38 + 0x14e66,
                          0x2bd);
    }
    fclose(__stream);
    iVar4 = 0x2c2;
    iVar1 = DAT_00014f3c + 0x14e7c;
    iVar2 = DAT_00014f40 + 0x14e7e;
  }
  __android_log_print(4,iVar1,iVar2,DAT_00014f44 + 0x14e96,iVar4);
  gettimeofday(&tStack_68,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_70.tv_usec * -0x10624dd3) >> 0x20);
  if (local_60 == 0) {
    iVar2 = DAT_00014f50 + 0x14ef2;
    iVar3 = DAT_00014f54 + 0x14ef4;
  }
  else {
    iVar2 = DAT_00014f48 + 0x14ee8;
    iVar3 = DAT_00014f4c + 0x14eea;
    iVar4 = local_60;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_68.tv_sec - local_70.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_68.tv_usec / 1000,iVar4);
  iVar4 = *piVar5 - local_1c;
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


/* ============ ~ExynosCameraAutoTimer @ 00014f58 ============ */

/* android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer() */

ExynosCameraAutoTimer * __thiscall
android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer(ExynosCameraAutoTimer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(int *)this = *(int *)(DAT_00014fd4 + 0x14f66) + 8;
  gettimeofday((timeval *)(this + 0xc),(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)*(int *)(this + 8) * -0x10624dd3) >> 0x20);
  if (*(int *)(this + 0x14) == 0) {
    iVar2 = DAT_00014fe0 + 0x14fc6;
    iVar3 = DAT_00014fe4 + 0x14fc8;
  }
  else {
    iVar2 = DAT_00014fd8 + 0x14fbc;
    iVar3 = DAT_00014fdc + 0x14fbe;
  }
  __android_log_print(3,iVar2,iVar3,
                      (*(int *)(this + 0xc) - *(int *)(this + 4)) * 1000 +
                      *(int *)(this + 0x10) / 1000 + ((iVar1 >> 6) - (iVar1 >> 0x1f)));
  return this;
}


/* ============ HAL_camera_device_get_parameters @ 00014fe8 ============ */

/* android::HAL_camera_device_get_parameters(camera_device*) */

void android::HAL_camera_device_get_parameters(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  String8 aSStack_58 [4];
  CameraParameters aCStack_54 [24];
  char *local_3c;
  int local_38;
  timeval local_34;
  timeval local_2c;
  int local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000150e4 + 0x14ffa);
  local_20 = *piVar4;
  local_24 = DAT_000150ec + 0x1500e;
  iVar3 = *(int *)(DAT_000150e8 + 0x15008) + 8;
  local_34.tv_sec = 0;
  local_38 = iVar3;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  android::String8::String8((String8 *)&local_3c);
  android::ExynosCamera::getParameters();
  android::CameraParameters::flatten();
  android::String8::setTo((String8 *)&local_3c);
  android::String8::~String8(aSStack_58);
  strdup(local_3c);
  android::CameraParameters::~CameraParameters(aCStack_54);
  android::String8::~String8((String8 *)&local_3c);
  local_38 = iVar3;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  iVar3 = (int)((ulonglong)((longlong)local_34.tv_usec * -0x10624dd3) >> 0x20);
  if (local_24 == 0) {
    iVar1 = DAT_000150f8 + 0x150c8;
    iVar2 = DAT_000150fc + 0x150ca;
  }
  else {
    iVar1 = DAT_000150f0 + 0x150be;
    iVar2 = DAT_000150f4 + 0x150c0;
  }
  __android_log_print(3,iVar1,iVar2,
                      (local_2c.tv_sec - local_34.tv_sec) * 1000 +
                      ((iVar3 >> 6) - (iVar3 >> 0x1f)) + local_2c.tv_usec / 1000);
  iVar3 = *piVar4 - local_20;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


/* ============ HAL3_camera_device_open @ 00015100 ============ */

/* android::HAL3_camera_device_open(hw_module_t const*, char const*, hw_device_t**) */

void android::HAL3_camera_device_open(hw_module_t *param_1,char *param_2,hw_device_t **param_3)

{
  int iVar1;
  pthread_t __th;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  ExynosCamera3 *this;
  undefined4 uVar5;
  FILE *__stream;
  hw_device_t *phVar6;
  camera_metadata *pcVar7;
  undefined *puVar8;
  pthread_t *ppVar9;
  pthread_mutex_t *ppVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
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
  
  local_b0.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_a8.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_a8.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar12 = *(int **)(DAT_00015430 + 0x15114);
  local_28 = *piVar12;
  local_a0 = DAT_00015438 + 0x1512a;
  iVar11 = *(int *)(DAT_00015434 + 0x15124) + 8;
  local_b0.tv_sec = 0;
  local_b4 = iVar11;
  gettimeofday(&local_b0,(__timezone_ptr_t)0x0);
  iVar1 = atoi(param_2);
  android::CameraMetadata::CameraMetadata(aCStack_9c);
  __aeabi_memclr4(acStack_90,100);
  if (iVar1 == 0x34) {
    iVar1 = 2;
LAB_00015168:
    iVar13 = 0x46;
    iVar14 = iVar1;
    __android_log_print(4,DAT_0001543c + 0x1517a,DAT_00015440 + 0x1517c,DAT_00015444 + 0x1517e,0x46,
                        iVar1);
LAB_00015180:
    if (iVar1 != 2) {
LAB_00015212:
      iVar13 = 0x49;
      __android_log_print(6,DAT_000154e8 + 0x15224,DAT_000154ec + 0x15226,DAT_000154f0 + 0x15228,
                          0x49,iVar1);
      iVar14 = iVar1;
      goto LAB_000153b0;
    }
    iVar1 = 2;
  }
  else {
    if (iVar1 == 0x5a) {
      iVar1 = 3;
      goto LAB_00015168;
    }
    iVar13 = 0x46;
    iVar14 = iVar1;
    __android_log_print(4,DAT_00015448 + 0x1519a,DAT_0001544c + 0x1519c,DAT_00015450 + 0x1519e,0x46,
                        iVar1);
    if (iVar1 < 0) goto LAB_00015212;
    if (1 < iVar1) goto LAB_00015180;
  }
  ppVar9 = *(pthread_t **)(DAT_00015454 + 0x151b0);
  __th = *ppVar9;
  if (__th != 0) {
    iVar2 = pthread_join(__th,(void **)0x0);
    if (iVar2 != 0) {
      iVar13 = 0x52;
      __android_log_print(6,DAT_00015458 + 0x151d2,DAT_0001545c + 0x151d4,DAT_00015460 + 0x151d6,
                          0x52,iVar2);
      iVar14 = iVar2;
    }
    *ppVar9 = 0;
  }
  iVar2 = check_camera_state(1,iVar1);
  if (iVar2 == 0) {
    iVar13 = 0x5a;
    __android_log_print(6,DAT_00015464 + 0x15242,DAT_00015468 + 0x15244,DAT_0001546c + 0x15246,0x5a,
                        iVar1,1);
    iVar14 = iVar1;
  }
  else {
    iVar2 = DAT_00015470 + 0x151ee;
    if (*(int *)(iVar2 + iVar1 * 4) == 0) {
      pvVar3 = malloc(0x48);
      *(void **)(iVar2 + iVar1 * 4) = pvVar3;
      if (pvVar3 == (void *)0x0) goto LAB_000153b0;
      ppVar10 = (pthread_mutex_t *)(DAT_00015480 + 0x15262 + iVar1 * 4);
      pthread_mutex_lock(ppVar10);
      puVar4 = *(undefined4 **)(iVar2 + iVar1 * 4);
      iVar13 = DAT_00015484 + 0x15276;
      puVar4[0xf] = DAT_00015488 + 0x15278;
      puVar4[0x10] = iVar13;
      *puVar4 = 0x48574454;
      puVar4[1] = 0x304;
      puVar4[2] = param_1;
      this = operator_new(0x2c8);
      uVar5 = android::ExynosCamera3::ExynosCamera3
                        (this,iVar1,(camera_metadata **)(DAT_0001548c + 0x1529c + iVar1 * 4));
      phVar6 = *(hw_device_t **)(iVar2 + iVar1 * 4);
      *(undefined4 *)(phVar6 + 0x44) = uVar5;
      *param_3 = phVar6;
      __android_log_print(4,DAT_00015490 + 0x152c0,DAT_00015494 + 0x152c2,DAT_00015498 + 0x152c4,
                          0x75,iVar1,iVar1);
      pthread_mutex_unlock(ppVar10);
    }
    else {
      __android_log_print(6,DAT_00015474 + 0x15204,DAT_00015478 + 0x15206,DAT_0001547c + 0x15208,
                          0x60,iVar1);
      *param_3 = *(hw_device_t **)(iVar2 + iVar1 * 4);
    }
    ppVar10 = (pthread_mutex_t *)(DAT_0001549c + 0x152d2 + iVar1 * 4);
    pthread_mutex_lock(ppVar10);
    *(undefined4 *)(DAT_000154a0 + 0x152e2 + iVar1 * 4) = 1;
    pthread_mutex_unlock(ppVar10);
    pcVar7 = *(camera_metadata **)(DAT_000154a4 + 0x152f0 + iVar1 * 4);
    if (pcVar7 != (camera_metadata *)0x0) {
      android::CameraMetadata::operator=(aCStack_9c,pcVar7);
      android::CameraMetadata::find((uint)auStack_c8);
      if (((local_bc == 1) && (*local_b8 == '\x01')) &&
         (iVar13 = DAT_000154a8 + 0x1531e, *(char *)(iVar13 + iVar1) != '\0')) {
        if (iVar1 == 0) {
          puVar8 = (undefined *)(DAT_000154ac + 0x15334);
        }
        else {
          puVar8 = &LAB_00015328 + DAT_000154b0;
        }
        snprintf(acStack_90,100,(char *)0x64,puVar8);
        __stream = fopen(acStack_90,(char *)(DAT_000154b4 + 0x15344));
        if (__stream == (FILE *)0x0) {
          __android_log_print(6,DAT_000154b8 + 0x15382,DAT_000154bc + 0x15384,DAT_000154c0 + 0x15386
                              ,0x96,0);
        }
        else {
          __fwrite_chk(DAT_000154c4 + 0x1535a,1,1,__stream,2);
          fflush(__stream);
          fclose(__stream);
          *(undefined1 *)(iVar13 + iVar1) = 0;
        }
      }
    }
    (**(code **)(*(int *)(DAT_000154c8 + 0x15394) + 4))(*(int *)(DAT_000154c8 + 0x15394),param_2,0);
    iVar13 = 0xa2;
    __android_log_print(4,DAT_000154cc + 0x153aa,DAT_000154d0 + 0x153ac,DAT_000154d4 + 0x153ae,0xa2,
                        iVar1);
    iVar14 = iVar1;
  }
LAB_000153b0:
  android::CameraMetadata::~CameraMetadata(aCStack_9c);
  local_b4 = iVar11;
  gettimeofday(&tStack_a8,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_b0.tv_usec * -0x10624dd3) >> 0x20);
  if (local_a0 == 0) {
    iVar11 = DAT_000154e0 + 0x15412;
    iVar2 = DAT_000154e4 + 0x15414;
  }
  else {
    iVar11 = DAT_000154d8 + 0x15408;
    iVar2 = DAT_000154dc + 0x1540a;
    iVar13 = local_a0;
  }
  __android_log_print(3,iVar11,iVar2,
                      (tStack_a8.tv_sec - local_b0.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_a8.tv_usec / 1000,iVar13,iVar14);
  iVar1 = *piVar12 - local_28;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


/* ============ check_camera_state @ 000154f4 ============ */

/* android::check_camera_state(android::CAMERA_STATE, int) */

uint android::check_camera_state(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  pthread_mutex_t *__mutex;
  uint uVar7;
  
  __mutex = (pthread_mutex_t *)(DAT_0001567c + 0x15502 + param_2 * 4);
  pthread_mutex_lock(__mutex);
  iVar3 = param_1;
  __android_log_print(3,DAT_00015680 + 0x1551a,DAT_00015684 + 0x1551c,DAT_00015688 + 0x1551e,param_2
                      ,param_1);
  uVar7 = 1;
  switch(param_1) {
  case 0:
    goto switchD_00015526_caseD_0;
  case 1:
    iVar4 = *(int *)(DAT_0001568c + 0x15544 + ((param_2 + 1) % 2) * 4);
    if ((iVar4 != 0) && (iVar4 != 3)) {
      __android_log_print(6,DAT_00015690 + 0x1566c,DAT_00015694 + 0x1566e,DAT_00015698 + 0x15670,
                          param_2,iVar3);
      pthread_mutex_unlock(__mutex);
      return 0;
    }
    iVar3 = *(int *)(DAT_0001568c + 0x15544 + param_2 * 4);
    if (iVar3 == 3 || iVar3 == 0) {
LAB_000155e8:
      uVar7 = 1;
      goto switchD_00015526_caseD_0;
    }
    break;
  case 2:
    uVar7 = *(int *)(DAT_0001569c + 0x15582 + param_2 * 4) - 1;
    if (uVar7 < 5) {
      uVar7 = uVar7 & 0x1f;
      uVar2 = 0x13;
LAB_000155ce:
      uVar7 = uVar2 >> uVar7 & 1;
      goto switchD_00015526_caseD_0;
    }
    break;
  case 3:
    uVar7 = *(int *)(DAT_000156a0 + 0x15598 + param_2 * 4) - 1;
    if (uVar7 < 5) {
      uVar7 = uVar7 & 0x1f;
      uVar2 = 0x17;
      goto LAB_000155ce;
    }
    break;
  case 4:
    if ((*(uint *)(DAT_000156a4 + 0x155ae + param_2 * 4) | 4) == 5) goto LAB_000155e8;
    break;
  case 5:
    uVar7 = *(int *)(DAT_000156a8 + 0x155c0 + param_2 * 4) - 1;
    if (uVar7 < 7) {
      uVar7 = uVar7 & 0x7f;
      uVar2 = 0x59;
      goto LAB_000155ce;
    }
    break;
  case 6:
    iVar3 = *(int *)(DAT_000156ac + 0x155de + param_2 * 4);
    if (iVar3 == 7 || iVar3 == 4) goto LAB_000155e8;
    break;
  case 7:
    uVar7 = (uint)((*(uint *)(DAT_000156c0 + 0x155f6 + param_2 * 4) | 1) == 7);
    goto switchD_00015526_caseD_0;
  default:
    __android_log_print(6,DAT_000156b4 + 0x15574,DAT_000156b8 + 0x15576,DAT_000156bc + 0x15578,
                        param_2,*(undefined4 *)(DAT_000156b0 + 0x15562 + param_1 * 4));
  }
  uVar7 = 0;
switchD_00015526_caseD_0:
  iVar3 = *(int *)(DAT_000156c4 + 0x1560c + param_2 * 4);
  if (uVar7 == 0) {
    uVar1 = 6;
    iVar4 = DAT_000156d8 + 0x1564c;
    iVar5 = DAT_000156dc + 0x1564e;
    iVar6 = DAT_000156e0 + 0x15650;
  }
  else {
    uVar1 = 3;
    iVar4 = DAT_000156cc + 0x15632;
    iVar5 = DAT_000156d0 + 0x15634;
    iVar6 = DAT_000156d4 + 0x15636;
  }
  __android_log_print(uVar1,iVar4,iVar5,iVar6,param_2,iVar3,
                      *(undefined4 *)(DAT_000156c8 + 0x15614 + iVar3 * 4),param_1,
                      *(undefined4 *)(DAT_000156c8 + 0x15614 + param_1 * 4));
  pthread_mutex_unlock(__mutex);
  return uVar7;
}


/* ============ HAL3_camera_device_close @ 000156e4 ============ */

/* android::HAL3_camera_device_close(hw_device_t*) */

void android::HAL3_camera_device_close(hw_device_t *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  int *piVar6;
  timeval local_48;
  timeval tStack_40;
  int local_38;
  char acStack_32 [10];
  int local_28;
  
  local_48.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_40.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_40.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar6 = *(int **)(DAT_000158c0 + 0x156fa);
  local_28 = *piVar6;
  iVar4 = DAT_000158c8 + 0x15712;
  local_48.tv_sec = 0;
  local_38 = iVar4;
  gettimeofday(&local_48,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_000158cc + 0x15738,DAT_000158d0 + 0x1573a,iVar4,0xb0);
  if (param_1 == (hw_device_t *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = android::ExynosCamera3::getCameraId();
    iVar1 = android::ExynosCamera3::releaseDevice();
    if (iVar1 != 0) {
      __android_log_print(6,DAT_000158d4 + 0x1575e,DAT_000158d8 + 0x15760,DAT_000158dc + 0x15762,
                          0xba);
    }
    iVar1 = check_camera_state(3,iVar4);
    if (iVar1 == 0) {
      iVar1 = 0xc1;
      __android_log_print(6,DAT_000158e0 + 0x1583e,DAT_000158e4 + 0x15840,DAT_000158e8 + 0x15842,
                          0xc1,iVar4,3);
      goto LAB_00015848;
    }
    ppVar5 = (pthread_mutex_t *)(DAT_000158ec + 0x1578a + iVar4 * 4);
    pthread_mutex_lock(ppVar5);
    *(undefined4 *)(DAT_000158f0 + 0x1579a + iVar4 * 4) = 0;
    pthread_mutex_unlock(ppVar5);
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 4))();
    }
    free(param_1);
    ppVar5 = (pthread_mutex_t *)(DAT_000158f4 + 0x157b8 + iVar4 * 4);
    pthread_mutex_lock(ppVar5);
    *(undefined4 *)(DAT_000158f8 + 0x157c8 + iVar4 * 4) = 3;
    pthread_mutex_unlock(ppVar5);
    __android_log_print(4,DAT_000158fc + 0x157e2,DAT_00015900 + 0x157e4,DAT_00015904 + 0x157e6,0xd1,
                        iVar4);
  }
  *(undefined1 *)(DAT_00015908 + 0x157f6 + iVar4) = 0;
  snprintf(acStack_32,10,(char *)0xa,DAT_0001590c + 0x15802,iVar4);
  (**(code **)(*(int *)(DAT_00015910 + 0x1580e) + 4))(*(int *)(DAT_00015910 + 0x1580e),acStack_32,1)
  ;
  iVar1 = 0xda;
  __android_log_print(4,DAT_00015914 + 0x15822,DAT_00015918 + 0x15824,DAT_0001591c + 0x15826,0xda);
LAB_00015848:
  gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
  iVar4 = (int)((ulonglong)((longlong)local_48.tv_usec * -0x10624dd3) >> 0x20);
  if (local_38 == 0) {
    iVar2 = DAT_00015928 + 0x158a4;
    iVar3 = DAT_0001592c + 0x158a6;
  }
  else {
    iVar2 = DAT_00015920 + 0x1589a;
    iVar3 = DAT_00015924 + 0x1589c;
    iVar1 = local_38;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_40.tv_sec - local_48.tv_sec) * 1000 +
                      ((iVar4 >> 6) - (iVar4 >> 0x1f)) + tStack_40.tv_usec / 1000,iVar1);
  iVar4 = *piVar6 - local_28;
  if (iVar4 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


/* ============ HAL3_camera_device_initialize @ 00015930 ============ */

/* android::HAL3_camera_device_initialize(camera3_device const*, camera3_callback_ops const*) */

void android::HAL3_camera_device_initialize(camera3_device *param_1,camera3_callback_ops *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int iVar5;
  int iVar6;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar1 = *(int **)(DAT_00015a74 + 0x15944);
  local_28 = *piVar1;
  iVar6 = DAT_00015a7c + 0x1595e;
  local_3c.tv_sec = 0;
  local_2c = iVar6;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar2 = android::ExynosCamera3::getCameraId();
  iVar5 = DAT_00015a80 + 0x1598c;
  __android_log_print(4,iVar5,DAT_00015a84 + 0x1598e,iVar6,0xe5);
  __mutex = (pthread_mutex_t *)(DAT_00015a88 + 0x15998 + iVar2 * 4);
  pthread_mutex_lock(__mutex);
  uVar3 = *(undefined4 *)(DAT_00015a8c + 0x159aa);
  __android_log_print(6,iVar5,DAT_00015a90 + 0x159b8,iVar6,0xe9,uVar3);
  iVar2 = android::ExynosCamera3::initilizeDevice(*(camera3_callback_ops **)(param_1 + 0x44));
  if (iVar2 != 0) {
    __android_log_print(6,DAT_00015a94 + 0x159d4,DAT_00015a98 + 0x159d6,DAT_00015a9c + 0x159d8,0xfb,
                        uVar3);
  }
  pthread_mutex_unlock(__mutex);
  iVar2 = 0x101;
  __android_log_print(4,DAT_00015aa0 + 0x159f6,DAT_00015aa4 + 0x159f8,DAT_00015aa8 + 0x159fa,0x101,
                      uVar3);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar5 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar6 = DAT_00015ab4 + 0x15a58;
    iVar4 = DAT_00015ab8 + 0x15a5a;
  }
  else {
    iVar6 = DAT_00015aac + 0x15a4e;
    iVar4 = DAT_00015ab0 + 0x15a50;
    iVar2 = local_2c;
  }
  __android_log_print(3,iVar6,iVar4,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar5 >> 6) - (iVar5 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar2);
  iVar2 = *piVar1 - local_28;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ============ HAL3_camera_device_configure_streams @ 00015abc ============ */

/* android::HAL3_camera_device_configure_streams(camera3_device const*,
   camera3_stream_configuration*) */

void android::HAL3_camera_device_configure_streams
               (camera3_device *param_1,camera3_stream_configuration *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int *piVar5;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_00015bec + 0x15ad0);
  local_28 = *piVar5;
  iVar4 = DAT_00015bf4 + 0x15aec;
  local_3c.tv_sec = 0;
  local_2c = iVar4;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera3::getCameraId();
  __android_log_print(4,DAT_00015bf8 + 0x15b1c,DAT_00015bfc + 0x15b1e,iVar4,0x10c);
  __mutex = (pthread_mutex_t *)(DAT_00015c00 + 0x15b26 + iVar1 * 4);
  pthread_mutex_lock(__mutex);
  iVar1 = android::ExynosCamera3::configureStreams
                    (*(camera3_stream_configuration **)(param_1 + 0x44));
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00015c04 + 0x15b4a,DAT_00015c08 + 0x15b4c,DAT_00015c0c + 0x15b4e,0x110
                       );
  }
  pthread_mutex_unlock(__mutex);
  iVar1 = 0x114;
  __android_log_print(4,DAT_00015c10 + 0x15b6c,DAT_00015c14 + 0x15b6e,DAT_00015c18 + 0x15b70,0x114);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar4 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar2 = DAT_00015c24 + 0x15bce;
    iVar3 = DAT_00015c28 + 0x15bd0;
  }
  else {
    iVar2 = DAT_00015c1c + 0x15bc4;
    iVar3 = DAT_00015c20 + 0x15bc6;
    iVar1 = local_2c;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar4 >> 6) - (iVar4 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar1);
  iVar1 = *piVar5 - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ HAL3_camera_device_construct_default_request_settings @ 00015c2c ============ */

/* android::HAL3_camera_device_construct_default_request_settings(camera3_device const*, int) */

void android::HAL3_camera_device_construct_default_request_settings
               (camera3_device *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  pthread_mutex_t *__mutex;
  int *piVar4;
  int iVar5;
  undefined4 local_40;
  int local_3c;
  timeval local_38;
  timeval tStack_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00015d64 + 0x15c40);
  local_24 = *piVar4;
  iVar3 = DAT_00015d6c + 0x15c5a;
  iVar5 = *(int *)(DAT_00015d68 + 0x15c4e) + 8;
  local_38.tv_sec = 0;
  local_3c = iVar5;
  local_28 = iVar3;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  local_40 = 0;
  iVar1 = android::ExynosCamera3::getCameraId();
  __android_log_print(4,DAT_00015d70 + 0x15c8c,DAT_00015d74 + 0x15c8e,iVar3,0x134);
  __mutex = (pthread_mutex_t *)(DAT_00015d78 + 0x15c96 + iVar1 * 4);
  pthread_mutex_lock(__mutex);
  iVar1 = android::ExynosCamera3::construct_default_request_settings
                    (*(camera_metadata ***)(param_1 + 0x44),(int)&local_40);
  if (iVar1 == 0) {
    pthread_mutex_unlock(__mutex);
    iVar1 = 0x13d;
    __android_log_print(4,DAT_00015d88 + 0x15ce4,DAT_00015d8c + 0x15ce6,DAT_00015d90 + 0x15ce8,0x13d
                       );
  }
  else {
    iVar1 = 0x138;
    __android_log_print(6,DAT_00015d7c + 0x15cbc,DAT_00015d80 + 0x15cbe,DAT_00015d84 + 0x15cc0,0x138
                       );
    pthread_mutex_unlock(__mutex);
  }
  local_3c = iVar5;
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  iVar3 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar5 = DAT_00015d9c + 0x15d48;
    iVar2 = DAT_00015da0 + 0x15d4a;
  }
  else {
    iVar5 = DAT_00015d94 + 0x15d3e;
    iVar2 = DAT_00015d98 + 0x15d40;
    iVar1 = local_28;
  }
  __android_log_print(3,iVar5,iVar2,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar3 >> 6) - (iVar3 >> 0x1f)) + tStack_30.tv_usec / 1000,iVar1);
  iVar1 = *piVar4 - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ HAL3_camera_device_process_capture_request @ 00015da4 ============ */

/* android::HAL3_camera_device_process_capture_request(camera3_device const*,
   camera3_capture_request*) */

undefined4
android::HAL3_camera_device_process_capture_request
          (camera3_device *param_1,camera3_capture_request *param_2)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  undefined4 uVar2;
  
  iVar1 = android::ExynosCamera3::getCameraId();
  __mutex = (pthread_mutex_t *)(DAT_00015df8 + 0x15db8 + iVar1 * 4);
  pthread_mutex_lock(__mutex);
  iVar1 = android::ExynosCamera3::processCaptureRequest
                    (*(camera3_capture_request **)(param_1 + 0x44));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_00015dfc + 0x15dde,DAT_00015e00 + 0x15de0,DAT_00015e04 + 0x15de2,0x14c
                        ,iVar1);
    uVar2 = 0xffffffea;
  }
  pthread_mutex_unlock(__mutex);
  return uVar2;
}


/* ============ HAL3_camera_device_get_metadata_vendor_tag_ops @ 00015e08 ============ */

/* android::HAL3_camera_device_get_metadata_vendor_tag_ops(camera3_device const*,
   vendor_tag_query_ops*) */

void android::HAL3_camera_device_get_metadata_vendor_tag_ops
               (camera3_device *param_1,vendor_tag_query_ops *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  timeval local_34;
  timeval tStack_2c;
  int local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_00015f24 + 0x15e1c);
  local_20 = *piVar5;
  iVar4 = DAT_00015f2c + 0x15e34;
  local_34.tv_sec = 0;
  local_24 = iVar4;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00015f30 + 0x15e5a,DAT_00015f34 + 0x15e5c,iVar4,0x16d);
  if (param_1 == (camera3_device *)0x0) {
    __android_log_print(6,DAT_00015f38 + 0x15e72,DAT_00015f3c + 0x15e74,DAT_00015f40 + 0x15e76,0x170
                       );
  }
  if (param_2 == (vendor_tag_query_ops *)0x0) {
    __android_log_print(6,DAT_00015f44 + 0x15e90,DAT_00015f48 + 0x15e92,DAT_00015f4c + 0x15e94,0x173
                       );
  }
  iVar4 = 0x175;
  __android_log_print(4,DAT_00015f50 + 0x15ea8,DAT_00015f54 + 0x15eaa,DAT_00015f58 + 0x15eac,0x175);
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_34.tv_usec * -0x10624dd3) >> 0x20);
  if (local_24 == 0) {
    iVar2 = DAT_00015f64 + 0x15f08;
    iVar3 = DAT_00015f68 + 0x15f0a;
  }
  else {
    iVar2 = DAT_00015f5c + 0x15efe;
    iVar3 = DAT_00015f60 + 0x15f00;
    iVar4 = local_24;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_2c.tv_sec - local_34.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_2c.tv_usec / 1000,iVar4);
  if (*piVar5 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ============ HAL3_camera_device_dump @ 00015f6c ============ */

/* android::HAL3_camera_device_dump(camera3_device const*, int) */

void android::HAL3_camera_device_dump(camera3_device *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  timeval local_34;
  timeval tStack_2c;
  int local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_00016088 + 0x15f80);
  local_20 = *piVar5;
  iVar4 = DAT_00016090 + 0x15f98;
  local_34.tv_sec = 0;
  local_24 = iVar4;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00016094 + 0x15fbe,DAT_00016098 + 0x15fc0,iVar4,0x17c);
  if (param_1 == (camera3_device *)0x0) {
    __android_log_print(6,DAT_0001609c + 0x15fd6,DAT_000160a0 + 0x15fd8,DAT_000160a4 + 0x15fda,0x17f
                       );
  }
  if (0x7fffffff < (uint)param_2) {
    __android_log_print(6,DAT_000160a8 + 0x15ff4,DAT_000160ac + 0x15ff6,DAT_000160b0 + 0x15ff8,0x182
                       );
  }
  iVar4 = 0x184;
  __android_log_print(4,DAT_000160b4 + 0x1600c,DAT_000160b8 + 0x1600e,DAT_000160bc + 0x16010,0x184);
  gettimeofday(&tStack_2c,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_34.tv_usec * -0x10624dd3) >> 0x20);
  if (local_24 == 0) {
    iVar2 = DAT_000160c8 + 0x1606c;
    iVar3 = DAT_000160cc + 0x1606e;
  }
  else {
    iVar2 = DAT_000160c0 + 0x16062;
    iVar3 = DAT_000160c4 + 0x16064;
    iVar4 = local_24;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_2c.tv_sec - local_34.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_2c.tv_usec / 1000,iVar4);
  if (*piVar5 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ============ HAL3_camera_device_flush @ 000160d0 ============ */

/* android::HAL3_camera_device_flush(camera3_device const*) */

void android::HAL3_camera_device_flush(camera3_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  pthread_mutex_t *__mutex;
  int *piVar5;
  timeval local_38;
  timeval tStack_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_000161fc + 0x160e6);
  local_24 = *piVar5;
  iVar4 = DAT_00016204 + 0x160fe;
  local_38.tv_sec = 0;
  local_28 = iVar4;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera3::getCameraId();
  __android_log_print(4,DAT_00016208 + 0x1612e,DAT_0001620c + 0x16130,iVar4,0x15b);
  __mutex = (pthread_mutex_t *)(DAT_00016210 + 0x16138 + iVar1 * 4);
  pthread_mutex_lock(__mutex);
  iVar1 = android::ExynosCamera3::flush();
  if (iVar1 != 0) {
    __android_log_print(6,DAT_00016214 + 0x1615c,DAT_00016218 + 0x1615e,DAT_0001621c + 0x16160,0x15f
                        ,iVar1);
  }
  pthread_mutex_unlock(__mutex);
  iVar1 = 0x164;
  __android_log_print(4,DAT_00016220 + 0x1617e,DAT_00016224 + 0x16180,DAT_00016228 + 0x16182,0x164);
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  iVar4 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar2 = DAT_00016234 + 0x161e0;
    iVar3 = DAT_00016238 + 0x161e2;
  }
  else {
    iVar2 = DAT_0001622c + 0x161d6;
    iVar3 = DAT_00016230 + 0x161d8;
    iVar1 = local_28;
  }
  __android_log_print(3,iVar2,iVar3,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar4 >> 6) - (iVar4 >> 0x1f)) + tStack_30.tv_usec / 1000,iVar1);
  iVar1 = *piVar5 - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ HAL_camera_device_close @ 0001623c ============ */

/* android::HAL_camera_device_close(hw_device_t*) */

void android::HAL_camera_device_close(hw_device_t *param_1)

{
  int iVar1;
  pthread_mutex_t *ppVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar5 = *(int **)(DAT_00016414 + 0x1624e);
  local_28 = *piVar5;
  iVar3 = DAT_0001641c + 0x16266;
  iVar6 = *(int *)(DAT_00016418 + 0x1625a) + 8;
  local_3c.tv_sec = 0;
  local_2c = iVar3;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  __android_log_print(4,DAT_00016420 + 0x1628e,DAT_00016424 + 0x16290,iVar3,0x37c);
  if (param_1 != (hw_device_t *)0x0) {
    iVar3 = android::ExynosCamera::getCameraId();
    __android_log_print(4,DAT_00016428 + 0x162b6,DAT_0001642c + 0x162b8,DAT_00016430 + 0x162ba,0x382
                        ,iVar3,iVar6);
    iVar6 = check_camera_state(3,iVar3);
    if (iVar6 == 0) {
      __android_log_print(6,DAT_00016434 + 0x16392,DAT_00016438 + 0x16394,DAT_0001643c + 0x16396,
                          iVar3,3);
      goto LAB_0001639c;
    }
    ppVar2 = (pthread_mutex_t *)(DAT_00016440 + 0x162d0 + iVar3 * 4);
    pthread_mutex_lock(ppVar2);
    iVar4 = DAT_00016444 + 0x162ec;
    iVar6 = DAT_0001644c + 0x162f2;
    __android_log_print(4,iVar4,DAT_00016448 + 0x162ee,iVar6,0x38c,iVar3);
    *(undefined4 *)(DAT_00016450 + 0x162fe + iVar3 * 4) = 0;
    pthread_mutex_unlock(ppVar2);
    __android_log_print(4,iVar4,DAT_00016454 + 0x1631a,iVar6,0x38f,iVar3);
    if (*(int **)(param_1 + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 4))();
    }
    free(param_1);
    ppVar2 = (pthread_mutex_t *)(DAT_00016458 + 0x16334 + iVar3 * 4);
    pthread_mutex_lock(ppVar2);
    *(undefined4 *)(DAT_0001645c + 0x16344 + iVar3 * 4) = 3;
    pthread_mutex_unlock(ppVar2);
    __android_log_print(4,DAT_00016460 + 0x16360,DAT_00016464 + 0x16362,DAT_00016468 + 0x16364,0x397
                        ,iVar3);
  }
  iVar3 = 0x39a;
  __android_log_print(4,DAT_0001646c + 91000,DAT_00016470 + 0x1637a,DAT_00016474 + 0x1637c,0x39a);
LAB_0001639c:
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar6 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar4 = DAT_00016480 + 0x163f8;
    iVar1 = DAT_00016484 + 0x163fa;
  }
  else {
    iVar4 = DAT_00016478 + 0x163ee;
    iVar1 = DAT_0001647c + 0x163f0;
    iVar3 = local_2c;
  }
  __android_log_print(3,iVar4,iVar1,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar6 >> 6) - (iVar6 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar3);
  iVar3 = *piVar5 - local_28;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


/* ============ HAL_camera_device_set_preview_window @ 00016488 ============ */

/* android::HAL_camera_device_set_preview_window(camera_device*, preview_stream_ops*) */

void android::HAL_camera_device_set_preview_window
               (camera_device *param_1,preview_stream_ops *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  timeval local_3c;
  timeval local_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar1 = *(int **)(DAT_00016598 + 0x1649c);
  local_28 = *piVar1;
  iVar2 = DAT_000165a0 + 0x164ae;
  local_3c.tv_sec = 0;
  local_2c = iVar2;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  uVar3 = android::ExynosCamera::getCameraId();
  iVar6 = DAT_000165a4 + 0x164e8;
  __android_log_print(4,iVar6,DAT_000165a8 + 0x164ea,iVar2,0x3a9,uVar3);
  uVar4 = android::ExynosCamera::setPreviewWindow(*(preview_stream_ops **)(param_1 + 0x44));
  *(undefined4 *)(DAT_000165ac + 0x16502) = uVar4;
  iVar7 = 0x3ab;
  __android_log_print(4,iVar6,DAT_000165b0 + 0x16512,iVar2,0x3ab,uVar3);
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar6 = DAT_000165bc + 0x1657a;
    iVar5 = DAT_000165c0 + 0x1657c;
  }
  else {
    iVar6 = DAT_000165b4 + 0x16570;
    iVar5 = DAT_000165b8 + 0x16572;
    iVar7 = local_2c;
  }
  __android_log_print(3,iVar6,iVar5,
                      (local_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_34.tv_usec / 1000,iVar7,uVar3);
  iVar7 = *piVar1 - local_28;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}


/* ============ HAL_camera_device_set_callbacks @ 000165c4 ============ */

/* android::HAL_camera_device_set_callbacks(camera_device*, void (*)(int, int, int, void*), void
   (*)(int, camera_memory const*, unsigned int, camera_frame_metadata*, void*), void (*)(long long,
   int, camera_memory const*, unsigned int, void*), camera_memory* (*)(int, unsigned int, unsigned
   int, void*), void*) */

void android::HAL_camera_device_set_callbacks
               (camera_device *param_1,_func_void_int_int_int_void_ptr *param_2,
               _func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr *param_3,
               _func_void_longlong_int_camera_memory_ptr_uint_void_ptr *param_4,
               _func_camera_memory_ptr_int_uint_uint_void_ptr *param_5,void *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_38;
  timeval local_30;
  _func_camera_memory_ptr_int_uint_uint_void_ptr *local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00016698 + 0x165d8);
  local_24 = *piVar4;
  local_28 = (_func_camera_memory_ptr_int_uint_uint_void_ptr *)(DAT_000166a0 + 0x165f0);
  local_38.tv_sec = 0;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  android::ExynosCamera::setCallbacks
            (*(_func_void_int_int_int_void_ptr **)(param_1 + 0x44),
             (_func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr *)param_2,
             (_func_void_longlong_int_camera_memory_ptr_uint_void_ptr *)param_3,
             (_func_camera_memory_ptr_int_uint_uint_void_ptr *)param_4,param_5);
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == (_func_camera_memory_ptr_int_uint_uint_void_ptr *)0x0) {
    iVar1 = DAT_000166ac + 0x1667e;
    iVar3 = DAT_000166b0 + 0x16680;
  }
  else {
    iVar1 = DAT_000166a4 + 0x16674;
    iVar3 = DAT_000166a8 + 0x16676;
    param_5 = local_28;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_30.tv_usec / 1000,param_5,param_6);
  if (*piVar4 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ============ HAL_camera_device_enable_msg_type @ 000166b4 ============ */

/* android::HAL_camera_device_enable_msg_type(camera_device*, int) */

void android::HAL_camera_device_enable_msg_type(camera_device *param_1,int param_2)

{
  android::ExynosCamera::__ThumbV7PILongThunk__ZN7android12ExynosCamera13enableMsgTypeEi
            (*(int *)(param_1 + 0x44));
  return;
}


/* ============ HAL_camera_device_disable_msg_type @ 000166ba ============ */

/* android::HAL_camera_device_disable_msg_type(camera_device*, int) */

void android::HAL_camera_device_disable_msg_type(camera_device *param_1,int param_2)

{
  android::ExynosCamera::__ThumbV7PILongThunk__ZN7android12ExynosCamera14disableMsgTypeEi
            (*(int *)(param_1 + 0x44));
  return;
}


/* ============ HAL_camera_device_msg_type_enabled @ 000166c0 ============ */

/* android::HAL_camera_device_msg_type_enabled(camera_device*, int) */

void android::HAL_camera_device_msg_type_enabled(camera_device *param_1,int param_2)

{
  android::ExynosCamera::msgTypeEnabled(*(int *)(param_1 + 0x44));
  return;
}


/* ============ HAL_camera_device_start_preview @ 000166cc ============ */

/* android::HAL_camera_device_start_preview(camera_device*) */

void android::HAL_camera_device_start_preview(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  pthread_mutex_t *ppVar6;
  int *piVar7;
  int iVar8;
  timeval local_38;
  timeval tStack_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar7 = *(int **)(DAT_00016840 + 0x166de);
  local_24 = *piVar7;
  iVar5 = DAT_00016848 + 0x166f6;
  local_38.tv_sec = 0;
  local_28 = iVar5;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_0001684c + 0x1672c,DAT_00016850 + 0x1672e,iVar5,0x3de,iVar1);
  iVar5 = check_camera_state(4,iVar1);
  if (iVar5 == 0) {
    iVar5 = 4;
    __android_log_print(6,DAT_00016854 + 0x16780,DAT_00016858 + 0x16782,DAT_0001685c + 0x16784,iVar1
                        ,4);
  }
  else {
    ppVar6 = (pthread_mutex_t *)(DAT_00016860 + 0x16740 + iVar1 * 4);
    pthread_mutex_lock(ppVar6);
    iVar5 = android::ExynosCamera::startPreview();
    piVar4 = (int *)(DAT_00016864 + 0x16754);
    *piVar4 = iVar5;
    pthread_mutex_unlock(ppVar6);
    if (*piVar4 == 0) {
      ppVar6 = (pthread_mutex_t *)(DAT_00016868 + 0x16792 + iVar1 * 4);
      pthread_mutex_lock(ppVar6);
      *(undefined4 *)(DAT_0001686c + 0x167a2 + iVar1 * 4) = 4;
      pthread_mutex_unlock(ppVar6);
      iVar8 = 0x408;
      iVar2 = DAT_00016870 + 0x167ba;
      iVar3 = DAT_00016874 + 0x167bc;
    }
    else {
      iVar8 = 0x40b;
      iVar2 = DAT_00016878 + 0x1676e;
      iVar3 = DAT_0001687c + 0x16770;
    }
    iVar5 = iVar1;
    __android_log_print(4,iVar2,iVar3,DAT_00016880 + 0x167c2,iVar8,iVar1);
    iVar1 = iVar8;
  }
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar3 = DAT_0001688c + 0x16822;
    iVar8 = DAT_00016890 + 0x16824;
  }
  else {
    iVar3 = DAT_00016884 + 0x16818;
    iVar8 = DAT_00016888 + 0x1681a;
    iVar1 = local_28;
  }
  __android_log_print(3,iVar3,iVar8,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + tStack_30.tv_usec / 1000,iVar1,iVar5);
  iVar1 = *piVar7 - local_24;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ HAL_camera_device_stop_preview @ 00016894 ============ */

/* android::HAL_camera_device_stop_preview(camera_device*) */

void android::HAL_camera_device_stop_preview(camera_device *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  pthread_mutex_t *ppVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar9 = *(int **)(DAT_00016ab0 + 0x168a6);
  local_28 = *piVar9;
  iVar4 = DAT_00016ab8 + 0x168be;
  local_3c.tv_sec = 0;
  local_2c = iVar4;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_00016abc + 0x168f0,DAT_00016ac0 + 0x168f2,iVar4,0x417,iVar1);
  iVar4 = DAT_00016ac4 + 0x168fa;
  if (*(int *)(iVar4 + iVar1 * 4) == 6) {
    iVar7 = DAT_00016ac8 + 0x16916;
    iVar5 = DAT_00016ad0 + 0x1691c;
    __android_log_print(6,iVar7,DAT_00016acc + 0x16918,iVar5,0x41d,iVar1);
    __android_log_print(6,iVar7,DAT_00016ad4 + 0x16934,iVar5,0x420,iVar1);
    HAL_camera_device_stop_recording(param_1);
    __android_log_print(6,iVar7,DAT_00016ad8 + 0x16950,iVar5,0x423,iVar1);
    iVar5 = 0x1e;
    do {
      __android_log_print(6,DAT_00016adc + 0x1696a,DAT_00016ae0 + 0x1696c,DAT_00016ae4 + 0x1696e,
                          0x428,iVar1);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    __android_log_print(6,DAT_00016ae8 + 0x16988,DAT_00016aec + 0x1698a,DAT_00016af0 + 0x1698c,0x42b
                        ,iVar1);
    usleep(500000);
  }
  iVar5 = check_camera_state(5,iVar1);
  if (iVar5 == 0) {
    iVar5 = 5;
    uVar2 = 6;
    iVar7 = DAT_00016af4 + 0x16a34;
    iVar3 = DAT_00016af8 + 0x16a36;
    iVar8 = DAT_00016afc + 0x16a38;
    iVar4 = iVar1;
  }
  else {
    ppVar6 = (pthread_mutex_t *)(DAT_00016b00 + 0x169ae + iVar1 * 4);
    pthread_mutex_lock(ppVar6);
    android::ExynosCamera::stopPreview();
    iVar7 = DAT_00016b04 + 0x169d0;
    iVar8 = DAT_00016b0c + 0x169d6;
    __android_log_print(4,iVar7,DAT_00016b08 + 0x169d2,iVar8,0x439,iVar1);
    pthread_mutex_unlock(ppVar6);
    __android_log_print(4,iVar7,DAT_00016b10 + 0x169f4,iVar8,0x43d,iVar1);
    ppVar6 = (pthread_mutex_t *)(DAT_00016b14 + 0x169fc + iVar1 * 4);
    pthread_mutex_lock(ppVar6);
    *(undefined4 *)(iVar4 + iVar1 * 4) = 5;
    pthread_mutex_unlock(ppVar6);
    uVar2 = 4;
    iVar3 = DAT_00016b18 + 0x16a24;
    iVar4 = 0x442;
    iVar5 = iVar1;
  }
  __android_log_print(uVar2,iVar7,iVar3,iVar8,iVar4,iVar5);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar7 = DAT_00016b24 + 0x16a96;
    iVar3 = DAT_00016b28 + 0x16a98;
  }
  else {
    iVar7 = DAT_00016b1c + 0x16a8c;
    iVar3 = DAT_00016b20 + 0x16a8e;
    iVar4 = local_2c;
  }
  __android_log_print(3,iVar7,iVar3,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar4,iVar5);
  if (*piVar9 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ============ HAL_camera_device_preview_enabled @ 00016b2c ============ */

/* android::HAL_camera_device_preview_enabled(camera_device*) */

void android::HAL_camera_device_preview_enabled(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00016be8 + 0x16b3c);
  local_18 = *piVar4;
  local_1c = DAT_00016bf0 + 0x16b4c;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  android::ExynosCamera::previewEnabled();
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_00016bfc + 0x16bce;
    iVar3 = DAT_00016c00 + 0x16bd0;
  }
  else {
    iVar1 = DAT_00016bf4 + 0x16bc4;
    iVar3 = DAT_00016bf8 + 0x16bc6;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_24.tv_usec / 1000);
  iVar2 = *piVar4 - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ============ HAL_camera_device_store_meta_data_in_buffers @ 00016c04 ============ */

/* android::HAL_camera_device_store_meta_data_in_buffers(camera_device*, int) */

void android::HAL_camera_device_store_meta_data_in_buffers(camera_device *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_30;
  timeval local_28;
  int local_20;
  int local_1c;
  
  local_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_28.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_28.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00016cd4 + 0x16c18);
  local_1c = *piVar4;
  local_20 = DAT_00016cdc + 0x16c2c;
  local_30.tv_sec = 0;
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  android::ExynosCamera::storeMetaDataInBuffers(SUB41(*(undefined4 *)(param_1 + 0x44),0));
  gettimeofday(&local_28,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_30.tv_usec * -0x10624dd3) >> 0x20);
  if (local_20 == 0) {
    iVar1 = DAT_00016ce8 + 0x16cb6;
    iVar3 = DAT_00016cec + 0x16cb8;
  }
  else {
    iVar1 = DAT_00016ce0 + 0x16cac;
    iVar3 = DAT_00016ce4 + 0x16cae;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_28.tv_sec - local_30.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_28.tv_usec / 1000);
  iVar2 = *piVar4 - local_1c;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ============ HAL_camera_device_start_recording @ 00016cf0 ============ */

/* android::HAL_camera_device_start_recording(camera_device*) */

void android::HAL_camera_device_start_recording(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  pthread_mutex_t *ppVar8;
  int iVar9;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar6 = *(int **)(DAT_00016e98 + 0x16d02);
  local_28 = *piVar6;
  iVar5 = DAT_00016ea0 + 0x16d1a;
  iVar7 = *(int *)(DAT_00016e9c + 0x16d0e) + 8;
  local_3c.tv_sec = 0;
  iVar2 = iVar7;
  local_2c = iVar5;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_00016ea4 + 0x16d4c,DAT_00016ea8 + 0x16d4e,iVar5,0x45f,iVar1,iVar2);
  iVar5 = check_camera_state(6,iVar1);
  if (iVar5 == 0) {
    iVar5 = 6;
    __android_log_print(6,DAT_00016eac + 0x16dd8,DAT_00016eb0 + 0x16dda,DAT_00016eb4 + 0x16ddc,iVar1
                        ,6,iVar2);
  }
  else {
    ppVar8 = (pthread_mutex_t *)(DAT_00016eb8 + 0x16d62 + iVar1 * 4);
    pthread_mutex_lock(ppVar8);
    iVar2 = android::ExynosCamera::startRecording();
    piVar4 = (int *)(DAT_00016ebc + 0x16d76);
    *piVar4 = iVar2;
    iVar2 = DAT_00016ec0 + 0x16d8a;
    iVar5 = DAT_00016ec8 + 0x16d90;
    __android_log_print(4,iVar2,DAT_00016ec4 + 0x16d8c,iVar5,0x46c,iVar1);
    pthread_mutex_unlock(ppVar8);
    __android_log_print(4,iVar2,DAT_00016ecc + 0x16db0,iVar5,0x470,iVar1);
    if (*piVar4 == 0) {
      ppVar8 = (pthread_mutex_t *)(DAT_00016ed0 + 0x16dea + iVar1 * 4);
      pthread_mutex_lock(ppVar8);
      *(undefined4 *)(DAT_00016ed4 + 0x16dfa + iVar1 * 4) = 6;
      pthread_mutex_unlock(ppVar8);
      iVar9 = 0x477;
      iVar2 = DAT_00016ed8 + 0x16e12;
      iVar3 = DAT_00016edc + 0x16e14;
    }
    else {
      iVar9 = 0x47a;
      iVar2 = DAT_00016ee0 + 0x16dc6;
      iVar3 = DAT_00016ee4 + 0x16dc8;
    }
    iVar5 = iVar1;
    __android_log_print(4,iVar2,iVar3,DAT_00016ee8 + 0x16e1a,iVar9,iVar1);
    iVar1 = iVar9;
  }
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar3 = DAT_00016ef4 + 0x16e7a;
    iVar9 = DAT_00016ef8 + 0x16e7c;
  }
  else {
    iVar3 = DAT_00016eec + 0x16e70;
    iVar9 = DAT_00016ef0 + 0x16e72;
    iVar1 = local_2c;
  }
  __android_log_print(3,iVar3,iVar9,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar1,iVar5,iVar7)
  ;
  iVar1 = *piVar6 - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ HAL_camera_device_stop_recording @ 00016efc ============ */

/* android::HAL_camera_device_stop_recording(camera_device*) */

void android::HAL_camera_device_stop_recording(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  pthread_mutex_t *ppVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  timeval local_3c;
  timeval tStack_34;
  int local_2c;
  int local_28;
  
  local_3c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_34.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar9 = *(int **)(DAT_00017074 + 0x16f0e);
  local_28 = *piVar9;
  iVar7 = DAT_0001707c + 0x16f26;
  iVar10 = *(int *)(DAT_00017078 + 0x16f1a) + 8;
  local_3c.tv_sec = 0;
  iVar2 = iVar10;
  local_2c = iVar7;
  gettimeofday(&local_3c,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_00017080 + 0x16f58,DAT_00017084 + 0x16f5a,iVar7,0x486,iVar1,iVar2);
  iVar2 = check_camera_state(7,iVar1);
  if (iVar2 == 0) {
    iVar7 = 7;
    uVar3 = 6;
    iVar6 = DAT_00017088 + 0x16ff8;
    iVar4 = DAT_0001708c + 0x16ffa;
    iVar8 = DAT_00017090 + 0x16ffc;
    iVar2 = iVar1;
  }
  else {
    ppVar5 = (pthread_mutex_t *)(DAT_00017094 + 0x16f70 + iVar1 * 4);
    pthread_mutex_lock(ppVar5);
    android::ExynosCamera::stopRecording();
    iVar6 = DAT_00017098 + 0x16f92;
    iVar8 = DAT_000170a0 + 0x16f98;
    __android_log_print(4,iVar6,DAT_0001709c + 0x16f94,iVar8,0x492,iVar1);
    pthread_mutex_unlock(ppVar5);
    __android_log_print(4,iVar6,DAT_000170a4 + 0x16fb6,iVar8,0x496,iVar1);
    ppVar5 = (pthread_mutex_t *)(DAT_000170a8 + 0x16fbe + iVar1 * 4);
    pthread_mutex_lock(ppVar5);
    *(undefined4 *)(DAT_000170ac + 0x16fcc + iVar1 * 4) = 7;
    pthread_mutex_unlock(ppVar5);
    uVar3 = 4;
    iVar4 = DAT_000170b0 + 0x16fe8;
    iVar2 = 0x49b;
    iVar7 = iVar1;
  }
  __android_log_print(uVar3,iVar6,iVar4,iVar8,iVar2,iVar7);
  gettimeofday(&tStack_34,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_3c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_2c == 0) {
    iVar6 = DAT_000170bc + 0x1705a;
    iVar4 = DAT_000170c0 + 0x1705c;
  }
  else {
    iVar6 = DAT_000170b4 + 0x17050;
    iVar4 = DAT_000170b8 + 0x17052;
    iVar2 = local_2c;
  }
  __android_log_print(3,iVar6,iVar4,
                      (tStack_34.tv_sec - local_3c.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_34.tv_usec / 1000,iVar2,iVar7,iVar10
                     );
  if (*piVar9 != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ============ HAL_camera_device_recording_enabled @ 000170c4 ============ */

/* android::HAL_camera_device_recording_enabled(camera_device*) */

void android::HAL_camera_device_recording_enabled(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00017180 + 0x170d4);
  local_18 = *piVar4;
  local_1c = DAT_00017188 + 0x170e4;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  android::ExynosCamera::recordingEnabled();
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_00017194 + 0x17166;
    iVar3 = DAT_00017198 + 0x17168;
  }
  else {
    iVar1 = DAT_0001718c + 0x1715c;
    iVar3 = DAT_00017190 + 0x1715e;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_24.tv_usec / 1000);
  iVar2 = *piVar4 - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ============ HAL_camera_device_release_recording_frame @ 0001719c ============ */

/* android::HAL_camera_device_release_recording_frame(camera_device*, void const*) */

void android::HAL_camera_device_release_recording_frame(camera_device *param_1,void *param_2)

{
  android::ExynosCamera::__ThumbV7PILongThunk__ZN7android12ExynosCamera21releaseRecordingFrameEPKv
            (*(void **)(param_1 + 0x44));
  return;
}


/* ============ HAL_camera_device_auto_focus @ 000171a4 ============ */

/* android::HAL_camera_device_auto_focus(camera_device*) */

void android::HAL_camera_device_auto_focus(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00017260 + 0x171b4);
  local_18 = *piVar4;
  local_1c = DAT_00017268 + 0x171c4;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  android::ExynosCamera::autoFocus();
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_00017274 + 0x17246;
    iVar3 = DAT_00017278 + 0x17248;
  }
  else {
    iVar1 = DAT_0001726c + 0x1723c;
    iVar3 = DAT_00017270 + 0x1723e;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_24.tv_usec / 1000);
  iVar2 = *piVar4 - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ============ HAL_camera_device_cancel_auto_focus @ 0001727c ============ */

/* android::HAL_camera_device_cancel_auto_focus(camera_device*) */

void android::HAL_camera_device_cancel_auto_focus(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00017338 + 0x1728c);
  local_18 = *piVar4;
  local_1c = DAT_00017340 + 0x1729c;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  android::ExynosCamera::cancelAutoFocus();
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_0001734c + 0x1731e;
    iVar3 = DAT_00017350 + 0x17320;
  }
  else {
    iVar1 = DAT_00017344 + 0x17314;
    iVar3 = DAT_00017348 + 0x17316;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_24.tv_usec / 1000);
  iVar2 = *piVar4 - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ============ HAL_camera_device_take_picture @ 00017354 ============ */

/* android::HAL_camera_device_take_picture(camera_device*) */

void android::HAL_camera_device_take_picture(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_00017410 + 0x17364);
  local_18 = *piVar4;
  local_1c = DAT_00017418 + 0x17374;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  android::ExynosCamera::takePicture();
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_00017424 + 0x173f6;
    iVar3 = DAT_00017428 + 0x173f8;
  }
  else {
    iVar1 = DAT_0001741c + 0x173ec;
    iVar3 = DAT_00017420 + 0x173ee;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_24.tv_usec / 1000);
  iVar2 = *piVar4 - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ============ HAL_camera_device_cancel_picture @ 0001742c ============ */

/* android::HAL_camera_device_cancel_picture(camera_device*) */

void android::HAL_camera_device_cancel_picture(camera_device *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000174e8 + 0x1743c);
  local_18 = *piVar4;
  local_1c = DAT_000174f0 + 0x1744c;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  android::ExynosCamera::cancelPicture();
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_000174fc + 0x174ce;
    iVar3 = DAT_00017500 + 0x174d0;
  }
  else {
    iVar1 = DAT_000174f4 + 0x174c4;
    iVar3 = DAT_000174f8 + 0x174c6;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_24.tv_usec / 1000);
  iVar2 = *piVar4 - local_18;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ============ HAL_camera_device_set_parameters @ 00017504 ============ */

/* android::HAL_camera_device_set_parameters(camera_device*, char const*) */

void android::HAL_camera_device_set_parameters(camera_device *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  CameraParameters aCStack_54 [24];
  String8 aSStack_3c [4];
  int local_38;
  timeval local_34;
  timeval local_2c;
  int local_24;
  int local_20;
  
  local_34.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_2c.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000175f0 + 0x17518);
  local_20 = *piVar4;
  local_24 = DAT_000175f8 + 0x1752c;
  iVar3 = *(int *)(DAT_000175f4 + 0x17526) + 8;
  local_34.tv_sec = 0;
  local_38 = iVar3;
  gettimeofday(&local_34,(__timezone_ptr_t)0x0);
  android::String8::String8(aSStack_3c,param_2);
  CameraParameters::CameraParameters(aCStack_54,aSStack_3c);
  android::ExynosCamera::setParameters(*(CameraParameters **)(param_1 + 0x44));
  android::CameraParameters::~CameraParameters(aCStack_54);
  android::String8::~String8(aSStack_3c);
  local_38 = iVar3;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  iVar3 = (int)((ulonglong)((longlong)local_34.tv_usec * -0x10624dd3) >> 0x20);
  if (local_24 == 0) {
    iVar1 = DAT_00017604 + 0x175d2;
    iVar2 = DAT_00017608 + 0x175d4;
  }
  else {
    iVar1 = DAT_000175fc + 0x175c8;
    iVar2 = DAT_00017600 + 0x175ca;
  }
  __android_log_print(3,iVar1,iVar2,
                      (local_2c.tv_sec - local_34.tv_sec) * 1000 +
                      ((iVar3 >> 6) - (iVar3 >> 0x1f)) + local_2c.tv_usec / 1000);
  iVar3 = *piVar4 - local_20;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


/* ============ HAL_camera_device_put_parameters @ 0001760c ============ */

/* android::HAL_camera_device_put_parameters(camera_device*, char*) */

void android::HAL_camera_device_put_parameters(camera_device *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_2c;
  timeval local_24;
  int local_1c;
  int local_18;
  
  local_2c.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_24.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000176c4 + 0x1761c);
  local_18 = *piVar4;
  local_1c = DAT_000176cc + 0x1762c;
  local_2c.tv_sec = 0;
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  free(param_2);
  gettimeofday(&local_24,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_2c.tv_usec * -0x10624dd3) >> 0x20);
  if (local_1c == 0) {
    iVar1 = DAT_000176d8 + 0x176ac;
    iVar3 = DAT_000176dc + 0x176ae;
  }
  else {
    iVar1 = DAT_000176d0 + 0x176a2;
    iVar3 = DAT_000176d4 + 0x176a4;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_24.tv_sec - local_2c.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_24.tv_usec / 1000);
  if (*piVar4 != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ============ HAL_camera_device_send_command @ 000176e0 ============ */

/* android::HAL_camera_device_send_command(camera_device*, int, int, int) */

void android::HAL_camera_device_send_command
               (camera_device *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  timeval local_38;
  timeval local_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar4 = *(int **)(DAT_000177b0 + 0x176f4);
  local_24 = *piVar4;
  local_28 = DAT_000177b8 + 0x1770c;
  local_38.tv_sec = 0;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  android::ExynosCamera::sendCommand(*(int *)(param_1 + 0x44),param_2,param_3);
  gettimeofday(&local_30,(__timezone_ptr_t)0x0);
  iVar2 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar1 = DAT_000177c4 + 0x17794;
    iVar3 = DAT_000177c8 + 0x17796;
  }
  else {
    iVar1 = DAT_000177bc + 0x1778a;
    iVar3 = DAT_000177c0 + 0x1778c;
  }
  __android_log_print(3,iVar1,iVar3,
                      (local_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar2 >> 6) - (iVar2 >> 0x1f)) + local_30.tv_usec / 1000);
  iVar2 = *piVar4 - local_24;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}


/* ============ HAL_camera_device_release @ 000177cc ============ */

/* android::HAL_camera_device_release(camera_device*) */

void android::HAL_camera_device_release(camera_device *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  pthread_mutex_t *ppVar7;
  int *piVar8;
  int iVar9;
  timeval local_38;
  timeval tStack_30;
  int local_28;
  int local_24;
  
  local_38.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_30.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_30.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar8 = *(int **)(DAT_00017914 + 0x177de);
  local_24 = *piVar8;
  iVar6 = DAT_0001791c + 0x177f6;
  local_38.tv_sec = 0;
  local_28 = iVar6;
  gettimeofday(&local_38,(__timezone_ptr_t)0x0);
  iVar1 = android::ExynosCamera::getCameraId();
  __android_log_print(4,DAT_00017920 + 0x17828,DAT_00017924 + 0x1782a,iVar6,0x509,iVar1);
  iVar6 = check_camera_state(2,iVar1);
  if (iVar6 == 0) {
    iVar9 = 2;
    uVar2 = 6;
    iVar3 = DAT_00017928 + 0x17898;
    iVar4 = DAT_0001792c + 0x1789a;
    iVar5 = DAT_00017930 + 0x1789c;
    iVar6 = iVar1;
  }
  else {
    ppVar7 = (pthread_mutex_t *)(DAT_00017934 + 0x17840 + iVar1 * 4);
    pthread_mutex_lock(ppVar7);
    android::ExynosCamera::release();
    pthread_mutex_unlock(ppVar7);
    ppVar7 = (pthread_mutex_t *)(DAT_00017938 + 0x1785a + iVar1 * 4);
    pthread_mutex_lock(ppVar7);
    *(undefined4 *)(DAT_0001793c + 0x17868 + iVar1 * 4) = 2;
    pthread_mutex_unlock(ppVar7);
    uVar2 = 4;
    iVar3 = DAT_00017940 + 0x17884;
    iVar4 = DAT_00017944 + 0x17886;
    iVar5 = DAT_00017948 + 0x17888;
    iVar6 = 0x51f;
    iVar9 = iVar1;
  }
  __android_log_print(uVar2,iVar3,iVar4,iVar5,iVar6,iVar9);
  gettimeofday(&tStack_30,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_38.tv_usec * -0x10624dd3) >> 0x20);
  if (local_28 == 0) {
    iVar3 = DAT_00017954 + 0x178fa;
    iVar4 = DAT_00017958 + 0x178fc;
  }
  else {
    iVar3 = DAT_0001794c + 0x178f0;
    iVar4 = DAT_00017950 + 0x178f2;
    iVar6 = local_28;
  }
  __android_log_print(3,iVar3,iVar4,
                      (tStack_30.tv_sec - local_38.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_30.tv_usec / 1000,iVar6,iVar9);
  if (*piVar8 != local_24) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ============ CameraParameters @ 0001795c ============ */

/* android::CameraParameters::CameraParameters(android::String8 const&) */

void __thiscall android::CameraParameters::CameraParameters(CameraParameters *this,String8 *param_1)

{
  int iVar1;
  int *piVar2;
  String8 aSStack_1c [4];
  int local_18;
  
  piVar2 = *(int **)(DAT_000179b8 + 0x1796c);
  local_18 = *piVar2;
  android::String8::String8(aSStack_1c);
  android::SortedVectorImpl::SortedVectorImpl((SortedVectorImpl *)this,8,0);
  *(int *)this = *(int *)(DAT_000179bc + 0x17986) + 8;
  android::String8::String8((String8 *)(this + 0x14),aSStack_1c);
  android::String8::~String8(aSStack_1c);
  android::CameraParameters::unflatten((String8 *)this);
  iVar1 = *piVar2 - local_18;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ ~SortedVector @ 000179c0 ============ */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::~SortedVector() */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this)

{
  *(int *)this = *(int *)(DAT_000179e0 + 0x179ca) + 8;
  android::VectorImpl::finish_vector();
  android::SortedVectorImpl::__ThumbV7PILongThunk__ZN7android16SortedVectorImplD2Ev
            ((SortedVectorImpl *)this);
  return;
}


/* ============ ~SortedVector @ 000179e4 ============ */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::~SortedVector() */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::~SortedVector
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this)

{
  void *pvVar1;
  
  *(int *)this = *(int *)(DAT_00017a08 + 0x179ee) + 8;
  android::VectorImpl::finish_vector();
  pvVar1 = (void *)android::SortedVectorImpl::~SortedVectorImpl((SortedVectorImpl *)this);
  __ThumbV7PILongThunk__ZdlPv(pvVar1);
  return;
}


/* ============ do_construct @ 00017a0c ============ */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_construct(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String8,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_construct
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,uint param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    android::String8::String8(param_1);
    this = (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
           android::String8::String8((String8 *)((int)param_1 + 4));
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}


/* ============ do_destroy @ 00017a28 ============ */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_destroy(void*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String8,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_destroy
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,uint param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    android::String8::~String8((String8 *)((int)param_1 + 4));
    this = (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
           android::String8::~String8(param_1);
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}


/* ============ do_copy @ 00017a44 ============ */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_copy(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String8,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_copy
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,void *param_2,uint param_3)

{
  for (; param_3 != 0; param_3 = param_3 - 1) {
    android::String8::String8(param_1,param_2);
    this = (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
           android::String8::String8((String8 *)((int)param_1 + 4),(String8 *)((int)param_2 + 4));
    param_2 = (void *)((int)param_2 + 8);
    param_1 = (void *)((int)param_1 + 8);
  }
  return this;
}


/* ============ do_splat @ 00017a68 ============ */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_splat(void*, void const*, unsigned int) const */

SortedVector<android::key_value_pair_t<android::String8,android::String8>> * __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_splat
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,void *param_2,uint param_3)

{
  if (param_3 != 0) {
    do {
      android::String8::String8(param_1,param_2);
      this = (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *)
             android::String8::String8((String8 *)((int)param_1 + 4),(String8 *)((int)param_2 + 4));
      param_1 = (void *)((int)param_1 + 8);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  return this;
}


/* ============ do_move_forward @ 00017a90 ============ */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_move_forward(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_move_forward
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,void *param_2,uint param_3)

{
  __aeabi_memmove4(param_1,param_2,param_3 << 3);
  return;
}


/* ============ do_move_backward @ 00017aa0 ============ */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_move_backward(void*, void const*, unsigned int) const */

void __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::
do_move_backward(SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
                void *param_1,void *param_2,uint param_3)

{
  __aeabi_memmove4(param_1,param_2,param_3 << 3);
  return;
}


/* ============ do_compare @ 00017ab0 ============ */

/* android::SortedVector<android::key_value_pair_t<android::String8, android::String8>
   >::do_compare(void const*, void const*) const */

int __thiscall
android::SortedVector<android::key_value_pair_t<android::String8,android::String8>>::do_compare
          (SortedVector<android::key_value_pair_t<android::String8,android::String8>> *this,
          void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  char *__s2;
  char *__s1;
  
  __s2 = *(char **)param_1;
  __s1 = *(char **)param_2;
  iVar1 = strcmp(__s1,__s2);
  iVar2 = strcmp(__s2,__s1);
  return (iVar2 >> 0x1f) - (iVar1 >> 0x1f);
}


/* ============ ~ExynosCameraAutoTimer @ 00017ad0 ============ */

/* android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer() */

void __thiscall android::ExynosCameraAutoTimer::~ExynosCameraAutoTimer(ExynosCameraAutoTimer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(int *)this = *(int *)(DAT_00017b50 + 0x17ade) + 8;
  gettimeofday((timeval *)(this + 0xc),(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)*(int *)(this + 8) * -0x10624dd3) >> 0x20);
  if (*(int *)(this + 0x14) == 0) {
    iVar2 = DAT_00017b5c + 0x17b3e;
    iVar3 = DAT_00017b60 + 0x17b40;
  }
  else {
    iVar2 = DAT_00017b54 + 0x17b34;
    iVar3 = DAT_00017b58 + 0x17b36;
  }
  __android_log_print(3,iVar2,iVar3,
                      (*(int *)(this + 0xc) - *(int *)(this + 4)) * 1000 +
                      *(int *)(this + 0x10) / 1000 + ((iVar1 >> 6) - (iVar1 >> 0x1f)));
  __ThumbV7PILongThunk__ZdlPv(this);
  return;
}


/* ============ set_torch_mode_common_internal @ 00017b64 ============ */

/* android::set_torch_mode_common_internal(char const*, bool, int) */

void android::set_torch_mode_common_internal(char *param_1,bool param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_60 [12];
  int local_54;
  char *local_50;
  int local_4c;
  timeval local_48;
  timeval tStack_40;
  int local_38;
  CameraMetadata aCStack_34 [12];
  int local_28;
  
  local_48.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  tStack_40.tv_sec = *(__time_t *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  tStack_40.tv_usec = *(__suseconds_t *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar7 = *(int **)(DAT_00017d98 + 0x17b78);
  local_28 = *piVar7;
  local_38 = DAT_00017da0 + 0x17b8e;
  iVar8 = *(int *)(DAT_00017d9c + 0x17b88) + 8;
  local_48.tv_sec = 0;
  local_4c = iVar8;
  gettimeofday(&local_48,(__timezone_ptr_t)0x0);
  iVar1 = atoi(param_1);
  android::CameraMetadata::CameraMetadata(aCStack_34);
  if (iVar1 == 0x34) {
    iVar1 = 2;
LAB_00017bc4:
    __android_log_print(4,DAT_00017da4 + 0x17bd6,DAT_00017da8 + 0x17bd8,DAT_00017dac + 0x17bda,0x272
                       );
LAB_00017bdc:
    if (iVar1 != 2) {
LAB_00017c86:
      iVar6 = 0x275;
      __android_log_print(6,DAT_00017e14 + 0x17c9a,DAT_00017e18 + 0x17c9c,DAT_00017e1c + 0x17c9e,
                          0x275,iVar1);
      goto LAB_00017cc2;
    }
    iVar1 = 2;
  }
  else {
    if (iVar1 == 0x5a) {
      iVar1 = 3;
      goto LAB_00017bc4;
    }
    __android_log_print(4,DAT_00017db0 + 0x17bf6,DAT_00017db4 + 0x17bf8,DAT_00017db8 + 0x17bfa,0x272
                       );
    if (iVar1 < 0) goto LAB_00017c86;
    if (1 < iVar1) goto LAB_00017bdc;
  }
  android::CameraMetadata::operator=
            (aCStack_34,*(camera_metadata **)(DAT_00017dbc + 0x17c0c + iVar1 * 4));
  android::CameraMetadata::find((uint)auStack_60);
  if ((local_54 == 1) && (*local_50 == '\x01')) {
    iVar6 = DAT_00017dcc + 0x17c38;
    uVar2 = *(undefined4 *)(iVar6 + iVar1 * 4);
    __android_log_print(4,DAT_00017dd0 + 0x17c4a,DAT_00017dd4 + 0x17c4c,DAT_00017dd8 + 0x17c4e,0x286
                        ,uVar2);
    iVar3 = *(int *)(iVar6 + iVar1 * 4);
    if (iVar3 < 4) {
      control_torch_flash(iVar1 != 0,param_2,param_3);
      if (param_2) {
        uVar5 = 2;
        *(undefined1 *)(DAT_00017dec + 0x17d5a + iVar1) = 1;
        piVar4 = (int *)(DAT_00017df0 + 0x17d68);
      }
      else {
        uVar5 = 1;
        *(undefined1 *)(DAT_00017dec + 0x17d5a + iVar1) = 0;
        piVar4 = (int *)(DAT_00017df4 + 0x17d76);
      }
      (**(code **)(*piVar4 + 4))(*piVar4,param_1,uVar5);
      iVar6 = 0x2a8;
      __android_log_print(4,DAT_00017df8 + 0x17d8c,DAT_00017dfc + 0x17d8e,DAT_00017e00 + 0x17d90,
                          0x2a8,uVar2);
    }
    else {
      iVar6 = 0x28a;
      __android_log_print(6,DAT_00017ddc + 0x17c6c,DAT_00017de0 + 0x17c6e,DAT_00017de4 + 0x17c70,
                          0x28a,iVar3);
      (**(code **)(*(int *)(DAT_00017de8 + 0x17c7c) + 4))
                (*(int *)(DAT_00017de8 + 0x17c7c),param_1,1);
    }
  }
  else {
    iVar6 = 0x282;
    __android_log_print(6,DAT_00017dc0 + 0x17cb8,DAT_00017dc4 + 0x17cba,DAT_00017dc8 + 0x17cbc,0x282
                       );
  }
LAB_00017cc2:
  android::CameraMetadata::~CameraMetadata(aCStack_34);
  local_4c = iVar8;
  gettimeofday(&tStack_40,(__timezone_ptr_t)0x0);
  iVar1 = (int)((ulonglong)((longlong)local_48.tv_usec * -0x10624dd3) >> 0x20);
  if (local_38 == 0) {
    iVar8 = DAT_00017e0c + 0x17d24;
    iVar3 = DAT_00017e10 + 0x17d26;
  }
  else {
    iVar8 = DAT_00017e04 + 0x17d1a;
    iVar3 = DAT_00017e08 + 0x17d1c;
    iVar6 = local_38;
  }
  __android_log_print(3,iVar8,iVar3,
                      (tStack_40.tv_sec - local_48.tv_sec) * 1000 +
                      ((iVar1 >> 6) - (iVar1 >> 0x1f)) + tStack_40.tv_usec / 1000,iVar6);
  iVar1 = *piVar7 - local_28;
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}


/* ============ __aeabi_unwind_cpp_pr0 @ 00017e20 ============ */

void __aeabi_unwind_cpp_pr0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_3c [8];
  int *local_34;
  int local_14;
  
  piVar3 = *(int **)(DAT_00017e74 + 0x17e30);
  local_14 = *piVar3;
  iVar1 = unw_get_proc_info(param_3,auStack_3c);
  if ((*(byte *)(param_2 + 0x50) & 1) == 0) {
    if (iVar1 != 0) {
      local_34 = (int *)0x0;
    }
    if (*local_34 != 0) {
      uVar2 = 9;
      goto LAB_00017e62;
    }
  }
  iVar1 = unw_step(param_3);
  uVar2 = 9;
  if (iVar1 == 1) {
    uVar2 = 8;
  }
LAB_00017e62:
  if (*piVar3 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


/* ============ unw_step @ 00017e78 ============ */

void unw_step(int *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00017e7c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))();
  return;
}


/* ============ unw_get_proc_info @ 00017e7e ============ */

undefined4 unw_get_proc_info(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x24))(param_1,param_2);
  uVar1 = 0;
  if (*(int *)(param_2 + 4) == 0) {
    uVar1 = 0xffffe66b;
  }
  return uVar1;
}


/* ============ __aeabi_memmove4 @ 00017e9c ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __aeabi_memmove4(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memmove_0001a3c4)(__dest);
  return pvVar1;
}


/* ============ __aeabi_memset4 @ 00017ea0 ============ */

void __aeabi_memset4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  (*(code *)PTR_memset_0001a3c8)(param_1,param_3,param_2);
  return;
}


/* ============ __aeabi_memclr4 @ 00017eb0 ============ */

void __aeabi_memclr4(undefined4 param_1,undefined4 param_2)

{
  (*(code *)PTR_memset_0001a3c8)(param_1,0,param_2);
  return;
}


/* ============ __ThumbV7PILongThunk___cxa_finalize @ 00017ebc ============ */

void __ThumbV7PILongThunk___cxa_finalize(void)

{
  __cxa_finalize();
  return;
}


/* ============ __ThumbV7PILongThunk___cxa_atexit @ 00017ec8 ============ */

void __ThumbV7PILongThunk___cxa_atexit(void)

{
  __cxa_atexit();
  return;
}


/* ============ __ThumbV7PILongThunk__ZN7android12ExynosCamera13enableMsgTypeEi @ 00017ed4 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::__ThumbV7PILongThunk__ZN7android12ExynosCamera13enableMsgTypeEi
               (int param_1)

{
  enableMsgType(param_1);
  return;
}


/* ============ __ThumbV7PILongThunk__ZN7android12ExynosCamera14disableMsgTypeEi @ 00017ee0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::__ThumbV7PILongThunk__ZN7android12ExynosCamera14disableMsgTypeEi
               (int param_1)

{
  disableMsgType(param_1);
  return;
}


/* ============ __ThumbV7PILongThunk__ZN7android12ExynosCamera21releaseRecordingFrameEPKv @ 00017eec ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::
     __ThumbV7PILongThunk__ZN7android12ExynosCamera21releaseRecordingFrameEPKv(void *param_1)

{
  releaseRecordingFrame(param_1);
  return;
}


/* ============ __ThumbV7PILongThunk__ZN7android16SortedVectorImplD2Ev @ 00017ef8 ============ */

void __thiscall
android::SortedVectorImpl::__ThumbV7PILongThunk__ZN7android16SortedVectorImplD2Ev
          (SortedVectorImpl *this)

{
  ~SortedVectorImpl(this);
  return;
}


/* ============ __ThumbV7PILongThunk__ZdlPv @ 00017f04 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void __ThumbV7PILongThunk__ZdlPv(void *param_1)

{
  operator_delete(param_1);
  return;
}


/* ============ __cxa_finalize @ 00017f30 ============ */

void __cxa_finalize(void)

{
  (*(code *)PTR___cxa_finalize_0001a298)();
  return;
}


/* ============ pthread_mutex_destroy @ 00017f40 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_destroy_0001a29c)(__mutex);
  return iVar1;
}


/* ============ pthread_mutex_init @ 00017f50 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_init_0001a2a0)(__mutex);
  return iVar1;
}


/* ============ __cxa_atexit @ 00017f60 ============ */

void __cxa_atexit(void)

{
  (*(code *)PTR___cxa_atexit_0001a2a4)();
  return;
}


/* ============ __android_log_print @ 00017f70 ============ */

void __android_log_print(void)

{
  (*(code *)PTR___android_log_print_0001a2a8)();
  return;
}


/* ============ constructStaticInfo @ 00017f80 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3MetadataConverter::constructStaticInfo
               (int param_1,camera_metadata **param_2)

{
  (*(code *)PTR_constructStaticInfo_0001a2ac)(param_1);
  return;
}


/* ============ gettimeofday @ 00017f90 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gettimeofday_0001a2b0)(__tv);
  return iVar1;
}


/* ============ __stack_chk_fail @ 00017fa0 ============ */

void __stack_chk_fail(void)

{
  (*(code *)PTR___stack_chk_fail_0001a2b4)();
  return;
}


/* ============ atoi @ 00017fb0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_atoi_0001a2b8)(__nptr);
  return iVar1;
}


/* ============ CameraMetadata @ 00017fc0 ============ */

void __thiscall android::CameraMetadata::CameraMetadata(CameraMetadata *this)

{
  (*(code *)PTR_CameraMetadata_0001a2bc)(this);
  return;
}


/* ============ __aeabi_memclr4 @ 00017fd0 ============ */

void __aeabi_memclr4(void)

{
  (*(code *)PTR___aeabi_memclr4_0001a2c0)();
  return;
}


/* ============ pthread_join @ 00017fe0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_join_0001a2c4)(__th);
  return iVar1;
}


/* ============ malloc @ 00017ff0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_0001a2c8)(__size);
  return pvVar1;
}


/* ============ pthread_mutex_lock @ 00018000 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_lock_0001a2cc)(__mutex);
  return iVar1;
}


/* ============ operator.new @ 00018010 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_operator_new_0001a2d0)(param_1);
  return pvVar1;
}


/* ============ ExynosCamera @ 00018020 ============ */

void __thiscall
android::ExynosCamera::ExynosCamera(ExynosCamera *this,int param_1,camera_device *param_2)

{
  (*(code *)PTR_ExynosCamera_0001a2d4)(this);
  return;
}


/* ============ pthread_mutex_unlock @ 00018030 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_unlock_0001a2d8)(__mutex);
  return iVar1;
}


/* ============ operator= @ 00018040 ============ */

void __thiscall android::CameraMetadata::operator=(CameraMetadata *this,camera_metadata *param_1)

{
  (*(code *)PTR_operator__0001a2dc)(this);
  return;
}


/* ============ find @ 00018050 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::CameraMetadata::find(uint param_1)

{
  (*(code *)PTR_find_0001a2e0)(param_1);
  return;
}


/* ============ fopen @ 00018060 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
  FILE *pFVar1;
  
  pFVar1 = (FILE *)(*(code *)PTR_fopen_0001a2e4)(__filename);
  return pFVar1;
}


/* ============ __fwrite_chk @ 00018070 ============ */

void __fwrite_chk(void)

{
  (*(code *)PTR___fwrite_chk_0001a2e8)();
  return;
}


/* ============ fflush @ 00018080 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fflush_0001a2ec)(__stream);
  return iVar1;
}


/* ============ fclose @ 00018090 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_fclose_0001a2f0)(__stream);
  return iVar1;
}


/* ============ ~CameraMetadata @ 000180a0 ============ */

void __thiscall android::CameraMetadata::~CameraMetadata(CameraMetadata *this)

{
  (*(code *)PTR__CameraMetadata_0001a2f4)(this);
  return;
}


/* ============ pthread_create @ 000180b0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_create_0001a2f8)(__newthread);
  return iVar1;
}


/* ============ __vsnprintf_chk @ 000180c0 ============ */

void __vsnprintf_chk(void)

{
  (*(code *)PTR___vsnprintf_chk_0001a2fc)();
  return;
}


/* ============ __fgets_chk @ 000180d0 ============ */

void __fgets_chk(void)

{
  (*(code *)PTR___fgets_chk_0001a300)();
  return;
}


/* ============ String8 @ 000180e0 ============ */

void __thiscall android::String8::String8(String8 *this)

{
  (*(code *)PTR_String8_0001a304)(this);
  return;
}


/* ============ getParameters @ 000180f0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::getParameters(void)

{
  (*(code *)PTR_getParameters_0001a308)();
  return;
}


/* ============ flatten @ 00018100 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::CameraParameters::flatten(void)

{
  (*(code *)PTR_flatten_0001a30c)();
  return;
}


/* ============ setTo @ 00018110 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::String8::setTo(String8 *param_1)

{
  (*(code *)PTR_setTo_0001a310)(param_1);
  return;
}


/* ============ ~String8 @ 00018120 ============ */

void __thiscall android::String8::~String8(String8 *this)

{
  (*(code *)PTR__String8_0001a314)(this);
  return;
}


/* ============ strdup @ 00018130 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_strdup_0001a318)(__s);
  return pcVar1;
}


/* ============ ~CameraParameters @ 00018140 ============ */

void __thiscall android::CameraParameters::~CameraParameters(CameraParameters *this)

{
  (*(code *)PTR__CameraParameters_0001a31c)(this);
  return;
}


/* ============ ExynosCamera3 @ 00018150 ============ */

void __thiscall
android::ExynosCamera3::ExynosCamera3(ExynosCamera3 *this,int param_1,camera_metadata **param_2)

{
  (*(code *)PTR_ExynosCamera3_0001a320)(this);
  return;
}


/* ============ getCameraId @ 00018160 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::getCameraId(void)

{
  (*(code *)PTR_getCameraId_0001a324)();
  return;
}


/* ============ releaseDevice @ 00018170 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::releaseDevice(void)

{
  (*(code *)PTR_releaseDevice_0001a328)();
  return;
}


/* ============ free @ 00018180 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  (*(code *)PTR_free_0001a32c)(__ptr);
  return;
}


/* ============ initilizeDevice @ 00018190 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::initilizeDevice(camera3_callback_ops *param_1)

{
  (*(code *)PTR_initilizeDevice_0001a330)(param_1);
  return;
}


/* ============ configureStreams @ 000181a0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::configureStreams(camera3_stream_configuration *param_1)

{
  (*(code *)PTR_configureStreams_0001a334)(param_1);
  return;
}


/* ============ construct_default_request_settings @ 000181b0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::construct_default_request_settings
               (camera_metadata **param_1,int param_2)

{
  (*(code *)PTR_construct_default_request_settings_0001a338)(param_1);
  return;
}


/* ============ processCaptureRequest @ 000181c0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::processCaptureRequest(camera3_capture_request *param_1)

{
  (*(code *)PTR_processCaptureRequest_0001a33c)(param_1);
  return;
}


/* ============ flush @ 000181d0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::flush(void)

{
  (*(code *)PTR_flush_0001a340)();
  return;
}


/* ============ getCameraId @ 000181e0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::getCameraId(void)

{
  (*(code *)PTR_getCameraId_0001a344)();
  return;
}


/* ============ setPreviewWindow @ 000181f0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::setPreviewWindow(preview_stream_ops *param_1)

{
  (*(code *)PTR_setPreviewWindow_0001a348)(param_1);
  return;
}


/* ============ setCallbacks @ 00018200 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::setCallbacks
               (_func_void_int_int_int_void_ptr *param_1,
               _func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr *param_2,
               _func_void_longlong_int_camera_memory_ptr_uint_void_ptr *param_3,
               _func_camera_memory_ptr_int_uint_uint_void_ptr *param_4,void *param_5)

{
  (*(code *)PTR_setCallbacks_0001a34c)(param_1);
  return;
}


/* ============ enableMsgType @ 00018210 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::enableMsgType(int param_1)

{
  (*(code *)PTR_enableMsgType_0001a350)(param_1);
  return;
}


/* ============ disableMsgType @ 00018220 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::disableMsgType(int param_1)

{
  (*(code *)PTR_disableMsgType_0001a354)(param_1);
  return;
}


/* ============ msgTypeEnabled @ 00018230 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::msgTypeEnabled(int param_1)

{
  (*(code *)PTR_msgTypeEnabled_0001a358)(param_1);
  return;
}


/* ============ startPreview @ 00018240 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::startPreview(void)

{
  (*(code *)PTR_startPreview_0001a35c)();
  return;
}


/* ============ usleep @ 00018250 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_usleep_0001a360)(__useconds);
  return iVar1;
}


/* ============ stopPreview @ 00018260 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::stopPreview(void)

{
  (*(code *)PTR_stopPreview_0001a364)();
  return;
}


/* ============ previewEnabled @ 00018270 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::previewEnabled(void)

{
  (*(code *)PTR_previewEnabled_0001a368)();
  return;
}


/* ============ storeMetaDataInBuffers @ 00018280 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::storeMetaDataInBuffers(bool param_1)

{
  (*(code *)PTR_storeMetaDataInBuffers_0001a36c)(param_1);
  return;
}


/* ============ startRecording @ 00018290 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::startRecording(void)

{
  (*(code *)PTR_startRecording_0001a370)();
  return;
}


/* ============ stopRecording @ 000182a0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::stopRecording(void)

{
  (*(code *)PTR_stopRecording_0001a374)();
  return;
}


/* ============ recordingEnabled @ 000182b0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::recordingEnabled(void)

{
  (*(code *)PTR_recordingEnabled_0001a378)();
  return;
}


/* ============ releaseRecordingFrame @ 000182c0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::releaseRecordingFrame(void *param_1)

{
  (*(code *)PTR_releaseRecordingFrame_0001a37c)(param_1);
  return;
}


/* ============ autoFocus @ 000182d0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::autoFocus(void)

{
  (*(code *)PTR_autoFocus_0001a380)();
  return;
}


/* ============ cancelAutoFocus @ 000182e0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::cancelAutoFocus(void)

{
  (*(code *)PTR_cancelAutoFocus_0001a384)();
  return;
}


/* ============ takePicture @ 000182f0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::takePicture(void)

{
  (*(code *)PTR_takePicture_0001a388)();
  return;
}


/* ============ cancelPicture @ 00018300 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::cancelPicture(void)

{
  (*(code *)PTR_cancelPicture_0001a38c)();
  return;
}


/* ============ String8 @ 00018310 ============ */

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
  (*(code *)PTR_String8_0001a390)(this);
  return;
}


/* ============ setParameters @ 00018320 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::setParameters(CameraParameters *param_1)

{
  (*(code *)PTR_setParameters_0001a394)(param_1);
  return;
}


/* ============ sendCommand @ 00018330 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::sendCommand(int param_1,int param_2,int param_3)

{
  (*(code *)PTR_sendCommand_0001a398)(param_1);
  return;
}


/* ============ release @ 00018340 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::release(void)

{
  (*(code *)PTR_release_0001a39c)();
  return;
}


/* ============ SortedVectorImpl @ 00018350 ============ */

void __thiscall
android::SortedVectorImpl::SortedVectorImpl(SortedVectorImpl *this,uint param_1,uint param_2)

{
  (*(code *)PTR_SortedVectorImpl_0001a3a0)(this);
  return;
}


/* ============ String8 @ 00018360 ============ */

void __thiscall android::String8::String8(String8 *this,String8 *param_1)

{
  (*(code *)PTR_String8_0001a3a4)(this);
  return;
}


/* ============ unflatten @ 00018370 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::CameraParameters::unflatten(String8 *param_1)

{
  (*(code *)PTR_unflatten_0001a3a8)(param_1);
  return;
}


/* ============ finish_vector @ 00018380 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::finish_vector(void)

{
  (*(code *)PTR_finish_vector_0001a3ac)();
  return;
}


/* ============ ~SortedVectorImpl @ 00018390 ============ */

void __thiscall android::SortedVectorImpl::~SortedVectorImpl(SortedVectorImpl *this)

{
  (*(code *)PTR__SortedVectorImpl_0001a3b0)(this);
  return;
}


/* ============ operator.delete @ 000183a0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
  (*(code *)PTR_operator_delete_0001a3b4)(param_1);
  return;
}


/* ============ __aeabi_memmove4 @ 000183b0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * __aeabi_memmove4(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR___aeabi_memmove4_0001a3b8)(__dest);
  return pvVar1;
}


/* ============ strcmp @ 000183c0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_0001a3bc)(__s1);
  return iVar1;
}


/* ============ control_torch_flash @ 000183d0 ============ */

void android::control_torch_flash(void)

{
  (*(code *)PTR_control_torch_flash_0001a3c0)();
  return;
}


/* ============ memmove @ 000183e0 ============ */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memmove_0001a3c4)(__dest);
  return pvVar1;
}


/* ============ __cxa_atexit @ 00022000 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ __cxa_finalize @ 00022004 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ finish_vector @ 00022008 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::VectorImpl::finish_vector(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ sendCommand @ 0002200c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::sendCommand(int param_1,int param_2,int param_3)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ stopPreview @ 00022010 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::stopPreview(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ takePicture @ 00022014 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::takePicture(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ setCallbacks @ 00022018 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::setCallbacks
               (_func_void_int_int_int_void_ptr *param_1,
               _func_void_int_camera_memory_ptr_uint_camera_frame_metadata_ptr_void_ptr *param_2,
               _func_void_longlong_int_camera_memory_ptr_uint_void_ptr *param_3,
               _func_camera_memory_ptr_int_uint_uint_void_ptr *param_4,void *param_5)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ startPreview @ 0002201c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::startPreview(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ cancelPicture @ 00022020 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::cancelPicture(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ enableMsgType @ 00022024 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::enableMsgType(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ setParameters @ 00022028 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::setParameters(CameraParameters *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ stopRecording @ 0002202c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::stopRecording(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ disableMsgType @ 00022030 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::disableMsgType(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ msgTypeEnabled @ 00022034 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::msgTypeEnabled(int param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ previewEnabled @ 00022038 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::previewEnabled(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ startRecording @ 0002203c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::startRecording(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ cancelAutoFocus @ 00022040 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::cancelAutoFocus(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ recordingEnabled @ 00022044 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::recordingEnabled(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ setPreviewWindow @ 00022048 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::setPreviewWindow(preview_stream_ops *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ releaseRecordingFrame @ 0002204c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::releaseRecordingFrame(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ storeMetaDataInBuffers @ 00022050 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::storeMetaDataInBuffers(bool param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ release @ 00022054 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::release(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ autoFocus @ 00022058 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::autoFocus(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ ExynosCamera @ 0002205c ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall
android::ExynosCamera::ExynosCamera(ExynosCamera *this,int param_1,camera_device *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ releaseDevice @ 00022060 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::releaseDevice(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ initilizeDevice @ 00022064 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::initilizeDevice(camera3_callback_ops *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ configureStreams @ 00022068 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::configureStreams(camera3_stream_configuration *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ processCaptureRequest @ 0002206c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::processCaptureRequest(camera3_capture_request *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ construct_default_request_settings @ 00022070 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::construct_default_request_settings
               (camera_metadata **param_1,int param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ flush @ 00022074 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::flush(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ ExynosCamera3 @ 00022078 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall
android::ExynosCamera3::ExynosCamera3(ExynosCamera3 *this,int param_1,camera_metadata **param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ find @ 0002207c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::CameraMetadata::find(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ CameraMetadata @ 00022080 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::CameraMetadata::CameraMetadata(CameraMetadata *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ ~CameraMetadata @ 00022084 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::CameraMetadata::~CameraMetadata(CameraMetadata *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ operator= @ 00022088 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::CameraMetadata::operator=(CameraMetadata *this,camera_metadata *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ unflatten @ 0002208c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::CameraParameters::unflatten(String8 *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ ~CameraParameters @ 00022090 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::CameraParameters::~CameraParameters(CameraParameters *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ SortedVectorImpl @ 00022094 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall
android::SortedVectorImpl::SortedVectorImpl(SortedVectorImpl *this,uint param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ ~SortedVectorImpl @ 00022098 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::SortedVectorImpl::~SortedVectorImpl(SortedVectorImpl *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ get_ext_all_tags @ 0002209c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SecCameraVendorTags::get_ext_all_tags(vendor_tag_ops *param_1,uint *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ get_ext_tag_name @ 000220a0 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SecCameraVendorTags::get_ext_tag_name(vendor_tag_ops *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ get_ext_tag_type @ 000220a4 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SecCameraVendorTags::get_ext_tag_type(vendor_tag_ops *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ get_ext_tag_count @ 000220a8 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SecCameraVendorTags::get_ext_tag_count(vendor_tag_ops *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ get_ext_section_name @ 000220ac ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::SecCameraVendorTags::get_ext_section_name(vendor_tag_ops *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ constructStaticInfo @ 000220b4 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3MetadataConverter::constructStaticInfo
               (int param_1,camera_metadata **param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ setTo @ 000220b8 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::String8::setTo(String8 *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ String8 @ 000220bc ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::String8(String8 *this,char *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ String8 @ 000220c0 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::String8(String8 *this,String8 *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ String8 @ 000220c4 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::String8(String8 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ ~String8 @ 000220c8 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall android::String8::~String8(String8 *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ getCameraId @ 000220cc ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::getCameraId(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ getParameters @ 000220d0 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera::getParameters(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ getCameraId @ 000220d4 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::ExynosCamera3::getCameraId(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ flatten @ 000220d8 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::CameraParameters::flatten(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ operator.delete @ 000220dc ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ operator.new @ 000220e0 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(uint param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ __android_log_print @ 000220e4 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ __fgets_chk @ 000220e8 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __fgets_chk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ __fwrite_chk @ 000220ec ============ */

/* WARNING: Control flow encountered bad instruction data */

void __fwrite_chk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ __stack_chk_fail @ 000220f0 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ __vsnprintf_chk @ 000220f8 ============ */

/* WARNING: Control flow encountered bad instruction data */

void __vsnprintf_chk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ atoi @ 000220fc ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int atoi(char *__nptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ fclose @ 00022100 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fclose(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ fflush @ 00022104 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int fflush(FILE *__stream)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ fopen @ 00022108 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FILE * fopen(char *__filename,char *__modes)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ free @ 0002210c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ gettimeofday @ 00022110 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ malloc @ 00022114 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ pthread_create @ 00022118 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ pthread_join @ 0002211c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_join(pthread_t __th,void **__thread_return)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ pthread_mutex_destroy @ 00022120 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_destroy(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ pthread_mutex_init @ 00022124 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_init(pthread_mutex_t *__mutex,pthread_mutexattr_t *__mutexattr)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ pthread_mutex_lock @ 00022128 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ pthread_mutex_unlock @ 0002212c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ strcmp @ 00022130 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ strdup @ 00022134 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strdup(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ usleep @ 00022138 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ memmove @ 0002213c ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


/* ============ memset @ 00022140 ============ */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



