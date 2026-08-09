/* Function: m_addHiddenResolutionList   @   00093718 */
/* Signature: undefined __thiscall m_addHiddenResolutionList(ExynosCamera1Parameters * this, String8 * param_1, ExynosSensorInfoBase * param_2, int param_3, int param_4, MODE param_5, int param_6) */

/* android::ExynosCamera1Parameters::m_addHiddenResolutionList(android::String8&,
   android::ExynosSensorInfoBase*, int, int, android::MODE, int) */

void __thiscall
android::ExynosCamera1Parameters::m_addHiddenResolutionList
          (ExynosCamera1Parameters *this,String8 *param_1,undefined4 param_3_00,int param_3,
          int param_4,int param_6,int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  String8 aSStack_3c [4];
  char acStack_38 [32];
  int local_18;
  
  local_18 = **(int **)(DAT_00093830 + 0x93726);
  if (param_6 == 2) {
    iVar4 = *(int *)(this + 0x8138);
    if (param_7 == 0) {
      piVar1 = (int *)(iVar4 + 0xa30);
      piVar3 = (int *)(iVar4 + 0xa88);
    }
    else {
      piVar1 = (int *)(iVar4 + 0xa34);
      piVar3 = (int *)(iVar4 + 0xa8c);
    }
  }
  else if (param_6 == 1) {
    iVar4 = *(int *)(this + 0x8138);
    if (param_7 == 0) {
      piVar1 = (int *)(iVar4 + 0xa1c);
      piVar3 = (int *)(iVar4 + 0xa70);
    }
    else {
      piVar1 = (int *)(iVar4 + 0xa20);
      piVar3 = (int *)(iVar4 + 0xa74);
    }
  }
  else {
    if (param_6 != 0) {
      __android_log_print(6,DAT_00093858 + 0x93792,"[CAM_ID(%d)][%s]-ERR(%s[%d]): invalid mode(%d)",
                          *(undefined4 *)(this + 0x88),this + 0x90,"m_addHiddenResolutionList",0x7d2
                          ,param_6);
      uVar2 = 0xffffffea;
      goto LAB_0009381a;
    }
    iVar4 = *(int *)(this + 0x8138);
    if (param_7 == 0) {
      piVar1 = (int *)(iVar4 + 0xa14);
      piVar3 = (int *)(iVar4 + 0xa68);
    }
    else {
      piVar1 = (int *)(iVar4 + 0xa18);
      piVar3 = (int *)(iVar4 + 0xa6c);
    }
  }
  if (0 < *piVar1) {
    iVar4 = 0;
    piVar3 = (int *)(*piVar3 + 4);
    do {
      if ((piVar3[-1] == param_3) && (*piVar3 == param_4)) {
        android::String8::String8(aSStack_3c);
        snprintf(acStack_38,0x20,(char *)0x20,"%dx%d,",param_3,param_4);
        android::String8::setTo((char *)aSStack_3c);
        android::String8::append(aSStack_3c);
        android::String8::setTo(param_1);
        android::String8::~String8(aSStack_3c);
        uVar2 = 0;
        goto LAB_0009381a;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar4 < *piVar1);
  }
  uVar2 = 0xffffffda;
LAB_0009381a:
  if (**(int **)(DAT_0009388c + 0x93822) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


