/* Function: setupPipe   @   0007120c */
/* Signature: undefined __thiscall setupPipe(ExynosCameraPipeFlite * this, ExynosCameraPipeInfo * param_1, int * param_2) */

/* android::ExynosCameraPipeFlite::setupPipe(android::ExynosCameraPipeInfo*, int*) */

int __thiscall
android::ExynosCameraPipeFlite::setupPipe
          (ExynosCameraPipeFlite *this,ExynosCameraPipeInfo *param_1,int *param_2)

{
  ExynosCameraPipeFlite *pEVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  __android_log_print(3,DAT_000713bc + 0x71242,DAT_000713c0 + 0x7122c,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setupPipe",0x15c);
  if (param_2 != (int *)0x0) {
    __android_log_print(3,DAT_000713c4 + 0x7126a,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):set new sensorIds",
                        *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                        this + *(int *)(*(int *)this + -0xc) + 0x1ac,"setupPipe",0x165);
    iVar4 = 0;
    do {
      *(int *)(this + iVar4 * 4 + *(int *)(*(int *)this + -0xc) + 0x140) = param_2[iVar4];
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x19);
  }
  pEVar1 = this + *(int *)(*(int *)this + -0xc);
  iVar4 = (**(code **)(*(int *)pEVar1 + 0x108))(pEVar1,pEVar1 + 0x78,pEVar1 + 0xdc,pEVar1 + 0x140);
  if (iVar4 < 0) {
    pcVar5 = (char *)(DAT_00071448 + 0x7136a);
    pEVar1 = this + *(int *)(*(int *)this + -0xc);
    uVar8 = *(undefined4 *)(pEVar1 + 0xfc0);
    uVar9 = 0x16d;
    iVar2 = DAT_00071444 + 0x71380;
  }
  else {
    if ((param_1 == (ExynosCameraPipeInfo *)0x0) ||
       (iVar4 = (**(code **)(*(int *)this + 0x20))(this,param_1), -1 < iVar4)) {
      iVar2 = *(int *)(*(int *)this + -0xc);
      if (*(int *)(this + iVar2 + 0xfc8) != 0) {
        uVar6 = 0;
        do {
          *(undefined4 *)(this + uVar6 * 4 + iVar2 + 0x2b8) = 0;
          uVar6 = uVar6 + 1;
          iVar2 = *(int *)(*(int *)this + -0xc);
        } while (uVar6 < *(uint *)(this + iVar2 + 0xfc8));
      }
      iVar4 = 0;
      *(undefined4 *)(this + iVar2 + 0xfb8) = 0;
      iVar7 = **(int **)(this + *(int *)(*(int *)this + -0xc) + 0x74);
      iVar2 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))();
      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc4) =
           *(undefined4 *)(iVar7 + iVar2 * 4);
      pEVar1 = this + *(int *)(*(int *)this + -0xc);
      uVar8 = *(undefined4 *)(pEVar1 + 0xfc0);
      iVar7 = (**(code **)(*(int *)(this + *(int *)(*(int *)this + -0xc)) + 0x84))(pEVar1);
      uVar9 = 0x17f;
      uVar3 = 4;
      pcVar5 = (char *)(DAT_00071440 + 0x71358);
      iVar2 = DAT_0007143c + 0x7135a;
      goto LAB_000713a4;
    }
    pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): m_setPipeInfo fail, ret(%d)";
    pEVar1 = this + *(int *)(*(int *)this + -0xc);
    uVar8 = *(undefined4 *)(pEVar1 + 0xfc0);
    uVar9 = 0x174;
    iVar2 = DAT_000713fc + 0x713a4;
  }
  uVar3 = 6;
  iVar7 = iVar4;
LAB_000713a4:
  __android_log_print(uVar3,iVar2,pcVar5,uVar8,pEVar1 + 0x1ac,"setupPipe",uVar9,iVar7);
  return iVar4;
}


