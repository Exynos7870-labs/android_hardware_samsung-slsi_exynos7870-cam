/* Function: stopPipes   @   0009dc04 */
/* Signature: undefined __thiscall stopPipes(ExynosCameraFrameFactoryPreview * this) */

/* android::ExynosCameraFrameFactoryPreview::stopPipes() */

uint __thiscall
android::ExynosCameraFrameFactoryPreview::stopPipes(ExynosCameraFrameFactoryPreview *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (((*(int **)(this + 0x140) == (int *)0x0) ||
      (iVar1 = (**(code **)(**(int **)(this + 0x140) + 0xac))(), iVar1 != 1)) ||
     (uVar2 = (**(code **)(**(int **)(this + 0x140) + 0x38))(), -1 < (int)uVar2)) {
    uVar2 = 0;
  }
  else {
    __android_log_print(6,DAT_0009e338 + 0x9e2be,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):VRA stopThread fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,"stopPipes",0x5af,uVar2);
  }
  if (((*(int **)(this + 0x124) != (int *)0x0) &&
      (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0xac))(), iVar1 == 1)) &&
     (uVar3 = (**(code **)(**(int **)(this + 0x124) + 0x38))(), 0x7fffffff < uVar3)) {
    __android_log_print(6,DAT_0009e378 + 0x9dc7c,
                        "[CAM_ID(%d)][%s]-ERR(%s[%d]):DIS stopThread fail, ret(%d)",
                        *(undefined4 *)(this + 4),this + 8,"stopPipes",0x5b9,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x10c) + 0xac))();
  if ((iVar1 == 1) && (uVar3 = (**(code **)(**(int **)(this + 0x10c) + 0x38))(), 0x7fffffff < uVar3)
     ) {
    __android_log_print(6,DAT_0009e3b8 + 0x9dcc4,DAT_0009e3bc + 0x9dcc6,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x5c2,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  if (((*(int **)(this + 0x118) != (int *)0x0) &&
      (iVar1 = (**(code **)(**(int **)(this + 0x118) + 0xac))(), iVar1 == 1)) &&
     (uVar3 = (**(code **)(**(int **)(this + 0x118) + 0x38))(), 0x7fffffff < uVar3)) {
    __android_log_print(6,DAT_0009e3c0 + 0x9dd12,DAT_0009e3c4 + 0x9dd14,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x5cd,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  if ((*(int *)(this + 0x55c9c) != 0) &&
     (uVar3 = (**(code **)(**(int **)(this + 0x108) + 0x38))(), 0x7fffffff < uVar3)) {
    __android_log_print(6,DAT_0009e3c8 + 0x9dd5a,DAT_0009e3cc + 0x9dd5c,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x5d6,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x150) + 0xac))();
  if ((iVar1 == 1) && (uVar3 = (**(code **)(*(int *)this + 0x60))(this,0x12), 0x7fffffff < uVar3)) {
    __android_log_print(6,DAT_0009e3d0 + 0x9dda6,DAT_0009e3d4 + 0x9dda8,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x5df,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x154) + 0xac))();
  if ((iVar1 == 1) && (uVar3 = (**(code **)(*(int *)this + 0x60))(this,0x13), (int)uVar3 < 0)) {
    uVar7 = *(undefined4 *)(this + 4);
    uVar8 = 0x5e7;
    iVar5 = DAT_0009e47c + 0x9e1aa;
    iVar1 = DAT_0009e478 + 0x9e1ae;
LAB_0009e31a:
    __android_log_print(6,iVar1,iVar5,uVar7,this + 8,"stopPipes",uVar8,uVar3);
    return 0xffffffda;
  }
  if ((*(int **)(this + 0x160) != (int *)0x0) &&
     ((iVar1 = (**(code **)(**(int **)(this + 0x160) + 0xac))(), iVar1 == 1 &&
      (uVar3 = (**(code **)(*(int *)this + 0x60))(this,0x16), (int)uVar3 < 0)))) {
    uVar7 = *(undefined4 *)(this + 4);
    uVar8 = 0x5f0;
    iVar5 = DAT_0009e3dc + 0x9e2fa;
    iVar1 = DAT_0009e3d8 + 0x9e2fe;
    goto LAB_0009e31a;
  }
  if ((*(int **)(this + 0x168) != (int *)0x0) &&
     ((iVar1 = (**(code **)(**(int **)(this + 0x168) + 0xac))(), iVar1 == 1 &&
      (uVar3 = (**(code **)(*(int *)this + 0x60))(this,0x18), (int)uVar3 < 0)))) {
    uVar7 = *(undefined4 *)(this + 4);
    uVar8 = 0x5f9;
    iVar5 = DAT_0009e3e4 + 0x9e318;
    iVar1 = DAT_0009e3e0 + 0x9e31c;
    goto LAB_0009e31a;
  }
  uVar3 = (**(code **)(**(int **)(this + 0x108) + 0x44))(*(int **)(this + 0x108),0);
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_0009e3e8 + 0x9de4e,DAT_0009e3ec + 0x9de50,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x600,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  uVar3 = (**(code **)(**(int **)(this + 0x108) + 0x2c))();
  uVar7 = 0x9a1017;
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_0009e3f0 + 0x9de92,DAT_0009e3f4 + 0x9de94,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x607,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  uVar3 = (**(code **)(**(int **)(this + 0x10c) + 0x48))(*(int **)(this + 0x10c),0x9a1032,0x1000);
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_0009e3f8 + 0x9ded8,DAT_0009e3fc + 0x9deda,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x60f,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  uVar3 = (**(code **)(**(int **)(this + 0x10c) + 0x2c))();
  if (0x7fffffff < uVar3) {
    __android_log_print(6,DAT_0009e400 + 0x9df14,DAT_0009e404 + 0x9df16,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x617,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  iVar1 = (**(code **)(**(int **)(this + 0x118) + 0x30))();
  if (iVar1 == 1) {
    uVar3 = (**(code **)(**(int **)(this + 0x118) + 0x48))(*(int **)(this + 0x118),0x9a1032,0x1000);
    if (0x7fffffff < uVar3) {
      __android_log_print(6,DAT_0009e408 + 0x9df64,DAT_0009e40c + 0x9df66,*(undefined4 *)(this + 4),
                          this + 8,"stopPipes",0x625,uVar3);
      uVar2 = uVar2 | uVar3;
    }
    uVar3 = (**(code **)(**(int **)(this + 0x118) + 0x2c))();
    if (0x7fffffff < uVar3) {
      __android_log_print(6,DAT_0009e410 + 0x9dfa0,DAT_0009e414 + 0x9dfa2,*(undefined4 *)(this + 4),
                          this + 8,"stopPipes",0x62d,uVar3);
      uVar2 = uVar2 | uVar3;
    }
  }
  iVar1 = (**(code **)(**(int **)(this + 0x55c88) + 0x2c))();
  if ((iVar1 == 1) && (iVar1 = (**(code **)(**(int **)(this + 0x124) + 0x30))(), iVar1 == 1)) {
    uVar3 = (**(code **)(**(int **)(this + 0x124) + 0x48))(*(int **)(this + 0x124),0x9a1032,0x1000);
    if (0x7fffffff < uVar3) {
      __android_log_print(6,DAT_0009e418 + 0x9e004,DAT_0009e41c + 0x9e006,*(undefined4 *)(this + 4),
                          this + 8,"stopPipes",0x638,uVar3);
      uVar2 = uVar2 | uVar3;
    }
    uVar3 = (**(code **)(**(int **)(this + 0x124) + 0x2c))();
    if (0x7fffffff < uVar3) {
      __android_log_print(6,DAT_0009e420 + 0x9e03e,DAT_0009e424 + 0x9e040,*(undefined4 *)(this + 4),
                          this + 8,"stopPipes",0x63f,uVar3);
      uVar2 = uVar2 | uVar3;
    }
  }
  if ((this[0x55cd9] == (ExynosCameraFrameFactoryPreview)0x0) &&
     (iVar1 = (**(code **)(**(int **)(this + 0x140) + 0x30))(), iVar1 == 1)) {
    uVar3 = (**(code **)(**(int **)(this + 0x140) + 0x48))(*(int **)(this + 0x140),0x9a1032,0x1000);
    if (0x7fffffff < uVar3) {
      __android_log_print(6,DAT_0009e428 + 0x9e09a,DAT_0009e42c + 0x9e09c,*(undefined4 *)(this + 4),
                          this + 8,"stopPipes",0x64b,uVar3);
      uVar2 = uVar2 | uVar3;
    }
    uVar3 = (**(code **)(**(int **)(this + 0x140) + 0x2c))();
    if (0x7fffffff < uVar3) {
      __android_log_print(6,DAT_0009e430 + 0x9e0d0,DAT_0009e434 + 0x9e0d2,*(undefined4 *)(this + 4),
                          this + 8,"stopPipes",0x652,uVar3);
      uVar2 = uVar2 | uVar3;
    }
  }
  if ((*(int **)(this + 0x150) != (int *)0x0) &&
     (uVar3 = (**(code **)(**(int **)(this + 0x150) + 0x2c))(), (int)uVar3 < 0)) {
    uVar7 = *(undefined4 *)(this + 4);
    uVar8 = 0x65c;
    iVar1 = DAT_0009e438 + 0x9e1ca;
    iVar5 = DAT_0009e43c + 0x9e1cc;
    goto LAB_0009e31a;
  }
  if ((*(int **)(this + 0x154) != (int *)0x0) &&
     (uVar3 = (**(code **)(**(int **)(this + 0x154) + 0x2c))(), (int)uVar3 < 0)) {
    uVar7 = *(undefined4 *)(this + 4);
    uVar8 = 0x665;
    iVar1 = DAT_0009e440 + 0x9e2de;
    iVar5 = DAT_0009e444 + 0x9e2e0;
    goto LAB_0009e31a;
  }
  if ((*(int **)(this + 0x16c) != (int *)0x0) &&
     (uVar3 = (**(code **)(**(int **)(this + 0x16c) + 0x2c))(), 0x7fffffff < uVar3)) {
    __android_log_print(6,DAT_0009e448 + 0x9e136,DAT_0009e44c + 0x9e138,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x66f,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  if ((*(int **)(this + 0x164) != (int *)0x0) &&
     (uVar3 = (**(code **)(**(int **)(this + 0x164) + 0x2c))(), 0x7fffffff < uVar3)) {
    __android_log_print(6,DAT_0009e450 + 0x9e16e,DAT_0009e454 + 0x9e170,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x67a,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  iVar1 = ExynosCamera1Parameters::getPerFrameInfoDis(*(ExynosCamera1Parameters **)(this + 0x55c88))
  ;
  if (iVar1 == 2) {
    (**(code **)(**(int **)(this + 0x10c) + 0x4c))(*(int **)(this + 0x10c),0x9a1017,0);
    piVar4 = *(int **)(this + 0x10c);
    pcVar6 = *(code **)(*piVar4 + 0x4c);
    uVar7 = 0x9a1018;
  }
  else {
    if (iVar1 != 1) {
      __android_log_print(6,DAT_0009e458 + 0x9e208,DAT_0009e45c + 0x9e20a,*(undefined4 *)(this + 4),
                          this + 8,"stopPipes",0x689,uVar3);
      goto LAB_0009e20e;
    }
    piVar4 = *(int **)(this + 0x10c);
    pcVar6 = *(code **)(*piVar4 + 0x4c);
  }
  (*pcVar6)(piVar4,uVar7,0);
LAB_0009e20e:
  if ((*(int **)(this + 0x160) != (int *)0x0) &&
     (uVar3 = (**(code **)(**(int **)(this + 0x160) + 0x2c))(), 0x7fffffff < uVar3)) {
    __android_log_print(6,DAT_0009e460 + 0x9e23e,DAT_0009e464 + 0x9e240,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x691,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  if ((*(int **)(this + 0x168) != (int *)0x0) &&
     (uVar3 = (**(code **)(**(int **)(this + 0x168) + 0x2c))(), 0x7fffffff < uVar3)) {
    __android_log_print(6,DAT_0009e468 + 0x9e276,DAT_0009e46c + 0x9e278,*(undefined4 *)(this + 4),
                        this + 8,"stopPipes",0x69a,uVar3);
    uVar2 = uVar2 | uVar3;
  }
  __android_log_print(4,DAT_0009e470 + 0x9e298,DAT_0009e474 + 0x9e29a,*(undefined4 *)(this + 4),
                      this + 8,"stopPipes",0x6a0);
  return uVar2;
}


