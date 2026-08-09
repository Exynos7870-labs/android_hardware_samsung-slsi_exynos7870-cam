/* Function: m_hasTagInList   @   000868a0 */
/* Signature: undefined __stdcall m_hasTagInList(uchar * param_1, uint param_2, int param_3) */

/* android::ExynosCamera3MetadataConverter::m_hasTagInList(unsigned char*, unsigned int, int) */

undefined4
android::ExynosCamera3MetadataConverter::m_hasTagInList(uchar *param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = 0;
    do {
      if ((uint)param_1[uVar1] == param_3) {
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < param_2);
  }
  return 0;
}


