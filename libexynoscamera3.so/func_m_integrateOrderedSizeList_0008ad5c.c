/* Function: m_integrateOrderedSizeList   @   0008ad5c */
/* Signature: undefined __stdcall m_integrateOrderedSizeList(int * param_1, uint param_2, int * param_3, uint param_4, int * param_5) */

/* android::ExynosCamera3MetadataConverter::m_integrateOrderedSizeList(int (*) [3], unsigned int,
   int (*) [3], unsigned int, int (*) [3]) */

undefined4
android::ExynosCamera3MetadataConverter::m_integrateOrderedSizeList
          (int *param_1,uint param_2,int *param_3,uint param_4,int *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  if (((param_1 == (int *)0x0) || (param_3 == (int *)0x0)) || (param_5 == (int *)0x0)) {
    __android_log_print(6,DAT_0008ae18 + 0x8ae06,DAT_0008ae1c + 0x8ae0a,"m_integrateOrderedSizeList"
                        ,0x10dc,param_1,param_3,param_5);
    uVar1 = 0xffffffea;
  }
  else {
    iVar7 = param_4 + param_2;
    if (iVar7 != 0) {
      piVar8 = param_5 + 1;
      uVar2 = 0;
      uVar5 = 0;
      do {
        if (uVar5 < param_2) {
          if (uVar2 < param_4) {
            piVar3 = param_3 + uVar2 * 3;
            if ((param_1[uVar5 * 3] < param_3[uVar2 * 3]) ||
               ((piVar4 = param_1 + uVar5 * 3, param_1[uVar5 * 3] <= param_3[uVar2 * 3] &&
                (piVar4[1] < piVar3[1])))) goto LAB_0008adc0;
            uVar6 = uVar5 + 1;
          }
          else {
            uVar6 = uVar5 + 1;
            piVar4 = param_1 + uVar5 * 3;
          }
        }
        else {
          piVar3 = param_3 + uVar2 * 3;
LAB_0008adc0:
          piVar4 = piVar3;
          uVar2 = uVar2 + 1;
          uVar6 = uVar5;
        }
        iVar7 = iVar7 + -1;
        piVar8[-1] = *piVar4;
        *piVar8 = piVar4[1];
        piVar8[1] = piVar4[2];
        piVar8 = piVar8 + 3;
        uVar5 = uVar6;
      } while (iVar7 != 0);
    }
    uVar1 = 0;
  }
  return uVar1;
}


