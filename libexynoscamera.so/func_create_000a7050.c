/* Function: create   @   000a7050 */
/* Signature: undefined __stdcall create(bool param_1) */

/* android::ExynosCameraFrameFactoryFront::create(bool) */

undefined4 android::ExynosCameraFrameFactoryFront::create(bool param_1)

{
  int *piVar1;
  ExynosCameraPipeFlite *this;
  int iVar2;
  ExynosCameraMCPipe *pEVar3;
  int *piVar4;
  ExynosCameraPipeGSC *pEVar5;
  ExynosCameraPipeJpeg *this_00;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  
  piVar1 = (int *)(uint)param_1;
  piVar9 = piVar1 + 2;
  __android_log_print(4,DAT_000a74e0 + 0xa7070,DAT_000a74e4 + 0xa7076,piVar1[1],piVar9,"create",0x25
                     );
  (**(code **)(*piVar1 + 0xf0))(piVar1);
  this = operator_new(0x1158);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(this + 8),piVar1[1],(ExynosCameraParameters *)piVar1[0x15722],
             false,piVar1 + 0x5c);
  iVar2 = *(int *)(DAT_000a74e8 + 0xa70b6);
  *(int *)(this + 8) = iVar2 + 0x184;
  *(int *)this = iVar2 + 0xc;
  ExynosCameraPipeFlite::m_init(this);
  iVar2 = *(int *)(*(int *)this + -0xc);
  piVar1[0x42] = (int)(this + iVar2);
  (**(code **)(*(int *)(this + iVar2) + 0x80))(this + iVar2,0);
  (**(code **)(*(int *)piVar1[0x42] + 0x90))((int *)piVar1[0x42],"PIPE_FLITE");
  pEVar3 = operator_new(0x3318);
  piVar4 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar3,piVar1[1],(ExynosCameraParameters *)piVar1[0x15722],false,
                             (ExynosCameraDeviceInfo *)(piVar1 + 0x14de));
  iVar6 = *(int *)(*piVar4 + -0xc);
  iVar2 = (int)piVar4 + iVar6;
  piVar1[0x43] = iVar2;
  (**(code **)(*(int *)((int)piVar4 + iVar6) + 0x80))(iVar2,1);
  (**(code **)(*(int *)piVar1[0x43] + 0x90))((int *)piVar1[0x43],"PIPE_3AA");
  pEVar3 = operator_new(0x3318);
  piVar4 = (int *)ExynosCameraMCPipe::ExynosCameraMCPipe
                            (pEVar3,piVar1[1],(ExynosCameraParameters *)piVar1[0x15722],false,
                             (ExynosCameraDeviceInfo *)(piVar1 + 0x3b8a));
  iVar6 = *(int *)(*piVar4 + -0xc);
  iVar2 = (int)piVar4 + iVar6;
  piVar1[0x46] = iVar2;
  (**(code **)(*(int *)((int)piVar4 + iVar6) + 0x80))(iVar2,4);
  (**(code **)(*(int *)piVar1[0x46] + 0x90))((int *)piVar1[0x46],"PIPE_ISP");
  pEVar5 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar5 + 0x10),piVar1[1],(ExynosCameraParameters *)piVar1[0x15722]
             ,true,piVar1 + 0x21e);
  iVar6 = *(int *)(DAT_000a7510 + 0xa719c) + 0x180;
  iVar8 = *(int *)(DAT_000a7510 + 0xa719c) + 0xc;
  *(int *)(pEVar5 + 0x10) = iVar6;
  *(int *)pEVar5 = iVar8;
  ExynosCameraPipeGSC::m_init(pEVar5,piVar1 + 0x21e);
  iVar2 = *(int *)(*(int *)pEVar5 + -0xc);
  piVar1[0x54] = (int)(pEVar5 + iVar2);
  (**(code **)(*(int *)(pEVar5 + iVar2) + 0x80))(pEVar5 + iVar2,0x12);
  (**(code **)(*(int *)piVar1[0x54] + 0x90))((int *)piVar1[0x54],"PIPE_GSC");
  pEVar5 = operator_new(0x1160);
  ExynosCameraPipe::ExynosCameraPipe
            ((ExynosCameraPipe *)(pEVar5 + 0x10),piVar1[1],(ExynosCameraParameters *)piVar1[0x15722]
             ,false,piVar1 + 0x250);
  *(int *)(pEVar5 + 0x10) = iVar6;
  *(int *)pEVar5 = iVar8;
  ExynosCameraPipeGSC::m_init(pEVar5,piVar1 + 0x250);
  iVar2 = *(int *)(*(int *)pEVar5 + -0xc);
  piVar1[0x56] = (int)(pEVar5 + iVar2);
  (**(code **)(*(int *)(pEVar5 + iVar2) + 0x80))(pEVar5 + iVar2,0x14);
  (**(code **)(*(int *)piVar1[0x56] + 0x90))((int *)piVar1[0x56],"PIPE_GSC_VIDEO");
  if (*(char *)((int)piVar1 + 0x55cda) == '\0') {
    pEVar5 = operator_new(0x1160);
    ExynosCameraPipe::ExynosCameraPipe
              ((ExynosCameraPipe *)(pEVar5 + 0x10),piVar1[1],
               (ExynosCameraParameters *)piVar1[0x15722],true,piVar1 + 0x282);
    iVar2 = *(int *)(DAT_000a7530 + 0xa725e);
    *(int *)(pEVar5 + 0x10) = iVar2 + 0x180;
    *(int *)pEVar5 = iVar2 + 0xc;
    ExynosCameraPipeGSC::m_init(pEVar5,piVar1 + 0x282);
    iVar2 = *(int *)(*(int *)pEVar5 + -0xc);
    piVar1[0x58] = (int)(pEVar5 + iVar2);
    (**(code **)(*(int *)(pEVar5 + iVar2) + 0x80))(pEVar5 + iVar2,0x16);
    (**(code **)(*(int *)piVar1[0x58] + 0x90))((int *)piVar1[0x58],"PIPE_GSC_PICTURE");
    this_00 = operator_new(0x1560);
    piVar4 = (int *)ExynosCameraPipeJpeg::ExynosCameraPipeJpeg
                              (this_00,piVar1[1],(ExynosCameraParameters *)piVar1[0x15722],true,
                               piVar1 + 0x2b4);
    iVar6 = *(int *)(*piVar4 + -0xc);
    iVar2 = (int)piVar4 + iVar6;
    piVar1[0x5a] = iVar2;
    (**(code **)(*(int *)((int)piVar4 + iVar6) + 0x80))(iVar2,0x18);
    (**(code **)(*(int *)piVar1[0x5a] + 0x90))((int *)piVar1[0x5a],"PIPE_JPEG");
  }
  iVar2 = (**(code **)(*(int *)piVar1[0x42] + 8))((int *)piVar1[0x42],piVar1 + 0x2e6);
  iVar6 = piVar1[1];
  if (iVar2 < 0) {
    iVar7 = DAT_000a75d8 + 0xa73de;
    uVar10 = 0x4f;
    iVar8 = DAT_000a75d4 + 0xa73e6;
  }
  else {
    __android_log_print(3,DAT_000a7554 + 0xa72f6,"[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) created",iVar6
                        ,piVar9,"create",0);
    iVar2 = (**(code **)(*(int *)piVar1[0x46] + 8))((int *)piVar1[0x46],0);
    iVar6 = piVar1[1];
    if (iVar2 < 0) {
      iVar7 = DAT_000a75d0 + 0xa73f2;
      uVar10 = 0x58;
      iVar8 = DAT_000a75cc + 0xa73fa;
    }
    else {
      __android_log_print(3,DAT_000a7584 + 0xa731e,"[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) created",
                          iVar6,piVar9,"create",4);
      iVar2 = (**(code **)(*(int *)piVar1[0x43] + 8))((int *)piVar1[0x43],0);
      iVar6 = piVar1[1];
      if (iVar2 < 0) {
        iVar7 = DAT_000a75c8 + 0xa7406;
        uVar10 = 0x61;
        iVar8 = DAT_000a75c4 + 0xa740e;
      }
      else {
        __android_log_print(3,DAT_000a7588 + 0xa7346,"[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) created",
                            iVar6,piVar9,"create",1);
        iVar2 = (**(code **)(*(int *)piVar1[0x54] + 8))((int *)piVar1[0x54],0);
        iVar6 = piVar1[1];
        if (iVar2 < 0) {
          iVar7 = DAT_000a75c0 + 0xa741a;
          uVar10 = 0x6a;
          iVar8 = DAT_000a75bc + 0xa7422;
        }
        else {
          __android_log_print(3,DAT_000a758c + 0xa736e,"[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) created"
                              ,iVar6,piVar9,"create",0x12);
          iVar2 = (**(code **)(*(int *)piVar1[0x56] + 8))((int *)piVar1[0x56],0);
          iVar6 = piVar1[1];
          if (iVar2 < 0) {
            iVar7 = DAT_000a75b8 + 0xa742e;
            uVar10 = 0x72;
            iVar8 = DAT_000a75b4 + 0xa7436;
          }
          else {
            __android_log_print(3,DAT_000a7590 + 0xa7396,
                                "[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) created",iVar6,piVar9,"create",
                                0x14);
            if (*(char *)((int)piVar1 + 0x55cda) == '\0') {
              iVar2 = (**(code **)(*(int *)piVar1[0x58] + 8))((int *)piVar1[0x58],0);
              iVar6 = piVar1[1];
              if (iVar2 < 0) {
                iVar7 = DAT_000a75b0 + 0xa74ac;
                uVar10 = 0x7c;
                iVar8 = DAT_000a75ac + 0xa74b4;
                goto LAB_000a74c6;
              }
              __android_log_print(3,DAT_000a7594 + 0xa7458,
                                  "[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) created",iVar6,piVar9,
                                  "create",0x16);
              iVar2 = (**(code **)(*(int *)piVar1[0x5a] + 8))((int *)piVar1[0x5a],0);
              iVar6 = piVar1[1];
              if (iVar2 < 0) {
                iVar7 = DAT_000a75a8 + 0xa74c0;
                uVar10 = 0x85;
                iVar8 = DAT_000a75a4 + 0xa74c8;
                goto LAB_000a74c6;
              }
              __android_log_print(3,DAT_000a7598 + 0xa7480,
                                  "[CAM_ID(%d)][%s]-DEBUG(%s):Pipe(%d) created",iVar6,piVar9,
                                  "create",0x18);
            }
            iVar2 = (**(code **)(*(int *)piVar1[0x43] + 0x4c))((int *)piVar1[0x43],0x9a103a,1);
            if (-1 < iVar2) {
              (**(code **)(*piVar1 + 0xd4))(piVar1,1);
              return 0;
            }
            iVar6 = piVar1[1];
            iVar7 = DAT_000a75a0 + 0xa7496;
            uVar10 = 0x8f;
            iVar2 = 1;
            iVar8 = DAT_000a759c + 0xa74a0;
          }
        }
      }
    }
  }
LAB_000a74c6:
  __android_log_print(6,iVar8,iVar7,iVar6,piVar9,"create",uVar10,iVar2);
  return 0xffffffda;
}


