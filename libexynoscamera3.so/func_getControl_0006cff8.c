/* Function: getControl   @   0006cff8 */
/* Signature: undefined __stdcall getControl(int param_1, int * param_2) */

/* android::ExynosCameraPipe::getControl(int, int*) */

int android::ExynosCameraPipe::getControl(int param_1,int *param_2)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0x1a4) == (int *)0x0) {
    __android_log_print(6,DAT_0006d09c + 0x6d044,DAT_0006d0a0 + 0x6d03e,
                        *(undefined4 *)(param_1 + 0xfc0),param_1 + 0x1ac,"getControl");
    iVar1 = -0x26;
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x1a4) + 0x78))();
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      __android_log_print(6,DAT_0006d060 + 0x6d026,
                          "[CAM_ID(%d)][%s]-ERR(%s):m_mainNode->getControl failed",
                          *(undefined4 *)(param_1 + 0xfc0),param_1 + 0x1ac,"getControl");
    }
  }
  return iVar1;
}


