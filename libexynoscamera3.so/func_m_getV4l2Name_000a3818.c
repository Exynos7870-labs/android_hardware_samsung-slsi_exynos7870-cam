/* Function: m_getV4l2Name   @   000a3818 */
/* Signature: undefined __thiscall m_getV4l2Name(ExynosCamera3Parameters * this, char * param_1, uint param_2, int param_3) */

/* android::ExynosCamera3Parameters::m_getV4l2Name(char*, unsigned int, int) */

void __thiscall
android::ExynosCamera3Parameters::m_getV4l2Name
          (ExynosCamera3Parameters *this,char *param_1,uint param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (char *)0x0) {
    __android_log_print(6,DAT_000a3878 + 0xa3854,"[CAM_ID(%d)][%s]-ERR(%s[%d]):colorName is NULL",
                        *(undefined4 *)(this + 0x1c),this + 0x20,"m_getV4l2Name",0x238d);
    return;
  }
  iVar3 = param_2 - 1;
  pcVar1 = param_1;
  iVar2 = iVar3;
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    do {
      *pcVar1 = (char)param_3;
      iVar2 = iVar2 + -1;
      param_3 = param_3 >> 8;
      pcVar1 = pcVar1 + 1;
    } while (iVar2 != 0);
  }
  param_1[iVar3] = '\0';
  return;
}


