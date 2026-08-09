/* Function: __divdi3   @   000b60ec */
/* Signature: undefined __divdi3(void) */

undefined8 __divdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  undefined8 uVar10;
  longlong lVar11;
  int iVar12;
  
  if ((int)param_2 < 0) {
    uVar4 = -param_1;
    param_2 = -(param_2 + (param_1 != 0));
    uVar6 = 0xffffffff;
  }
  else {
    uVar6 = 0;
    uVar4 = param_1;
  }
  uVar7 = param_3;
  if ((int)param_4 < 0) {
    uVar7 = -param_3;
    param_4 = -(param_4 + (param_3 != 0));
    uVar6 = ~uVar6;
  }
  bVar9 = param_2 <= param_4;
  bVar8 = param_4 != param_2;
  if (!bVar8) {
    bVar9 = uVar4 <= uVar7;
  }
  uVar2 = param_4;
  uVar1 = uVar7;
  if (bVar9 && (bVar8 || uVar7 != uVar4)) {
    uVar1 = 0;
    uVar2 = 0;
  }
  lVar11 = CONCAT44(uVar2,uVar1);
  if (!bVar9 || !bVar8 && uVar7 == uVar4) {
    if (param_4 == 0) {
      iVar5 = LZCOUNT(uVar7) + 0x20;
    }
    else {
      iVar5 = LZCOUNT(param_4);
    }
    if (param_2 == 0) {
      iVar3 = LZCOUNT(uVar4) + 0x20;
    }
    else {
      iVar3 = LZCOUNT(param_2);
    }
    iVar5 = iVar5 - iVar3;
    iVar12 = iVar5;
    uVar10 = __ashldi3(uVar7,param_4,iVar5,iVar3,param_1,iVar5,param_3);
    uVar7 = (uint)((ulonglong)uVar10 >> 0x20);
    uVar1 = (uint)uVar10;
    bVar9 = uVar7 <= param_2;
    if (param_2 == uVar7) {
      bVar9 = uVar1 <= uVar4;
    }
    if (bVar9) {
      bVar9 = uVar4 < uVar1;
      uVar4 = uVar4 - uVar1;
      param_2 = param_2 - (uVar7 + bVar9);
      lVar11 = __ashldi3(1,0,iVar5,extraout_r3,param_1,iVar12,param_3);
    }
    else {
      lVar11 = 0;
    }
    if (iVar5 != 0) {
      uVar7 = uVar7 >> 1;
      uVar1 = (uint)((byte)((ulonglong)uVar10 >> 0x20) & 1) << 0x1f | uVar1 >> 1;
      do {
        uVar2 = uVar4 - uVar1;
        iVar3 = param_2 - (uVar7 + (uVar4 < uVar1));
        bVar9 = uVar7 <= param_2;
        if (param_2 == uVar7) {
          bVar9 = uVar1 <= uVar4;
        }
        param_2 = param_2 * 2 + (uint)CARRY4(uVar4,uVar4);
        uVar4 = uVar4 * 2;
        if (bVar9) {
          param_2 = iVar3 * 2 + (uint)CARRY4(uVar2,uVar2) + (uint)(0xfffffffe < uVar2 * 2);
          uVar4 = uVar2 * 2 + 1;
        }
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      lVar11 = lVar11 + CONCAT44(param_2,uVar4);
      uVar7 = (uint)lVar11;
      uVar10 = __aeabi_llsr(uVar4,param_2,iVar12);
      uVar10 = __ashldi3((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),iVar12);
      lVar11 = CONCAT44((int)((ulonglong)lVar11 >> 0x20) -
                        ((int)((ulonglong)uVar10 >> 0x20) + (uint)(uVar7 < (uint)uVar10)),
                        uVar7 - (uint)uVar10);
    }
  }
  uVar6 = (uint)(uVar6 != 0);
  uVar4 = (uint)lVar11 ^ -uVar6;
  return CONCAT44(((uint)((ulonglong)lVar11 >> 0x20) ^ -(uint)(uVar6 != 0)) +
                  (uint)CARRY4(uVar4,uVar6),uVar4 + uVar6);
}


