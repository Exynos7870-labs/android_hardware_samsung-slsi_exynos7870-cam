/* Function: setMetaCtlExposureTime   @   0004b4ee */
/* Signature: undefined __stdcall setMetaCtlExposureTime(camera2_shot_ext * param_1, ulonglong param_2) */

/* android::setMetaCtlExposureTime(camera2_shot_ext*, unsigned long long) */

void android::setMetaCtlExposureTime(camera2_shot_ext *param_1,ulonglong param_2)

{
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x230) = 0;
    *(undefined4 *)(param_1 + 0x21c) = 1;
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x224) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *(undefined4 *)(param_1 + 0x228) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(param_1 + 0x22c) =
         *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  *(ulonglong *)(param_1 + 0x3b8) = param_2;
  return;
}


