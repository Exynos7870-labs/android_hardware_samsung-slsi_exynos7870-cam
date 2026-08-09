/* Function: dl_phdr_info*,unsigned_int,void*)   @   000ca2f0 */
/* Signature: undefined dl_phdr_info*,unsigned_int,void*)(void) */

/* libunwind::LocalAddressSpace::findUnwindSections(unsigned int,
   libunwind::UnwindInfoSections&)::{lambda(libunwind::dl_phdr_info*, unsigned int,
   void*)#1}::__invoke(libunwind::dl_phdr_info*, unsigned int, void*) */

byte libunwind::LocalAddressSpace::findUnwindSections(unsigned_int,libunwind::UnwindInfoSections&)::
     {lambda(libunwind::dl_phdr_info*,unsigned_int,void*)#1}::dl_phdr_info__unsigned_int_void__
               (uint *param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  
  if (*param_1 <= *(uint *)(param_3 + 8)) {
    uVar1 = (ushort)param_1[3];
    bVar6 = 0;
    if (uVar1 == 0) {
      bVar7 = 0;
    }
    else {
      bVar7 = 0;
      uVar2 = 0;
      do {
        uVar4 = (uint)uVar2;
        uVar3 = param_1[2];
        iVar5 = *(int *)(uVar3 + uVar4 * 0x20);
        if (iVar5 == 0x70000001) {
          iVar5 = uVar3 + uVar4 * 0x20;
          bVar6 = 1;
          **(int **)(param_3 + 4) = *param_1 + *(int *)(iVar5 + 8);
          *(undefined4 *)(*(int *)(param_3 + 4) + 4) = *(undefined4 *)(iVar5 + 0x14);
          uVar1 = (ushort)param_1[3];
        }
        else if (iVar5 == 1) {
          iVar5 = uVar3 + uVar4 * 0x20;
          uVar3 = *param_1 + *(int *)(iVar5 + 8);
          if (uVar3 <= *(uint *)(param_3 + 8)) {
            bVar7 = bVar7 | *(uint *)(param_3 + 8) < *(int *)(iVar5 + 0x14) + uVar3;
          }
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar1);
    }
    return bVar6 & bVar7;
  }
  return 0;
}


