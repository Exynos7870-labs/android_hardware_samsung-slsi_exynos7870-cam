/* Function: setupPipe   @   0006c2cc */
/* Signature: undefined __thiscall setupPipe(ExynosCameraPipe * this, ExynosCameraPipeInfo * param_1, int * param_2) */

/* android::ExynosCameraPipe::setupPipe(android::ExynosCameraPipeInfo*, int*) */

int __thiscall
android::ExynosCameraPipe::setupPipe
          (ExynosCameraPipe *this,ExynosCameraPipeInfo *param_1,int *param_2)

{
  ExynosCameraPipe *pEVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  ExynosCameraPipe *pEVar11;
  undefined4 uVar12;
  
  pEVar11 = this + 0x1ac;
  __android_log_print(3,DAT_0006c40c + 0x6c2f0,DAT_0006c410 + 0x6c2f2,*(undefined4 *)(this + 0xfc0),
                      pEVar11,DAT_0006c408 + 0x6c2ec,0xbc);
  if (param_2 != (int *)0x0) {
    __android_log_print(3,DAT_0006c418 + 0x6c312,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):set new sensorIds",
                        *(undefined4 *)(this + 0xfc0),pEVar11,DAT_0006c414 + 0x6c30c,0xc3);
    iVar5 = 0;
    do {
      *(int *)(this + iVar5 * 4 + 0x140) = param_2[iVar5];
      iVar5 = iVar5 + 1;
    } while (iVar5 != 0x19);
  }
  iVar5 = (**(code **)(*(int *)this + 0x108))(this,this + 0x78,this + 0xdc,this + 0x140);
  if (iVar5 < 0) {
    uVar10 = *(undefined4 *)(this + 0xfc0);
    uVar12 = 0xcb;
    iVar3 = DAT_0006c4a0 + 0x6c3dc;
    iVar6 = DAT_0006c4a4 + 0x6c3e2;
    pcVar7 = (char *)(DAT_0006c4a8 + 0x6c3e4);
  }
  else {
    if ((param_1 == (ExynosCameraPipeInfo *)0x0) ||
       (iVar5 = (**(code **)(*(int *)this + 0x10c))(this,param_1), -1 < iVar5)) {
      uVar9 = *(uint *)(this + 0xfc8);
      pEVar1 = this + 0x338;
      iVar5 = 0;
      do {
        if (uVar9 == 0) {
          uVar9 = 0;
        }
        else {
          uVar8 = 0;
          do {
            *(undefined4 *)(this + uVar8 * 4 + 0x2b8) = 0;
            *(undefined4 *)(pEVar1 + uVar8 * 4) = 0;
            uVar8 = uVar8 + 1;
            uVar9 = *(uint *)(this + 0xfc8);
          } while (uVar8 < uVar9);
        }
        iVar5 = iVar5 + 1;
        pEVar1 = pEVar1 + 0x80;
      } while (iVar5 != 0x19);
      iVar5 = 0;
      uVar10 = *(undefined4 *)(this + 0xfc0);
      *(undefined4 *)(this + 0xfc4) = 0;
      *(undefined4 *)(this + 0xfb8) = 0;
      iVar2 = (**(code **)(*(int *)this + 0x84))(this);
      pcVar7 = (char *)(DAT_0006c49c + 0x6c3b8);
      uVar12 = 0xe1;
      iVar3 = DAT_0006c494 + 0x6c3c0;
      iVar6 = DAT_0006c498 + 0x6c3c6;
      uVar4 = 4;
      goto LAB_0006c3fe;
    }
    uVar10 = *(undefined4 *)(this + 0xfc0);
    pcVar7 = "[CAM_ID(%d)][%s]-ERR(%s[%d]): m_setPipeInfo fail, ret(%d)";
    iVar6 = DAT_0006c454 + 0x6c3f4;
    uVar12 = 0xd2;
    iVar3 = DAT_0006c450 + 0x6c3fa;
  }
  uVar4 = 6;
  iVar2 = iVar5;
LAB_0006c3fe:
  __android_log_print(uVar4,iVar6,pcVar7,uVar10,pEVar11,iVar3,uVar12,iVar2);
  return iVar5;
}


