/* Function: getInfoFromEHABISection   @   000ca0d0 */
/* Signature: undefined __thiscall getInfoFromEHABISection(UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> * this, uint param_1, UnwindInfoSections * param_2) */

/* libunwind::UnwindCursor<libunwind::LocalAddressSpace,
   libunwind::Registers_arm>::getInfoFromEHABISection(unsigned int, libunwind::UnwindInfoSections
   const&) */

void __thiscall
libunwind::UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm>::
getInfoFromEHABISection
          (UnwindCursor<libunwind::LocalAddressSpace,libunwind::Registers_arm> *this,uint param_1,
          UnwindInfoSections *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  char *__format;
  uint uVar5;
  bool bVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  char *pcVar11;
  uint local_38 [2];
  int *local_30;
  uint local_2c;
  undefined1 auStack_28 [4];
  int local_24;
  
  puVar8 = &local_2c;
  local_24 = **(int **)(DAT_000ca264 + 0xca0e2);
  uVar1 = *(uint *)(param_2 + 4);
  local_2c = param_1;
  std::
  __upper_bound<std::__less<unsigned_int,unsigned_int>&,libunwind::EHABISectionIterator<libunwind::LocalAddressSpace>,unsigned_int>
            (local_38,0,*(undefined4 *)(this + 4),param_2,uVar1 >> 3,*(undefined4 *)(this + 4),
             param_2,puVar8,auStack_28);
  if ((local_38[0] == 0) || (local_38[0] == uVar1 >> 3)) goto LAB_000ca204;
  puVar4 = (uint *)(*local_30 + local_38[0] * 8);
  puVar2 = puVar4 + -1;
  uVar1 = *puVar4;
  if (puVar2 != (uint *)0x0) {
    puVar8 = (uint *)*puVar2;
  }
  if (puVar2 == (uint *)0x0 || puVar8 == (uint *)0x1) goto LAB_000ca204;
  uVar9 = puVar4[-2];
  if ((int)puVar8 < 0) {
    bVar10 = true;
LAB_000ca174:
    uVar5 = ((uint)puVar8 & 0xfffffff) >> 0x18;
    if (uVar5 == 2) {
      iVar3 = *(int *)(DAT_000ca268 + 0xca1a0);
      bVar6 = true;
    }
    else {
      if (uVar5 != 1) {
        if (uVar5 != 0) {
          pcVar11 = "unknown personality routine";
          uVar7 = 0x32f;
          iVar3 = *(int *)(DAT_000ca2e4 + 0xca22e);
          __format = (char *)(DAT_000ca2e8 + 0xca234);
          goto LAB_000ca24a;
        }
        puVar8 = puVar2 + 1;
        if (bVar10) {
          puVar8 = (uint *)0x0;
        }
        iVar3 = *(int *)(DAT_000ca2c4 + 0xca194);
        goto LAB_000ca196;
      }
      iVar3 = *(int *)(DAT_000ca26c + 0xca1ac);
      bVar6 = false;
    }
    uVar5 = ((uint)puVar8 & 0xffffff) >> 0x10;
    if ((bool)(uVar5 != 0 & bVar10)) {
      pcVar11 = (char *)(DAT_000ca270 + 0xca23e);
      uVar7 = 0x336;
      iVar3 = *(int *)(DAT_000ca274 + 0xca246);
      __format = (char *)(DAT_000ca278 + 0xca24c);
LAB_000ca24a:
      fprintf((FILE *)(iVar3 + 0xa8),__format,"getInfoFromEHABISection",
              "external/libunwind_llvm/src/UnwindCursor.hpp",uVar7,pcVar11);
      fflush((FILE *)(iVar3 + 0xa8));
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar8 = puVar2 + uVar5 + 1;
  }
  else {
    uVar5 = ((uint)puVar8 & 0x40000000) << 1 | (uint)puVar8;
    puVar8 = *(uint **)(uVar5 + (int)puVar2);
    puVar2 = (uint *)((int)puVar2 + uVar5);
    if ((int)puVar8 < 0) {
      bVar10 = false;
      goto LAB_000ca174;
    }
    bVar10 = false;
    iVar3 = ((uint)puVar8 | ((uint)puVar8 & 0x40000000) << 1) + (int)puVar2;
    puVar8 = puVar2 + 1 + (puVar2[1] >> 0x18) + 1;
LAB_000ca196:
    bVar6 = false;
  }
  *(uint **)(this + 0x178) = puVar2;
  *(uint *)(this + 0x158) = ((uVar9 & 0x40000000) << 1 | uVar9) + (int)(puVar4 + -2);
  *(uint *)(this + 0x15c) = (int)puVar4 + (uVar1 | (uVar1 & 0x40000000) << 1);
  *(uint **)(this + 0x160) = puVar8;
  *(int *)(this + 0x164) = iVar3;
  uVar7 = 0;
  if (bVar6) {
    uVar7 = 2;
  }
  if (bVar10) {
    uVar7 = 1;
  }
  *(undefined4 *)(this + 0x16c) = uVar7;
LAB_000ca204:
  iVar3 = **(int **)(DAT_000ca2ec + 0xca20c) - local_24;
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}


