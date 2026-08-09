/* Function: HAL3_camera_device_open   @   00015100 */
/* Signature: undefined __stdcall HAL3_camera_device_open(hw_module_t * param_1, char * param_2, hw_device_t * * param_3) */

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


