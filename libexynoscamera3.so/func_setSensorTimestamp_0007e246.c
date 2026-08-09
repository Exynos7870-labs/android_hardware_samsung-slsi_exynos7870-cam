/* Function: setSensorTimestamp   @   0007e246 */
/* Signature: undefined __stdcall setSensorTimestamp(ulonglong param_1) */

/* android::ExynosCamera3Request::setSensorTimestamp(unsigned long long) */

void android::ExynosCamera3Request::setSensorTimestamp(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;
  
  *(undefined4 *)((int)&__DT_SYMTAB[0x988].st_size + (int)param_1) = in_r3;
  *(undefined4 *)((int)&__DT_SYMTAB[0x988].st_value + (int)param_1) = in_r2;
  return;
}


