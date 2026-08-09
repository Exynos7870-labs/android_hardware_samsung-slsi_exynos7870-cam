/* Function: create   @   000b2478 */
/* Signature: undefined __stdcall create(bool param_1) */

/* android::ExynosCamera3FrameReprocessingFactory::create(bool) */

undefined4 android::ExynosCamera3FrameReprocessingFactory::create(bool param_1)

{
  int *piVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  piVar1 = (int *)(uint)param_1;
  piVar7 = piVar1 + 2;
  __android_log_print(4,DAT_000b2728 + 0xb2492,DAT_000b272c + 0xb2498,piVar1[1],piVar7,"create",0x27
                     );
  (**(code **)(*piVar1 + 0xf0))(piVar1);
  (**(code **)(*piVar1 + 0x100))(piVar1);
  pcVar2 = (char *)(**(code **)(*(int *)piVar1[0x43] + 8))((int *)piVar1[0x43],0);
  iVar6 = piVar1[1];
  if (pcVar2 == (char *)0x0) {
    uVar8 = (**(code **)(*(int *)piVar1[0x43] + 0x94))();
    __android_log_print(3,DAT_000b276c + 0xb24fa,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",
                        iVar6,piVar7,"create",0x37,uVar8,0xc9);
    pcVar2 = (char *)(**(code **)(*(int *)piVar1[0x46] + 8))((int *)piVar1[0x46],0);
    iVar6 = piVar1[1];
    if (pcVar2 == (char *)0x0) {
      uVar8 = (**(code **)(*(int *)piVar1[0x46] + 0x94))();
      __android_log_print(3,DAT_000b27a8 + 0xb2546,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",
                          iVar6,piVar7,"create",0x41,uVar8,0xcc);
      pcVar2 = (char *)(**(code **)(*(int *)piVar1[0x49] + 8))((int *)piVar1[0x49],0);
      iVar6 = piVar1[1];
      if (pcVar2 == (char *)0x0) {
        uVar8 = (**(code **)(*(int *)piVar1[0x49] + 0x94))();
        __android_log_print(3,DAT_000b27b4 + 0xb2592,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created"
                            ,iVar6,piVar7,"create",0x4b,uVar8,0xcf);
        pcVar2 = (char *)(**(code **)(*(int *)piVar1[0x51] + 8))((int *)piVar1[0x51],0);
        iVar6 = piVar1[1];
        if (pcVar2 == (char *)0x0) {
          uVar8 = (**(code **)(*(int *)piVar1[0x51] + 0x94))();
          __android_log_print(3,DAT_000b27c0 + 0xb25de,
                              "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",iVar6,piVar7,"create",
                              0x55,uVar8,0xd7);
          pcVar2 = (char *)(**(code **)(*(int *)piVar1[0x53] + 8))((int *)piVar1[0x53],0);
          iVar6 = piVar1[1];
          if (pcVar2 == (char *)0x0) {
            uVar8 = (**(code **)(*(int *)piVar1[0x53] + 0x94))();
            __android_log_print(3,DAT_000b27cc + 0xb262a,
                                "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",iVar6,piVar7,
                                "create",0x5f,uVar8,0xd9);
            if ((*(char *)((int)piVar1 + 0x4beb1) == '\0') ||
               (iVar6 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                                  ((ExynosCamera3Parameters *)piVar1[0x12f92]), iVar6 == 1)) {
              pcVar2 = (char *)(**(code **)(*(int *)piVar1[0x54] + 8))((int *)piVar1[0x54],0);
              iVar6 = piVar1[1];
              if (pcVar2 != (char *)0x0) {
                pcVar5 = (char *)(DAT_000b27d4 + 0xb2666);
                uVar8 = 0x66;
                iVar4 = DAT_000b27d0 + 0xb266e;
                goto LAB_000b2670;
              }
              uVar8 = (**(code **)(*(int *)piVar1[0x54] + 0x94))();
              __android_log_print(3,DAT_000b27d8 + 0xb26a8,
                                  "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",iVar6,piVar7,
                                  "create",0x6b,uVar8,0xda);
            }
            iVar6 = ExynosCamera3Parameters::getPerFrameInfoReprocessingPure3AA
                              ((ExynosCamera3Parameters *)piVar1[0x12f92]);
            iVar4 = 4;
            if (iVar6 != 0) {
              iVar4 = 0x1c;
            }
            piVar3 = *(int **)((int)piVar1 + iVar4 + 0x108);
            iVar6 = (**(code **)(*piVar3 + 0x4c))(piVar3,0x9a103a,1);
            if (iVar6 == 0) {
              (**(code **)(*piVar1 + 0xd4))(piVar1,1);
              return 0;
            }
            iVar6 = piVar1[1];
            (**(code **)(**(int **)((int)piVar1 + iVar4 + 0x108) + 0x94))();
            pcVar5 = (char *)(DAT_000b27e0 + 0xb26fc);
            uVar8 = 0x77;
            pcVar2 = "create";
            iVar4 = DAT_000b27dc + 0xb270e;
          }
          else {
            pcVar5 = (char *)(DAT_000b27c8 + 0xb25fc);
            uVar8 = 0x5a;
            iVar4 = DAT_000b27c4 + 0xb2604;
          }
        }
        else {
          pcVar5 = (char *)(DAT_000b27bc + 0xb25b0);
          uVar8 = 0x50;
          iVar4 = DAT_000b27b8 + 0xb25b8;
        }
      }
      else {
        pcVar5 = (char *)(DAT_000b27b0 + 0xb2564);
        uVar8 = 0x46;
        iVar4 = DAT_000b27ac + 0xb256c;
      }
    }
    else {
      pcVar5 = (char *)(DAT_000b27a4 + 0xb2518);
      uVar8 = 0x3c;
      iVar4 = DAT_000b27a0 + 0xb2520;
    }
  }
  else {
    pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):3AA create fail, ret(%d)";
    uVar8 = 0x32;
    iVar4 = DAT_000b2730 + 0xb24d4;
  }
LAB_000b2670:
  __android_log_print(6,iVar4,pcVar5,iVar6,piVar7,"create",uVar8,pcVar2);
  return 0xffffffda;
}


