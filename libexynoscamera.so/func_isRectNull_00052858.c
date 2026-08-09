/* Function: isRectNull   @   00052858 */
/* Signature: undefined __stdcall isRectNull(ExynosRect * param_1) */

/* android::isRectNull(ExynosRect*) */

undefined4 android::isRectNull(ExynosRect *param_1)

{
  if ((((*(int *)param_1 == 0) && (*(int *)(param_1 + 4) == 0)) && (*(int *)(param_1 + 8) == 0)) &&
     (((*(int *)(param_1 + 0xc) == 0 && (*(int *)(param_1 + 0x10) == 0)) &&
      ((*(int *)(param_1 + 0x14) == 0 && (*(int *)(param_1 + 0x18) == 0)))))) {
    return 1;
  }
  return 0;
}


