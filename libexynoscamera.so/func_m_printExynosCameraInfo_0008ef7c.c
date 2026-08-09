/* Function: m_printExynosCameraInfo   @   0008ef7c */
/* Signature: undefined __thiscall m_printExynosCameraInfo(ExynosCamera * this, char * param_1) */

/* android::ExynosCamera::m_printExynosCameraInfo(char const*) */

void __thiscall android::ExynosCamera::m_printExynosCameraInfo(ExynosCamera *this,char *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ExynosCamera *pEVar6;
  undefined4 uVar7;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int local_30;
  int iStack_2c;
  int local_28;
  
  uStack_6c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_68 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_64 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  pEVar6 = this + 0x78;
  iVar5 = DAT_0008f630 + 0x8efa6;
  local_28 = **(int **)(DAT_0008f614 + 0x8ef92);
  iVar4 = DAT_0008f634 + 0x8efaa;
  local_30 = 0;
  iStack_2c = 0;
  local_50 = 0;
  local_70 = 0;
  uStack_60 = uStack_6c;
  uStack_5c = local_68;
  uStack_58 = local_64;
  uStack_4c = uStack_6c;
  local_48 = local_68;
  local_44 = local_64;
  uStack_40 = uStack_6c;
  uStack_3c = local_68;
  uStack_38 = local_64;
  __android_log_print(3,iVar5,iVar4,*(undefined4 *)(this + 0x68),pEVar6,"m_printExynosCameraInfo",
                      0x1349);
  __android_log_print(3,iVar5,DAT_0008f638 + 0x8eff6,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x134a,param_1);
  __android_log_print(3,iVar5,iVar4,*(undefined4 *)(this + 0x68),pEVar6,"m_printExynosCameraInfo",
                      0x134b);
  __android_log_print(3,iVar5,DAT_0008f63c + 0x8f028,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x134d);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x114))();
  __android_log_print(3,iVar5,DAT_0008f640 + 0x8f04c,uVar3,pEVar6,"m_printExynosCameraInfo",0x134e,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x10c))();
  __android_log_print(3,iVar5,DAT_0008f644 + 0x8f074,uVar3,pEVar6,"m_printExynosCameraInfo",0x134f,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = ExynosCamera1Parameters::getScalableSensorMode(*(ExynosCamera1Parameters **)(this + 0x2c))
  ;
  __android_log_print(3,iVar5,DAT_0008f648 + 0x8f098,uVar3,pEVar6,"m_printExynosCameraInfo",0x1350,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xa0))();
  __android_log_print(3,iVar5,DAT_0008f64c + 0x8f0c0,uVar3,pEVar6,"m_printExynosCameraInfo",0x1351,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = ExynosCamera1Parameters::getEffectRecordingHint
                    (*(ExynosCamera1Parameters **)(this + 0x2c));
  __android_log_print(3,iVar5,DAT_0008f650 + 0x8f0e4,uVar3,pEVar6,"m_printExynosCameraInfo",0x1352,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = ExynosCamera1Parameters::getDualRecordingHint(*(ExynosCamera1Parameters **)(this + 0x2c));
  __android_log_print(3,iVar5,DAT_0008f654 + 0x8f108,uVar3,pEVar6,"m_printExynosCameraInfo",0x1353,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = ExynosCamera1Parameters::getAdaptiveCSCRecording
                    (*(ExynosCamera1Parameters **)(this + 0x2c));
  __android_log_print(3,iVar5,DAT_0008f658 + 0x8f12c,uVar3,pEVar6,"m_printExynosCameraInfo",0x1354,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = ExynosCamera1Parameters::doCscRecording(*(ExynosCamera1Parameters **)(this + 0x2c));
  __android_log_print(3,iVar5,DAT_0008f65c + 0x8f150,uVar3,pEVar6,"m_printExynosCameraInfo",0x1355,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x70))
                    (*(int **)(this + 0x2c),*(undefined4 *)(this + 0x6c));
  __android_log_print(3,iVar5,DAT_0008f660 + 0x8f178,uVar3,pEVar6,"m_printExynosCameraInfo",0x1356,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x118))();
  __android_log_print(3,iVar5,DAT_0008f664 + 0x8f1a0,uVar3,pEVar6,"m_printExynosCameraInfo",0x1357,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x110))();
  __android_log_print(3,iVar5,DAT_0008f668 + 0x8f1c8,uVar3,pEVar6,"m_printExynosCameraInfo",0x1358,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x2c))();
  __android_log_print(3,iVar5,DAT_0008f66c + 0x8f1ee,uVar3,pEVar6,"m_printExynosCameraInfo",0x1359,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = ExynosCamera1Parameters::get3dnrMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  __android_log_print(3,iVar5,DAT_0008f670 + 0x8f212,uVar3,pEVar6,"m_printExynosCameraInfo",0x135a,
                      uVar1);
  __android_log_print(3,iVar5,DAT_0008f674 + 0x8f230,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x135c);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = ExynosCamera1Parameters::isFlite3aaOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
  __android_log_print(3,iVar5,DAT_0008f678 + 0x8f250,uVar3,pEVar6,"m_printExynosCameraInfo",0x135d,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = ExynosCamera1Parameters::is3aaIspOtf(*(ExynosCamera1Parameters **)(this + 0x2c));
  __android_log_print(3,iVar5,DAT_0008f67c + 0x8f274,uVar3,pEVar6,"m_printExynosCameraInfo",0x135e,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x14))();
  __android_log_print(3,iVar5,DAT_0008f680 + 0x8f29a,uVar3,pEVar6,"m_printExynosCameraInfo",0x135f,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x3c))();
  __android_log_print(3,iVar5,DAT_0008f684 + 0x8f2c0,uVar3,pEVar6,"m_printExynosCameraInfo",0x1360,
                      uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0xc))();
  __android_log_print(3,iVar5,DAT_0008f688 + 0x8f2e6,uVar3,pEVar6,"m_printExynosCameraInfo",0x1361,
                      uVar1);
  uVar3 = ExynosCamera1Parameters::getReprocessingBayerMode
                    (*(ExynosCamera1Parameters **)(this + 0x2c));
  switch(uVar3) {
  case 0:
    uVar7 = 0x1366;
    uVar2 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_0008f6ac + 0x8f312;
    iVar5 = DAT_0008f6b0 + 0x8f318;
    break;
  case 1:
    uVar7 = 0x1369;
    uVar2 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_0008f6a4 + 0x8f33e;
    iVar5 = DAT_0008f6a8 + 0x8f344;
    break;
  case 2:
    uVar7 = 0x136c;
    uVar2 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_0008f69c + 0x8f352;
    iVar5 = DAT_0008f6a0 + 0x8f358;
    break;
  case 3:
    uVar7 = 0x136f;
    uVar2 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_0008f694 + 0x8f366;
    iVar5 = DAT_0008f698 + 0x8f36c;
    break;
  case 4:
    uVar7 = 0x1372;
    uVar2 = *(undefined4 *)(this + 0x68);
    iVar4 = DAT_0008f68c + 0x8f37a;
    iVar5 = DAT_0008f690 + 0x8f380;
    break;
  default:
    uVar2 = *(undefined4 *)(this + 0x68);
    iVar5 = DAT_0008f6b8 + 0x8f328;
    uVar7 = 0x1375;
    iVar4 = DAT_0008f6b4 + 0x8f330;
    uVar1 = uVar3;
  }
  __android_log_print(3,iVar4,iVar5,uVar2,pEVar6,"m_printExynosCameraInfo",uVar7,uVar1);
  uVar3 = *(undefined4 *)(this + 0x68);
  uVar1 = (**(code **)(**(int **)(this + 0x2c) + 0x10))();
  iVar4 = DAT_0008f6bc + 0x8f3a0;
  __android_log_print(3,iVar4,DAT_0008f6c0 + 0x8f3a6,uVar3,pEVar6,"m_printExynosCameraInfo",0x1379,
                      uVar1);
  __android_log_print(3,iVar4,DAT_0008f6c4 + 0x8f3c2,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x137b);
  (**(code **)(**(int **)(this + 0x2c) + 0x48))(*(int **)(this + 0x2c),&iStack_2c,&local_30);
  __android_log_print(3,iVar4,DAT_0008f6c8 + 0x8f3f6,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x137d,iStack_2c,local_30);
  (**(code **)(**(int **)(this + 0x2c) + 0x34))(*(int **)(this + 0x2c),&iStack_2c,&local_30);
  __android_log_print(3,iVar4,DAT_0008f6cc + 0x8f422,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x1380,iStack_2c,local_30);
  ExynosCamera1Parameters::getBnsSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),&iStack_2c,&local_30);
  __android_log_print(3,iVar4,DAT_0008f6d0 + 0x8f44c,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x1383,iStack_2c,local_30);
  (**(code **)(**(int **)(this + 0x2c) + 0x50))(*(int **)(this + 0x2c),&local_50,&local_70);
  __android_log_print(3,iVar4,DAT_0008f6d4 + 0x8f492,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",5000,local_50,uStack_4c,local_48,local_44,local_70,
                      uStack_6c,local_68,local_64);
  (**(code **)(**(int **)(this + 0x2c) + 0x54))(*(int **)(this + 0x2c),&local_70);
  __android_log_print(3,iVar4,DAT_0008f6d8 + 0x8f4be,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x138c,local_70,uStack_6c,local_68,local_64);
  (**(code **)(**(int **)(this + 0x2c) + 0x20))(*(int **)(this + 0x2c),&iStack_2c,&local_30);
  __android_log_print(3,iVar4,DAT_0008f6dc + 0x8f4ee,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x138f,iStack_2c,local_30);
  ExynosCamera1Parameters::getPreviewSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),&iStack_2c,&local_30);
  __android_log_print(3,iVar4,DAT_0008f6e0 + 0x8f518,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x1392,iStack_2c,local_30);
  (**(code **)(**(int **)(this + 0x2c) + 0x30))(*(int **)(this + 0x2c),&local_50,&local_70);
  __android_log_print(3,iVar4,DAT_0008f6e4 + 0x8f55c,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x1397,local_50,uStack_4c,local_48,local_44,local_70
                      ,uStack_6c,local_68,local_64);
  (**(code **)(**(int **)(this + 0x2c) + 0x38))(*(int **)(this + 0x2c),&local_70);
  __android_log_print(3,iVar4,DAT_0008f6e8 + 0x8f588,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x139b,local_70,uStack_6c,local_68,local_64);
  ExynosCamera1Parameters::getHwPictureSize
            (*(ExynosCamera1Parameters **)(this + 0x2c),&iStack_2c,&local_30);
  __android_log_print(3,iVar4,DAT_0008f6ec + 0x8f5b6,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x139e,iStack_2c,local_30);
  (**(code **)(**(int **)(this + 0x2c) + 0x24))(*(int **)(this + 0x2c),&iStack_2c,&local_30);
  __android_log_print(3,iVar4,DAT_0008f6f0 + 0x8f5e2,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x13a1,iStack_2c,local_30);
  __android_log_print(3,iVar4,DAT_0008f6f4 + 0x8f5f6,*(undefined4 *)(this + 0x68),pEVar6,
                      "m_printExynosCameraInfo",0x13a3);
  if (**(int **)(DAT_0008f6f8 + 0x8f604) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


