/* Function: isRectEqual   @   0004ab1c */
/* Signature: undefined __stdcall isRectEqual(ExynosRect2 * param_1, ExynosRect2 * param_2) */

/* android::isRectEqual(ExynosRect2*, ExynosRect2*) */

undefined4 android::isRectEqual(ExynosRect2 *param_1,ExynosRect2 *param_2)

{
  if ((((*(int *)param_1 == *(int *)param_2) && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) &&
      (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
     (*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc))) {
    return 1;
  }
  return 0;
}


