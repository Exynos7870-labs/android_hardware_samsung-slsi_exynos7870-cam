/* Function: __udivdi3   @   000b626c */
/* Signature: undefined __udivdi3(void) */

int __udivdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  undefined8 uVar11;
  
  bVar9 = param_2 <= param_4;
  if (param_4 == param_2) {
    bVar9 = param_1 <= param_3;
  }
  if (bVar9 && (param_4 != param_2 || param_3 != param_1)) {
    return 0;
  }
  if (param_4 == 0) {
    iVar6 = LZCOUNT(param_3) + 0x20;
  }
  else {
    iVar6 = LZCOUNT(param_4);
  }
  if (param_2 == 0) {
    iVar4 = LZCOUNT(param_1) + 0x20;
  }
  else {
    iVar4 = LZCOUNT(param_2);
  }
  iVar6 = iVar6 - iVar4;
  uVar11 = __ashldi3(param_3,param_4,iVar6,param_4,param_4);
  uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
  uVar3 = (uint)uVar11;
  bVar9 = uVar5 <= param_2;
  if (param_2 == uVar5) {
    bVar9 = uVar3 <= param_1;
  }
  if (bVar9) {
    bVar9 = param_1 < uVar3;
    param_1 = param_1 - uVar3;
    param_2 = param_2 - (uVar5 + bVar9);
    iVar4 = __ashldi3(1,0,iVar6);
  }
  else {
    iVar4 = 0;
  }
  if (iVar6 != 0) {
    uVar5 = uVar5 >> 1;
    uVar3 = (uint)((byte)((ulonglong)uVar11 >> 0x20) & 1) << 0x1f | uVar3 >> 1;
    iVar7 = iVar6;
    do {
      uVar8 = param_1 - uVar3;
      bVar10 = CARRY4(param_1,param_1);
      uVar1 = param_1 * 2;
      iVar2 = param_2 * 2;
      bVar9 = uVar5 <= param_2;
      if (param_2 == uVar5) {
        bVar9 = uVar3 <= param_1;
      }
      param_2 = (param_2 - (uVar5 + (param_1 < uVar3))) * 2 + (uint)CARRY4(uVar8,uVar8) +
                (uint)(0xfffffffe < uVar8 * 2);
      param_1 = uVar8 * 2 + 1;
      if (!bVar9) {
        param_2 = iVar2 + (uint)bVar10;
        param_1 = uVar1;
      }
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    uVar11 = __aeabi_llsr(param_1,param_2,iVar6);
    iVar6 = __ashldi3((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),iVar6);
    return (param_1 + iVar4) - iVar6;
  }
  return iVar4;
}


