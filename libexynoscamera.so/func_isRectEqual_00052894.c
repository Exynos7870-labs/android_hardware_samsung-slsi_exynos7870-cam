/* Function: isRectEqual   @   00052894 */
/* Signature: undefined __stdcall isRectEqual(ExynosRect * param_1, ExynosRect * param_2) */

/* android::isRectEqual(ExynosRect*, ExynosRect*) */

undefined4 android::isRectEqual(ExynosRect *param_1,ExynosRect *param_2)

{
  if ((((*(int *)param_1 == *(int *)param_2) && (*(int *)(param_1 + 4) == *(int *)(param_2 + 4))) &&
      (*(int *)(param_1 + 8) == *(int *)(param_2 + 8))) &&
     (((*(int *)(param_1 + 0xc) == *(int *)(param_2 + 0xc) &&
       (*(int *)(param_1 + 0x10) == *(int *)(param_2 + 0x10))) &&
      ((*(int *)(param_1 + 0x14) == *(int *)(param_2 + 0x14) &&
       (*(int *)(param_1 + 0x18) == *(int *)(param_2 + 0x18))))))) {
    return 1;
  }
  return 0;
}


