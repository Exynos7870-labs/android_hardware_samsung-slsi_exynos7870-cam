/* Function: convertingRectToRect2   @   00052824 */
/* Signature: undefined __stdcall convertingRectToRect2(ExynosRect * param_1, ExynosRect2 * param_2) */

/* android::convertingRectToRect2(ExynosRect*, ExynosRect2*) */

void android::convertingRectToRect2(ExynosRect *param_1,ExynosRect2 *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(param_2 + 8) = *(int *)param_1 + *(int *)(param_1 + 8);
  *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4);
  return;
}


