/* Function: checkFocusAreas   @   000c1a50 */
/* Signature: undefined __thiscall checkFocusAreas(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkFocusAreas(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkFocusAreas
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  ExynosRect2 *pEVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  ExynosRect2 *pEVar5;
  int *piVar6;
  int iVar7;
  ExynosRect2 *pEVar8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000c1bd8 + 0xc1a60);
  pcVar2 = (char *)android::CameraParameters::get((char *)param_1);
  uVar3 = (**(code **)(*(int *)this + 0xa4))(this);
  uVar4 = getMaxNumFocusAreas(this);
  if (pcVar2 == (char *)0x0) {
    uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_38 = 0;
    if (*(int *)(this + 0x80b0) != 0) {
      m_setFocusAreas(this,0,(ExynosRect2 *)&local_38,(int *)0x0);
    }
  }
  else {
    __android_log_print(3,DAT_000c1be4 + 0xc1aa4,"[CAM_ID(%d)][%s]-DEBUG(%s):newFocusAreas %s",
                        *(undefined4 *)(this + 0x88),this + 0x90,DAT_000c1be0 + 0xc1a9e,pcVar2);
    if ((uVar3 & 0x165) != 0) {
      uVar3 = (uint)((ulonglong)uVar4 * 0x10);
      if ((int)((ulonglong)uVar4 * 0x10 >> 0x20) != 0) {
        uVar3 = 0xffffffff;
      }
      pEVar5 = operator_new__(uVar3);
      if (uVar4 != 0) {
        __aeabi_memclr4(pEVar5,uVar4 << 4);
      }
      uVar3 = (uint)((ulonglong)uVar4 * 4);
      if ((int)((ulonglong)uVar4 * 4 >> 0x20) != 0) {
        uVar3 = 0xffffffff;
      }
      piVar6 = operator_new__(uVar3);
      uVar3 = bracketsStr2Ints(pcVar2,uVar4,pEVar5,piVar6,1);
      if (1 < uVar3) {
        uVar4 = 0;
        iVar7 = *(int *)pEVar5;
        do {
          pEVar8 = pEVar5 + uVar4 * 0x10 + 0x1c;
          while( true ) {
            pEVar1 = pEVar8 + -0xc;
            uVar4 = uVar4 + 1;
            if (((iVar7 == *(int *)pEVar1) && (*(int *)(pEVar8 + -0x18) == *(int *)(pEVar8 + -8)))
               && (*(int *)(pEVar8 + -0x14) == *(int *)(pEVar8 + -4))) break;
            pEVar8 = pEVar8 + 0x10;
            iVar7 = *(int *)pEVar1;
            if (uVar3 <= uVar4) goto LAB_000c1b54;
          }
          if (*(int *)(pEVar8 + -0x10) == *(int *)pEVar8) {
            uVar3 = 0;
          }
        } while (uVar4 < uVar3);
      }
LAB_000c1b54:
      if (uVar3 == 0) {
        __android_log_print(6,DAT_000c1c28 + 0xc1ba8,
                            "[CAM_ID(%d)][%s]-ERR(%s):FocusAreas value is invalid",
                            *(undefined4 *)(this + 0x88),this + 0x90,"checkFocusAreas");
      }
      else {
        m_setFocusAreas(this,uVar3,pEVar5,piVar6);
        android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000c1c14 + 0xc1b68));
      }
      operator_delete__(pEVar5);
      operator_delete__(piVar6);
    }
  }
  iVar7 = **(int **)(DAT_000c1c64 + 0xc1bc4) - local_28;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}


