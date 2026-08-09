/* Function: isRectNull   @   0005287c */
/* Signature: undefined __stdcall isRectNull(ExynosRect2 * param_1) */

/* android::isRectNull(ExynosRect2*) */

undefined4 android::isRectNull(ExynosRect2 *param_1)

{
  if ((((*(int *)param_1 == 0) && (*(int *)(param_1 + 4) == 0)) && (*(int *)(param_1 + 8) == 0)) &&
     (*(int *)(param_1 + 0xc) == 0)) {
    return 1;
  }
  return 0;
}


