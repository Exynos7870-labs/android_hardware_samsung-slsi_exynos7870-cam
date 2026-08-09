/* Function: setExtControl   @   000630f8 */
/* Signature: undefined __thiscall setExtControl(ExynosCameraMCPipe * this, v4l2_ext_controls * param_1) */

/* android::ExynosCameraMCPipe::setExtControl(v4l2_ext_controls*) */

int __thiscall
android::ExynosCameraMCPipe::setExtControl(ExynosCameraMCPipe *this,v4l2_ext_controls *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  __android_log_print(3,DAT_000631fc + 0x6312c,DAT_00063200 + 0x63112,
                      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0xfc0),
                      this + *(int *)(*(int *)this + -0xc) + 0x1ac,DAT_000631f8 + 0x63122,0x220);
  iVar6 = 200;
  iVar2 = *(int *)(*(int *)this + -0xc);
  iVar7 = 0;
  do {
    piVar3 = *(int **)(this + iVar7 * 4 + iVar2 + 0x78);
    if (piVar3 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar3 + 0x7c))(piVar3,param_1);
      iVar5 = *(int *)(*(int *)this + -0xc);
      uVar8 = *(undefined4 *)(this + iVar5 + 0xfc0);
      if (iVar2 != 0) {
        __android_log_print(6,DAT_00063208 + 0x631a8,DAT_0006320c + 0x631b6,uVar8,
                            this + iVar5 + 0x1ac,DAT_00063204 + 0x631ba,0x228,
                            *(int *)(this + 0x1650) + iVar6,iVar2);
        return iVar2;
      }
      uVar4 = (**(code **)(*(int *)this + 0x84))(this,iVar7);
      __android_log_print(4,DAT_00063214 + 0x631e8,DAT_00063218 + 0x631ea,uVar8,this + iVar5 + 0x1ac
                          ,DAT_00063210 + 0x631e2,0x22c,uVar4);
      return 0;
    }
    iVar6 = iVar6 + 0x100;
    bVar1 = iVar7 < 0x18;
    iVar7 = iVar7 + 1;
  } while (bVar1);
  __android_log_print(6,DAT_00063220 + 0x63172,DAT_00063224 + 0x6316c,
                      *(undefined4 *)(this + iVar2 + 0xfc0),this + iVar2 + 0x1ac,
                      DAT_0006321c + 0x63162,0x231);
  return -0x26;
}


