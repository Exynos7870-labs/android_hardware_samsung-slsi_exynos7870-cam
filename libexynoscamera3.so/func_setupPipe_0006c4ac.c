/* Function: setupPipe   @   0006c4ac */
/* Signature: undefined __stdcall setupPipe(ExynosCameraPipeInfo * param_1, int * param_2, int * param_3) */

/* android::ExynosCameraPipe::setupPipe(android::ExynosCameraPipeInfo*, int*, int*) */

undefined4
android::ExynosCameraPipe::setupPipe(ExynosCameraPipeInfo *param_1,int *param_2,int *param_3)

{
  __android_log_print(6,DAT_0006c4dc + 0x6c4ce,
                      "[CAM_ID(%d)][%s]-ERR(%s[%d]): unexpected api call. so, fail",
                      *(undefined4 *)(param_1 + 0xfc0),param_1 + 0x1ac,DAT_0006c4d8 + 0x6c4c4,0xe7);
  return 0xffffffda;
}


