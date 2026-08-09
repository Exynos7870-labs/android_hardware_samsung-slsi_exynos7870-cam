/* Function: getMetaCtlExposureTime   @   000532de */
/* Signature: undefined __stdcall getMetaCtlExposureTime(camera2_shot_ext * param_1, ulonglong * param_2) */

/* android::getMetaCtlExposureTime(camera2_shot_ext*, unsigned long long*) */

void android::getMetaCtlExposureTime(camera2_shot_ext *param_1,ulonglong *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3bc);
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x3b8);
  *(undefined4 *)((int)param_2 + 4) = uVar1;
  return;
}


