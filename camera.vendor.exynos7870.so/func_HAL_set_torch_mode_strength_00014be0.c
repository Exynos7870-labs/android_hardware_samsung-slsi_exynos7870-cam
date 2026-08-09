/* Function: HAL_set_torch_mode_strength   @   00014be0 */
/* Signature: undefined __stdcall HAL_set_torch_mode_strength(char * param_1, bool param_2, int param_3) */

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


