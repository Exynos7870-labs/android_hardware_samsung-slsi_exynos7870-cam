/* Function: convertingYUYVtoRGB888   @   0004cf64 */
/* Signature: undefined __stdcall convertingYUYVtoRGB888(char * param_1, char * param_2, int param_3, int param_4) */

/* android::convertingYUYVtoRGB888(char*, char*, int, int) */

void android::convertingYUYVtoRGB888(char *param_1,char *param_2,int param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  int local_2c;
  byte *local_28;
  
  if (0 < param_4) {
    local_28 = (byte *)(param_2 + 1);
    local_2c = 0;
    do {
      if (1 < param_3) {
        pcVar6 = param_1 + ((local_2c * param_3) / 2) * 6 + 5;
        pbVar7 = local_28;
        iVar9 = param_3 / 2;
        do {
          iVar5 = (short)(ushort)pbVar7[-1] * 0x12a + -0x1220;
          sVar2 = pbVar7[2] - 0x80;
          bVar1 = pbVar7[1];
          iVar8 = *pbVar7 - 0x80;
          iVar4 = sVar2 * 0x199 + iVar5 >> 8;
          if (iVar4 < 0) {
            cVar3 = '\0';
          }
          else {
            if (0xff < iVar4) {
              iVar4 = -1;
            }
            cVar3 = (char)iVar4;
          }
          pcVar6[-5] = cVar3;
          iVar4 = sVar2 * -0xd0 + (short)iVar8 * -100 + iVar5 >> 8;
          if (iVar4 < 0) {
            cVar3 = '\0';
          }
          else {
            if (0xff < iVar4) {
              iVar4 = -1;
            }
            cVar3 = (char)iVar4;
          }
          pcVar6[-4] = cVar3;
          iVar4 = iVar5 + iVar8 * 0x204 >> 8;
          if (iVar4 < 0) {
            cVar3 = '\0';
          }
          else {
            if (0xff < iVar4) {
              iVar4 = -1;
            }
            cVar3 = (char)iVar4;
          }
          pcVar6[-3] = cVar3;
          iVar5 = (short)(ushort)bVar1 * 0x12a + -0x1220;
          iVar4 = iVar5 + sVar2 * 0x199 >> 8;
          if (iVar4 < 0) {
            cVar3 = '\0';
          }
          else {
            if (0xff < iVar4) {
              iVar4 = -1;
            }
            cVar3 = (char)iVar4;
          }
          pcVar6[-2] = cVar3;
          iVar4 = iVar5 + (short)iVar8 * -100 + sVar2 * -0xd0 >> 8;
          if (iVar4 < 0) {
            cVar3 = '\0';
          }
          else {
            if (0xff < iVar4) {
              iVar4 = -1;
            }
            cVar3 = (char)iVar4;
          }
          pcVar6[-1] = cVar3;
          iVar4 = iVar5 + iVar8 * 0x204 >> 8;
          if (iVar4 < 0) {
            cVar3 = '\0';
          }
          else {
            if (0xff < iVar4) {
              iVar4 = -1;
            }
            cVar3 = (char)iVar4;
          }
          *pcVar6 = cVar3;
          pbVar7 = pbVar7 + 4;
          iVar9 = iVar9 + -1;
          pcVar6 = pcVar6 + 6;
        } while (iVar9 != 0);
      }
      local_28 = local_28 + param_3 * 2;
      local_2c = local_2c + 1;
    } while (local_2c != param_4);
  }
  return;
}


