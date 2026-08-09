/* Function: __upper_bound<std::__less<unsigned_int,unsigned_int>&,libunwind::EHABISectionIterator<libunwind::LocalAddressSpace>,unsigned_int>   @   000b5bdc */
/* Signature: EHABISectionIterator __upper_bound<std::__less<unsigned_int,unsigned_int>&,libunwind::EHABISectionIterator<libunwind::LocalAddressSpace>,unsigned_int>(EHABISectionIterator param_1, EHABISectionIterator param_2, uint * param_3, __less * param_4) */

/* libunwind::EHABISectionIterator<libunwind::LocalAddressSpace>
   std::__upper_bound<std::__less<unsigned int, unsigned int>&,
   libunwind::EHABISectionIterator<libunwind::LocalAddressSpace>, unsigned
   int>(libunwind::EHABISectionIterator<libunwind::LocalAddressSpace>,
   libunwind::EHABISectionIterator<libunwind::LocalAddressSpace>, unsigned int const&,
   std::__less<unsigned int, unsigned int>&) */

int * std::
      __upper_bound<std::__less<unsigned_int,unsigned_int>&,libunwind::EHABISectionIterator<libunwind::LocalAddressSpace>,unsigned_int>
                (int *param_1,int param_2,int param_3,int *param_4,int param_5,undefined4 param_6,
                undefined4 param_7,uint *param_8)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = param_5 - param_2;
  while (uVar2 = uVar1, uVar2 != 0) {
    iVar3 = param_2 + (uVar2 >> 1);
    uVar4 = *(uint *)(*param_4 + iVar3 * 8);
    uVar1 = uVar2 >> 1;
    if (*param_4 + iVar3 * 8 + ((uVar4 & 0x40000000) << 1 | uVar4) <= *param_8) {
      param_2 = iVar3 + 1;
      uVar1 = (uVar2 - 1) - (uVar2 >> 1);
    }
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = (int)param_4;
  return param_1 + 3;
}


