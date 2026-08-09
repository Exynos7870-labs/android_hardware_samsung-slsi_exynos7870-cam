/* Function: m_setGpsAltitude   @   000a7540 */
/* Signature: undefined __stdcall m_setGpsAltitude(double param_1) */

/* android::ExynosCamera3Parameters::m_setGpsAltitude(double) */

undefined4 android::ExynosCamera3Parameters::m_setGpsAltitude(double param_1)

{
  int in_r0;
  undefined4 in_r2;
  undefined4 in_r3;
  
  *(undefined4 *)((int)&__DT_SYMTAB[0x4ed].st_size + in_r0) = in_r3;
  *(undefined4 *)((int)&__DT_SYMTAB[0x4ed].st_value + in_r0) = in_r2;
  return SUB84(param_1,0);
}


