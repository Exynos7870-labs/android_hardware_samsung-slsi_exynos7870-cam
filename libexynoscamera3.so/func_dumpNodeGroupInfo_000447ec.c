/* Function: dumpNodeGroupInfo   @   000447ec */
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
    iVar2 = DAT_00044990 + 0x44822;
  }
  else {
    pcVar4 = "INFO(%s[%d]):(%s)++++++++++++++++++++ frameCount(%d)";
    uVar17 = 0x4d2;
    iVar2 = DAT_000449dc + 0x44812;
    pcVar1 = param_1;
  }
  __android_log_print(3,iVar2,pcVar4,"dumpNodeGroupInfo",uVar17,pcVar1);
  pcVar1 = (char *)0x0;
  iVar2 = DAT_00044a18 + 0x4483a;
  pEVar9 = this + 0x7e64;
  do {
    __android_log_print(4,DAT_00044a2c + 0x448b6,DAT_00044a30 + 0x448b2,"dumpNodeGroupInfo",0x4d8,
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
      __android_log_print(4,iVar2,DAT_00044a44 + 0x44906,"dumpNodeGroupInfo",0x4e7,pcVar1,iVar13,
                          uVar15,uVar16,uVar8,uVar12,uVar10,uVar11,uVar5,uVar7,uVar3,uVar17);
      iVar13 = iVar13 + 1;
      pEVar14 = pEVar14 + 0x28;
    } while (iVar13 != 5);
    if (param_1 == (char *)0x0) {
      uVar18 = 0x4f9;
      iVar13 = DAT_00044a3c + 0x44948;
      iVar6 = DAT_00044a40 + 0x4494a;
    }
    else {
      uVar18 = 0x4f7;
      iVar13 = DAT_00044a34 + 0x44936;
      iVar6 = DAT_00044a38 + 0x44938;
      pcVar4 = param_1;
    }
    __android_log_print(3,iVar13,iVar6,"dumpNodeGroupInfo",uVar18,pcVar4,iVar19,uVar15,uVar16,uVar8,
                        uVar12,uVar10,uVar11,uVar5,uVar7,uVar3,uVar17);
    pcVar1 = pcVar1 + 1;
    pEVar9 = pEVar9 + 0xf0;
  } while (pcVar1 != (char *)0x5);
  if (param_1 == (char *)0x0) {
    iVar2 = DAT_00044a1c + 0x44980;
    uVar18 = 0x4ff;
    iVar13 = DAT_00044a20 + 0x44984;
  }
  else {
    uVar18 = 0x4fd;
    iVar2 = DAT_00044a24 + 0x44972;
    iVar13 = DAT_00044a28 + 0x44974;
    pcVar4 = param_1;
  }
  __android_log_print(3,iVar2,iVar13,"dumpNodeGroupInfo",uVar18,pcVar4,iVar19,uVar15,uVar16,uVar8,
                      uVar12,uVar10,uVar11,uVar5,uVar7,uVar3,uVar17);
  return;
}


