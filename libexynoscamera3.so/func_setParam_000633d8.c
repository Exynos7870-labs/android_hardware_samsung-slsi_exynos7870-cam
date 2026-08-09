/* Function: setParam   @   000633d8 */
/* Signature: undefined __stdcall setParam(v4l2_streamparm param_1) */

/* android::ExynosCameraMCPipe::setParam(v4l2_streamparm) */

int android::ExynosCameraMCPipe::setParam
              (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __android_log_print(3,DAT_000634e0 + 0x63410,DAT_000634e4 + 0x633fa,
                      *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0xfc0),
                      (int)param_1 + *(int *)(*param_1 + -0xc) + 0x1ac,"setParam",0x24e);
  iVar7 = 200;
  iVar2 = *(int *)(*param_1 + -0xc);
  iVar6 = 0;
  do {
    piVar3 = *(int **)((int)param_1 + iVar6 * 4 + iVar2 + 0x78);
    if (piVar3 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar3 + 0xdc))(piVar3,&local_c);
      iVar5 = *(int *)(*param_1 + -0xc);
      uVar8 = *(undefined4 *)((int)param_1 + iVar5 + 0xfc0);
      iVar5 = (int)param_1 + iVar5 + 0x1ac;
      if (iVar2 != 0) {
        __android_log_print(6,DAT_000634e8 + 0x6349e,DAT_000634ec + 0x63492,uVar8,iVar5,"setParam",
                            599,param_1[0x594] + iVar7,iVar2);
        return iVar2;
      }
      uVar4 = (**(code **)(*param_1 + 0x84))(param_1,iVar6);
      __android_log_print(4,DAT_000634f0 + 0x634c4,
                          "[CAM_ID(%d)][%s]-INFO(%s[%d]):setParam() is succeed, Pipe(%d)",uVar8,
                          iVar5,"setParam",0x25a,uVar4);
      return 0;
    }
    iVar7 = iVar7 + 0x100;
    bVar1 = iVar6 < 0x18;
    iVar6 = iVar6 + 1;
  } while (bVar1);
  __android_log_print(6,DAT_00063534 + 0x63454,DAT_00063538 + 0x6344c,
                      *(undefined4 *)((int)param_1 + iVar2 + 0xfc0),(int)param_1 + iVar2 + 0x1ac,
                      "setParam",0x25f);
  return -0x26;
}


