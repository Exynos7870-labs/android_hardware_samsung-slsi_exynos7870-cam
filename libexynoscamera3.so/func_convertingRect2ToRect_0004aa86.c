/* Function: convertingRect2ToRect   @   0004aa86 */
/* Signature: undefined __stdcall convertingRect2ToRect(ExynosRect2 * param_1, ExynosRect * param_2) */

/* android::convertingRect2ToRect(ExynosRect2*, ExynosRect*) */

void android::convertingRect2ToRect(ExynosRect2 *param_1,ExynosRect *param_2)

{
  *(undefined4 *)param_2 = *(undefined4 *)param_1;
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 4);
  *(int *)(param_2 + 8) = *(int *)(param_1 + 8) - *(int *)param_1;
  *(int *)(param_2 + 0xc) = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4);
  return;
}


