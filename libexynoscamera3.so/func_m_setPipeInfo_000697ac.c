/* Function: m_setPipeInfo   @   000697ac */
/* Signature: undefined __thiscall m_setPipeInfo(ExynosCameraMCPipe * this, ExynosCameraPipeInfo * param_1) */

/* android::ExynosCameraMCPipe::m_setPipeInfo(android::ExynosCameraPipeInfo*) */

void __thiscall
android::ExynosCameraMCPipe::m_setPipeInfo(ExynosCameraMCPipe *this,ExynosCameraPipeInfo *param_1)

{
  bool bVar1;
  ExynosCameraMCPipe *pEVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ExynosCameraPipeInfo *pEVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  uint local_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_000699e0 + 0x697c0);
  __android_log_print(3,DAT_000699f4 + 0x697e8,DAT_000699f8 + 0x697ca,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setPipeInfo",0xb48);
  local_2c = 2;
  if (param_1 == (ExynosCameraPipeInfo *)0x0) {
    iVar9 = DAT_00069a18 + 0x69920;
    uVar7 = *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0);
    pEVar2 = this + *(int *)(*(int *)this + -0xc) + 0x1ac;
    uVar11 = 0xb4e;
    iVar6 = DAT_00069a14 + 0x69934;
LAB_00069932:
    __android_log_print(6,iVar6,iVar9,uVar7,pEVar2,"m_setPipeInfo",uVar11);
  }
  else {
    pEVar2 = this + 0x1650;
    iVar10 = -200;
    iVar9 = 0xdb8;
    iVar6 = 0;
    pEVar8 = param_1;
    do {
      iVar3 = *(int *)(*(int *)this + -0xc);
      if (*(int *)(this + iVar6 * 4 + iVar3 + 0x78) != 0) {
        iVar4 = *(int *)(pEVar8 + 0x10);
        if (0 < iVar4) {
          iVar4 = *(int *)(pEVar8 + 0x14);
        }
        if (0 < iVar4) {
          if (iVar6 == 0) {
            if (*(int *)(param_1 + 0x20) != 10) {
              uVar7 = *(undefined4 *)(this + iVar3 + 0xfc0);
              pEVar2 = this + iVar3 + 0x1ac;
              uVar11 = 0xb5a;
              iVar6 = DAT_00069a04 + 0x699ba;
              iVar9 = DAT_00069a08 + 0x699bc;
              goto LAB_00069932;
            }
          }
          else if (((0 < iVar6) &&
                   (*(int *)((int)&__DT_SYMTAB[0x1c].st_name + *(int *)pEVar2 + iVar6 * 4) != 2)) &&
                  (*(int *)(pEVar8 + 0x20) != 9)) {
            uVar7 = *(undefined4 *)(this + iVar3 + 0xfc0);
            pEVar2 = this + iVar3 + 0x1ac;
            uVar11 = 0xb63;
            iVar9 = DAT_00069a00 + 0x699de;
            iVar6 = (int)&DAT_000699e0 + DAT_000699fc;
            goto LAB_00069932;
          }
          local_30 = 0;
          getYuvFormatInfo(*(uint *)(pEVar8 + 0x18),&local_30,&local_2c);
          local_2c = local_2c + 1;
          iVar3 = *(int *)this;
          if (((*(int *)(this + *(int *)(iVar3 + -0xc) + 0xfd0) == 0) &&
              (uVar5 = *(int *)(*(int *)pEVar2 + iVar6 * 4) - 0x98, uVar5 < 0x17)) &&
             ((1 << (uVar5 & 0xff) & 0x7c0001U) != 0)) {
            local_38 = 0;
            uStack_34 = 0;
            (**(code **)(**(int **)(this + *(int *)(iVar3 + -0xc) + 4) + 0xac))
                      (*(int **)(this + *(int *)(iVar3 + -0xc) + 4),
                       *(int *)(this + *(int *)(iVar3 + -0xc) + 0xfd0) != 0,&uStack_34,&local_38);
            iVar3 = *(int *)this;
            uVar7 = local_38;
          }
          else {
            local_2c = 2;
            uVar7 = 0;
          }
          iVar3 = (**(code **)(iVar3 + 0x114))
                            (this,*(undefined4 *)(this + iVar6 * 4 + *(int *)(iVar3 + -0xc) + 0x78),
                             pEVar8,local_2c,uVar7,0);
          if (iVar3 != 0) {
            __android_log_print(6,DAT_00069a0c + 0x6997a,DAT_00069a10 + 0x6997c,
                                *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                                this + *(int *)(*(int *)this + -0xc) + 0x1ac,"m_setPipeInfo",0xb91,
                                *(undefined4 *)(pEVar8 + 0x10),*(undefined4 *)(pEVar8 + 0x14),
                                *(undefined4 *)(pEVar8 + 0x1c),*(int *)pEVar2 - iVar10,iVar3);
            break;
          }
          *(undefined4 *)(this + iVar6 * 4 + 0xd54) = *(undefined4 *)(pEVar8 + 0x1c);
          ExynosCameraPerframeNodeGroupInfo::operator=
                    ((ExynosCameraPerframeNodeGroupInfo *)(this + iVar9),
                     (ExynosCameraPerframeNodeGroupInfo *)(pEVar8 + 0x30));
        }
      }
      iVar9 = iVar9 + 0x4c;
      pEVar8 = pEVar8 + 0x90;
      iVar10 = iVar10 + -0x100;
      bVar1 = iVar6 < 0x11;
      iVar6 = iVar6 + 1;
    } while (bVar1);
  }
  iVar6 = **(int **)(DAT_00069a1c + 0x69986) - local_28;
  if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}


