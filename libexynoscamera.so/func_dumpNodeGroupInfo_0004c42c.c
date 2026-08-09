/* Function: dumpNodeGroupInfo   @   0004c42c */
/* Signature: undefined __thiscall dumpNodeGroupInfo(ExynosCameraFrame * this, char * param_1) */

/* android::ExynosCameraFrame::dumpNodeGroupInfo(char const*) */

void __thiscall android::ExynosCameraFrame::dumpNodeGroupInfo(ExynosCameraFrame *this,char *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ExynosCameraFrame *pEVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  ExynosCameraFrame *pEVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int iVar19;
  
  pcVar1 = *(char **)(this + 0x14);
  if (param_1 == (char *)0x0) {
    pcVar4 = "INFO(%s[%d]):()++++++++++++++++++++ frameCount(%d)";
    uVar17 = 0x4d4;
    iVar2 = DAT_0004c5d0 + 0x4c462;
  }
  else {
    pcVar4 = "INFO(%s[%d]):(%s)++++++++++++++++++++ frameCount(%d)";
    uVar17 = 0x4d2;
    iVar2 = DAT_0004c61c + 0x4c452;
    pcVar1 = param_1;
  }
  __android_log_print(3,iVar2,pcVar4,"dumpNodeGroupInfo",uVar17,pcVar1);
  pcVar1 = (char *)0x0;
  iVar2 = DAT_0004c658 + 0x4c47a;
  pEVar9 = this + 0x7e64;
  do {
    __android_log_print(4,DAT_0004c66c + 0x4c4f6,DAT_0004c670 + 0x4c4f2,"dumpNodeGroupInfo",0x4d8,
                        pcVar1,*(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e30),
                        *(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e34),
                        *(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e38),
                        *(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e3c),
                        *(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e40),
                        *(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e44),
                        *(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e48),
                        *(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e4c),
                        *(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e2c),
                        *(undefined4 *)(this + (int)pcVar1 * 0xf0 + 0x7e28));
    iVar13 = 0;
    pEVar14 = pEVar9;
    do {
      uVar17 = *(undefined4 *)(pEVar14 + -0x14);
      uVar3 = *(undefined4 *)(pEVar14 + -0x10);
      uVar15 = *(undefined4 *)(pEVar14 + -0xc);
      uVar16 = *(undefined4 *)(pEVar14 + -8);
      uVar8 = *(undefined4 *)(pEVar14 + -4);
      uVar12 = *(undefined4 *)pEVar14;
      uVar10 = *(undefined4 *)(pEVar14 + 4);
      uVar11 = *(undefined4 *)(pEVar14 + 8);
      uVar5 = *(undefined4 *)(pEVar14 + 0xc);
      uVar7 = *(undefined4 *)(pEVar14 + 0x10);
      pcVar4 = pcVar1;
      iVar19 = iVar13;
      __android_log_print(4,iVar2,DAT_0004c684 + 0x4c546,"dumpNodeGroupInfo",0x4e7,pcVar1,iVar13,
                          uVar15,uVar16,uVar8,uVar12,uVar10,uVar11,uVar5,uVar7,uVar3,uVar17);
      iVar13 = iVar13 + 1;
      pEVar14 = pEVar14 + 0x28;
    } while (iVar13 != 5);
    if (param_1 == (char *)0x0) {
      uVar18 = 0x4f9;
      iVar13 = DAT_0004c67c + 0x4c588;
      iVar6 = DAT_0004c680 + 0x4c58a;
    }
    else {
      uVar18 = 0x4f7;
      iVar13 = DAT_0004c674 + 0x4c576;
      iVar6 = DAT_0004c678 + 0x4c578;
      pcVar4 = param_1;
    }
    __android_log_print(3,iVar13,iVar6,"dumpNodeGroupInfo",uVar18,pcVar4,iVar19,uVar15,uVar16,uVar8,
                        uVar12,uVar10,uVar11,uVar5,uVar7,uVar3,uVar17);
    pcVar1 = pcVar1 + 1;
    pEVar9 = pEVar9 + 0xf0;
  } while (pcVar1 != (char *)0x5);
  if (param_1 == (char *)0x0) {
    iVar2 = DAT_0004c65c + 0x4c5c0;
    uVar18 = 0x4ff;
    iVar13 = DAT_0004c660 + 0x4c5c4;
  }
  else {
    uVar18 = 0x4fd;
    iVar2 = DAT_0004c664 + 0x4c5b2;
    iVar13 = DAT_0004c668 + 0x4c5b4;
    pcVar4 = param_1;
  }
  __android_log_print(3,iVar2,iVar13,"dumpNodeGroupInfo",uVar18,pcVar4,iVar19,uVar15,uVar16,uVar8,
                      uVar12,uVar10,uVar11,uVar5,uVar7,uVar3,uVar17);
  return;
}


