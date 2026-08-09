/* Function: checkMeteringAreas   @   00094ff4 */
/* Signature: undefined __thiscall checkMeteringAreas(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkMeteringAreas(android::CameraParameters const&) */

undefined4 __thiscall
android::ExynosCamera1Parameters::checkMeteringAreas
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  bool bVar1;
  char *__s1;
  char *__s2;
  int iVar2;
  size_t __n;
  uint uVar3;
  ExynosRect2 *pEVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  
  __s1 = (char *)android::CameraParameters::get((char *)param_1);
  __s2 = (char *)android::CameraParameters::get((char *)(this + 400));
  iVar2 = (**(code **)(*(int *)this + 0xd0))(this);
  puVar6 = (uint *)(*(int *)(this + 0x8138) + 0x158);
  if (iVar2 == 1) {
    puVar6 = (uint *)(*(int *)(this + 0x8138) + 0x194);
  }
  uVar8 = *puVar6;
  if ((__s1 == (char *)0x0) || (iVar2 = strcmp(__s1,"(0,0,0,0,0)"), iVar2 == 0)) {
    if (*(int *)(this + 0x8094) != 8) {
      setMetaCtlAeRegion((camera2_shot_ext *)(this + 0x1a8),0,0,0,0,0);
      return 0;
    }
    bVar1 = true;
    __s1 = (char *)(DAT_00095198 + 0x95060);
  }
  else {
    bVar1 = false;
  }
  iVar2 = getSamsungCamera(this);
  if (iVar2 != 0) {
    uVar8 = 1;
  }
  if (uVar8 == 0) {
    __android_log_print(3,DAT_00095200 + 0x95146,DAT_00095204 + 0x95140,*(undefined4 *)(this + 0x88)
                        ,this + 0x90,DAT_000951fc + 0x95136);
  }
  else {
    __android_log_print(3,DAT_0009519c + 0x9507a,
                        "DEBUG(%s):newMeteringAreas: %s ,maxNumMeteringAreas(%d)",
                        DAT_000951a0 + 0x95080,__s1,uVar8);
    __n = strlen(__s1);
    if (((__s2 == (char *)0x0) || (iVar2 = strncmp(__s1,__s2,__n), iVar2 != 0)) ||
       (this[0x8419] != (ExynosCamera1Parameters)0x0)) {
      uVar3 = (uint)((ulonglong)uVar8 * 0x10);
      if ((int)((ulonglong)uVar8 * 0x10 >> 0x20) != 0) {
        uVar3 = 0xffffffff;
      }
      pEVar4 = operator_new__(uVar3);
      __aeabi_memclr4(pEVar4,uVar8 << 4);
      uVar3 = (uint)((ulonglong)uVar8 * 4);
      if ((int)((ulonglong)uVar8 * 4 >> 0x20) != 0) {
        uVar3 = 0xffffffff;
      }
      piVar5 = operator_new__(uVar3);
      uVar3 = bracketsStr2Ints(__s1,uVar8,pEVar4,piVar5,1);
      if (uVar3 - 1 < uVar8) {
        m_setMeteringAreas(this,uVar3,pEVar4,piVar5);
        if (!bVar1) {
          android::CameraParameters::set((char *)(this + 400),*(char **)(DAT_000951f8 + 0x9510a));
        }
        uVar7 = 0;
      }
      else {
        __android_log_print(6,DAT_000951f0 + 0x95166,DAT_000951f4 + 0x95160,
                            *(undefined4 *)(this + 0x88),this + 0x90,"checkMeteringAreas");
        uVar7 = 0x80000000;
      }
      this[0x8419] = (ExynosCamera1Parameters)0x0;
      operator_delete__(pEVar4);
      operator_delete__(piVar5);
      return uVar7;
    }
  }
  return 0;
}


