/* Function: m_setGpsAltitude   @   000963b4 */
/* Signature: undefined __stdcall m_setGpsAltitude(double param_1) */

/* android::ExynosCamera1Parameters::m_setGpsAltitude(double) */

undefined4 android::ExynosCamera1Parameters::m_setGpsAltitude(double param_1)

{
  int in_r0;
  undefined4 in_r2;
  undefined4 in_r3;
  
  *(undefined4 *)((int)&__DT_SYMTAB[0x4f6].st_name + in_r0) = in_r3;
  *(undefined4 *)(&__DT_SYMTAB[0x4f5].st_info + in_r0) = in_r2;
  return SUB84(param_1,0);
}


