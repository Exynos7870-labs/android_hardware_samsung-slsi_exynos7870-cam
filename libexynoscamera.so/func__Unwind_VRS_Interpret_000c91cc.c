/* Function: _Unwind_VRS_Interpret   @   000c91cc */
/* Signature: undefined _Unwind_VRS_Interpret(void) */

void _Unwind_VRS_Interpret(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000c941c + 0xc91de);
  if (param_3 < param_4) {
    uVar5 = 0;
LAB_000c9254:
    uVar7 = param_3 + 1;
    bVar1 = *(byte *)(param_2 + (param_3 ^ 3));
    uVar8 = (uint)bVar1;
    if ((bVar1 & 0x80) == 0) {
      unw_get_reg(param_1,0xd,&local_2c);
      if ((bVar1 & 0x40) == 0) {
        local_2c = uVar8 * 4 + local_2c + 4;
      }
      else {
        local_2c = (-4 - (uVar8 * 4 & 0xfc)) + local_2c;
      }
LAB_000c92ee:
      unw_set_reg(param_1,0xd,local_2c);
      goto LAB_000c93de;
    }
    switch((uVar8 & 0xf0) - 0x80 >> 4) {
    case 0:
      if (uVar7 < param_4) {
        uVar7 = uVar8 << 0xc & 0xffff | (uint)*(byte *)(param_2 + (uVar7 ^ 3)) << 4;
        if (uVar7 != 0) {
          _Unwind_VRS_Pop(param_1,0,uVar7,0);
          uVar5 = uVar5 | (uVar8 << 0xc & 0x8000) >> 0xf;
          uVar7 = param_3 + 2;
          goto LAB_000c93de;
        }
      }
      break;
    case 1:
      if ((uVar8 & 0xf | 2) != 0xf) {
        unw_get_reg(param_1,uVar8 & 0xf,&local_2c);
        goto LAB_000c92ee;
      }
      break;
    case 2:
      uVar8 = (0x20 << (uVar8 & 7)) - 0x10U | (uVar8 & 8) << 0xb;
      uVar4 = 0;
      uVar2 = 0;
LAB_000c93d8:
      _Unwind_VRS_Pop(param_1,uVar4,uVar8,uVar2);
      goto LAB_000c93de;
    case 3:
      uVar2 = 9;
      switch(uVar8) {
      case 0xb0:
        goto switchD_000c9342_caseD_b0;
      case 0xb1:
        if (param_4 <= uVar7) goto switchD_000c9290_default;
        bVar1 = *(byte *)(param_2 + (uVar7 ^ 3));
        uVar7 = (uint)bVar1;
        uVar2 = 9;
        if ((uVar7 == 0) || ((bVar1 & 0xf0) != 0)) goto switchD_000c9342_caseD_b4;
        uVar4 = 0;
        uVar2 = 0;
        break;
      case 0xb2:
        uVar6 = 0;
        uVar8 = 0;
        do {
          if (param_4 <= uVar7) goto switchD_000c9290_default;
          uVar3 = uVar7 ^ 3;
          uVar7 = uVar7 + 1;
          bVar1 = *(byte *)(param_2 + uVar3);
          uVar3 = uVar8 & 0xff;
          uVar8 = uVar8 + 7;
          uVar6 = uVar6 | (bVar1 & 0x7f) << uVar3;
        } while ((bVar1 & 0x80) != 0);
        unw_get_reg(param_1,0xd,&local_2c);
        local_2c = local_2c + uVar6 * 4 + 0x204;
        unw_set_reg(param_1,0xd);
        goto LAB_000c93de;
      case 0xb3:
        uVar2 = 1;
        uVar7 = (uint)*(byte *)(param_2 + (uVar7 ^ 3));
        uVar7 = (uVar7 & 0xff0) << 0xc | (uVar7 & 0xf) + 1;
LAB_000c9246:
        uVar4 = 1;
        break;
      case 0xb4:
      case 0xb5:
      case 0xb6:
      case 0xb7:
        goto switchD_000c9342_caseD_b4;
      default:
        uVar2 = 1;
LAB_000c93d2:
        uVar4 = 1;
        uVar8 = (uVar8 & 7) + 1 | 0x80000;
        goto LAB_000c93d8;
      }
      _Unwind_VRS_Pop(param_1,uVar4,uVar7,uVar2);
      uVar7 = param_3 + 2;
LAB_000c93de:
      param_3 = uVar7;
      if (param_4 <= uVar7) goto switchD_000c9342_caseD_b0;
      goto LAB_000c9254;
    case 4:
      if ((uVar8 & 0xfe) == 200) {
        bVar1 = *(byte *)(param_2 + (uVar7 ^ 3));
        uVar7 = (uint)(bVar1 >> 4);
        if (uVar8 == 200) {
          uVar7 = bVar1 >> 4 | 0x10;
        }
        if (uVar7 + (bVar1 & 0xf) < 0x20) {
          uVar2 = 5;
          uVar7 = (bVar1 & 0xf) + 1 | uVar7 << 0x10;
          goto LAB_000c9246;
        }
      }
      break;
    case 5:
      if (-1 < (int)(uVar8 << 0x1c)) {
        uVar2 = 5;
        goto LAB_000c93d2;
      }
    }
switchD_000c9290_default:
    uVar2 = 9;
    goto switchD_000c9342_caseD_b4;
  }
LAB_000c93e8:
  unw_get_reg(param_1,0xe,&local_2c);
  unw_set_reg(param_1,0xf,local_2c);
LAB_000c93fc:
  uVar2 = 8;
switchD_000c9342_caseD_b4:
  if (**(int **)(DAT_000c9420 + 0xc940a) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
switchD_000c9342_caseD_b0:
  if (uVar5 != 0) goto LAB_000c93fc;
  goto LAB_000c93e8;
}


