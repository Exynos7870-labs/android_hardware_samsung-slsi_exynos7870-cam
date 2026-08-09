/* Function: create   @   000a3758 */
/* Signature: undefined __stdcall create(bool param_1) */

/* android::ExynosCameraFrameReprocessingFactory::create(bool) */

undefined4 android::ExynosCameraFrameReprocessingFactory::create(bool param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  piVar1 = (int *)(uint)param_1;
  piVar7 = piVar1 + 2;
  __android_log_print(4,DAT_000a3a5c + 0xa3772,DAT_000a3a60 + 0xa3778,piVar1[1],piVar7,"create",0x27
                     );
  (**(code **)(*piVar1 + 0xf0))(piVar1);
  (**(code **)(*piVar1 + 0x100))(piVar1);
  iVar2 = (**(code **)(*(int *)piVar1[0x43] + 8))((int *)piVar1[0x43],0);
  iVar6 = piVar1[1];
  if (iVar2 == 0) {
    uVar8 = (**(code **)(*(int *)piVar1[0x43] + 0x94))();
    __android_log_print(3,DAT_000a3aa0 + 0xa37da,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",
                        iVar6,piVar7,"create",0x37,uVar8,0xc9);
    iVar2 = (**(code **)(*(int *)piVar1[0x46] + 8))((int *)piVar1[0x46],0);
    iVar6 = piVar1[1];
    if (iVar2 == 0) {
      uVar8 = (**(code **)(*(int *)piVar1[0x46] + 0x94))();
      __android_log_print(3,DAT_000a3adc + 0xa3826,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",
                          iVar6,piVar7,"create",0x41,uVar8,0xcc);
      iVar2 = (**(code **)(*(int *)piVar1[0x49] + 8))((int *)piVar1[0x49],0);
      iVar6 = piVar1[1];
      if (iVar2 == 0) {
        uVar8 = (**(code **)(*(int *)piVar1[0x49] + 0x94))();
        __android_log_print(3,DAT_000a3ae8 + 0xa3872,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created"
                            ,iVar6,piVar7,"create",0x4b,uVar8,0xcf);
        iVar2 = (**(code **)(*(int *)piVar1[0x51] + 8))((int *)piVar1[0x51],0);
        iVar6 = piVar1[1];
        if (iVar2 == 0) {
          uVar8 = (**(code **)(*(int *)piVar1[0x51] + 0x94))();
          __android_log_print(3,DAT_000a3af4 + 0xa38be,
                              "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",iVar6,piVar7,"create",
                              0x55,uVar8,0xd7);
          iVar2 = (**(code **)(*(int *)piVar1[0x53] + 8))((int *)piVar1[0x53],0);
          iVar6 = piVar1[1];
          if (iVar2 == 0) {
            uVar8 = (**(code **)(*(int *)piVar1[0x53] + 0x94))();
            iVar2 = DAT_000a3b00 + 0xa3910;
            uVar9 = 0xd9;
            __android_log_print(3,iVar2,"[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",iVar6,piVar7
                                ,"create",0x5f,uVar8,0xd9);
            __android_log_print(3,iVar2,DAT_000a3b04 + 0xa392c,piVar1[1],piVar7,"create",0x19);
            iVar2 = (**(code **)(*(int *)piVar1[0x5b] + 8))((int *)piVar1[0x5b],0);
            iVar6 = piVar1[1];
            if (iVar2 < 0) {
              pcVar5 = (char *)(DAT_000a3b28 + 0xa39ac);
              uVar8 = 0x66;
              iVar4 = DAT_000a3b24 + 0xa39b6;
            }
            else {
              __android_log_print(3,DAT_000a3b08 + 0xa3954,DAT_000a3b0c + 0xa395a,iVar6,piVar7,
                                  "create",0x19,uVar8,uVar9);
              if (((char)piVar1[0x15739] == '\0') ||
                 (iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                                    ((ExynosCamera1Parameters *)piVar1[0x15722]), iVar2 == 1)) {
                iVar2 = (**(code **)(*(int *)piVar1[0x54] + 8))((int *)piVar1[0x54],0);
                iVar6 = piVar1[1];
                if (iVar2 != 0) {
                  pcVar5 = (char *)(DAT_000a3b14 + 0xa3998);
                  uVar8 = 0x72;
                  iVar4 = DAT_000a3b10 + 0xa39a0;
                  goto LAB_000a38e6;
                }
                uVar8 = (**(code **)(*(int *)piVar1[0x54] + 0x94))();
                __android_log_print(3,DAT_000a3b18 + 0xa39e0,
                                    "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):%s(%d) created",iVar6,piVar7,
                                    "create",0x77,uVar8,0xda);
              }
              iVar2 = ExynosCamera1Parameters::getPerFrameInfoReprocessingPure3AA
                                ((ExynosCamera1Parameters *)piVar1[0x15722]);
              iVar4 = 4;
              if (iVar2 != 0) {
                iVar4 = 0x1c;
              }
              piVar3 = *(int **)((int)piVar1 + iVar4 + 0x108);
              iVar2 = (**(code **)(*piVar3 + 0x4c))(piVar3,0x9a103a,1);
              if (iVar2 == 0) {
                (**(code **)(*piVar1 + 0xd4))(piVar1,1);
                return 0;
              }
              iVar6 = piVar1[1];
              iVar2 = (**(code **)(**(int **)((int)piVar1 + iVar4 + 0x108) + 0x94))();
              pcVar5 = (char *)(DAT_000a3b20 + 0xa3a34);
              uVar8 = 0x83;
              iVar4 = DAT_000a3b1c + 0xa3a42;
            }
          }
          else {
            pcVar5 = (char *)(DAT_000a3afc + 0xa38dc);
            uVar8 = 0x5a;
            iVar4 = DAT_000a3af8 + 0xa38e4;
          }
        }
        else {
          pcVar5 = (char *)(DAT_000a3af0 + 0xa3890);
          uVar8 = 0x50;
          iVar4 = DAT_000a3aec + 0xa3898;
        }
      }
      else {
        pcVar5 = (char *)(DAT_000a3ae4 + 0xa3844);
        uVar8 = 0x46;
        iVar4 = DAT_000a3ae0 + 0xa384c;
      }
    }
    else {
      pcVar5 = (char *)(DAT_000a3ad8 + 0xa37f8);
      uVar8 = 0x3c;
      iVar4 = DAT_000a3ad4 + 0xa3800;
    }
  }
  else {
    pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):3AA create fail, ret(%d)";
    uVar8 = 0x32;
    iVar4 = DAT_000a3a64 + 0xa37b4;
  }
LAB_000a38e6:
  __android_log_print(6,iVar4,pcVar5,iVar6,piVar7,"create",uVar8,iVar2);
  return 0xffffffda;
}


