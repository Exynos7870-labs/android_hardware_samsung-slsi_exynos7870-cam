/* Function: m_getSWVdisPreviewSize   @   0009309c */
/* Signature: undefined __thiscall m_getSWVdisPreviewSize(ExynosCamera1Parameters * this, int param_1, int param_2, int * param_3, int * param_4) */

/* android::ExynosCamera1Parameters::m_getSWVdisPreviewSize(int, int, int*, int*) */

void __thiscall
android::ExynosCamera1Parameters::m_getSWVdisPreviewSize
          (ExynosCamera1Parameters *this,int param_1,int param_2,int *param_3,int *param_4)

{
  uint uVar1;
  
  if (-1 < (param_2 | param_1)) {
    if (param_1 == 0x780 && param_2 == 0x438) {
      *param_3 = 0x900;
      uVar1 = 0x510;
    }
    else if (param_1 == 0x500 && param_2 == 0x2d0) {
      *param_3 = 0x600;
      uVar1 = 0x360;
    }
    else {
      *param_3 = (param_1 * 6) / 5 + 7U & 0xfffffff8;
      uVar1 = (param_2 * 6) / 5 + 7U & 0xfffffff8;
    }
    *param_4 = uVar1;
  }
  return;
}


