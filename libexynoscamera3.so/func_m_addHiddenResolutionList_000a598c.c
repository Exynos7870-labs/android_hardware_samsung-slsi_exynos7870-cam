/* Function: m_addHiddenResolutionList   @   000a598c */
/* Signature: undefined __thiscall m_addHiddenResolutionList(ExynosCamera3Parameters * this, String8 * param_1, ExynosSensorInfoBase * param_2, int param_3, int param_4, MODE param_5, int param_6) */

/* android::ExynosCamera3Parameters::m_addHiddenResolutionList(android::String8&,
   android::ExynosSensorInfoBase*, int, int, android::MODE, int) */

void __thiscall
android::ExynosCamera3Parameters::m_addHiddenResolutionList
          (ExynosCamera3Parameters *this,String8 *param_1,undefined4 param_3_00,int param_3,
          int param_4,int param_6,int param_7)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  String8 aSStack_3c [4];
  char acStack_38 [32];
  int local_18;
  
  local_18 = **(int **)(DAT_000a5aa4 + 0xa599a);
  if (param_6 == 2) {
    iVar4 = *(int *)(this + 0x80b0);
    if (param_7 == 0) {
      piVar1 = (int *)(iVar4 + 0x3e0);
      piVar3 = (int *)(iVar4 + 0x438);
    }
    else {
      piVar1 = (int *)(iVar4 + 0x3e4);
      piVar3 = (int *)(iVar4 + 0x43c);
    }
  }
  else if (param_6 == 1) {
    iVar4 = *(int *)(this + 0x80b0);
    if (param_7 == 0) {
      piVar1 = (int *)(iVar4 + 0x3cc);
      piVar3 = (int *)(iVar4 + 0x420);
    }
    else {
      piVar1 = (int *)(iVar4 + 0x3d0);
      piVar3 = (int *)(iVar4 + 0x424);
    }
  }
  else {
    if (param_6 != 0) {
      __android_log_print(6,DAT_000a5acc + 0xa5a04,"[CAM_ID(%d)][%s]-ERR(%s[%d]):invalid mode(%d)",
                          *(undefined4 *)(this + 0x1c),this + 0x20,"m_addHiddenResolutionList",0x8da
                          ,param_6);
      uVar2 = 0xffffffea;
      goto LAB_000a5a8c;
    }
    iVar4 = *(int *)(this + 0x80b0);
    if (param_7 == 0) {
      piVar1 = (int *)(iVar4 + 0x3c4);
      piVar3 = (int *)(iVar4 + 0x418);
    }
    else {
      piVar1 = (int *)(iVar4 + 0x3c8);
      piVar3 = (int *)(iVar4 + 0x41c);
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
        goto LAB_000a5a8c;
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 3;
    } while (iVar4 < *piVar1);
  }
  uVar2 = 0xffffffda;
LAB_000a5a8c:
  if (**(int **)(DAT_000a5b00 + 0xa5a94) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


