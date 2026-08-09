/* Function: t_func3AAfterHAL3   @   0007bb40 */
/* Signature: undefined __thiscall t_func3AAfterHAL3(ExynosCameraActivityFlash * this, void * param_1) */

/* android::ExynosCameraActivityFlash::t_func3AAfterHAL3(void*) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::t_func3AAfterHAL3(ExynosCameraActivityFlash *this,void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0007bfa4 + 0x7bb9c,DAT_0007bfa8 + 0x7bb9e,"t_func3AAfterHAL3",0x27e);
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x27cc) = *(undefined4 *)(iVar1 + 0x23c);
  puVar7 = (uint *)(iVar1 + 0x27d0);
  if (this[0x3d] == (ExynosCameraActivityFlash)0x0) {
    *(uint *)(this + 0x80) = *puVar7;
  }
  *(uint *)(this + 0x118) = *puVar7;
  uVar3 = *puVar7;
  if ((uVar3 & 0xfffffffe) == 10) {
    uVar3 = 4;
LAB_0007bbac:
    *puVar7 = uVar3;
  }
  else if (uVar3 == 0xc) {
    uVar3 = 2;
    goto LAB_0007bbac;
  }
  if (((this[0x94] != (ExynosCameraActivityFlash)0x0) && (uVar3 != 4)) &&
     (*(int *)(iVar1 + 0x27cc) == 1)) {
    *puVar7 = 6;
  }
  if (*(int *)(this + 0x88) == 0) {
    if (*(int *)(iVar1 + 0x2834) == 7) {
      *(undefined4 *)(iVar1 + 0x28b0) = 3;
    }
    else if (0 < *(int *)(this + 0x44)) {
      *(int *)(this + 0x44) = *(int *)(this + 0x44) + -1;
      *(undefined4 *)(iVar1 + 0x28b4) = 3;
      *(undefined4 *)(iVar1 + 0x28b0) = 2;
      if (*(int *)(this + 0x44) == 0) {
        __android_log_print(3,DAT_0007bed0 + 0x7bc1c,"DEBUG(%s[%d]): Don\'t receive firingStable..."
                            ,"t_func3AAfterHAL3",0x2ad);
        *(undefined4 *)(this + 0x10c) = *(undefined4 *)(iVar1 + 0x29a0);
      }
      if (*(int *)(iVar1 + 0x28b8) == 1) {
        uVar2 = *(undefined4 *)(iVar1 + 0x29a0);
        *(undefined4 *)(this + 0x44) = 0;
        *(undefined4 *)(this + 0x10c) = uVar2;
      }
    }
  }
  else if ((*(int *)(this + 0x88) == 7) && (this[0x58] == (ExynosCameraActivityFlash)0x0)) {
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x88) = 0;
    return 1;
  }
  if ((*(int *)(this + 0x90) == 0) && (*(int *)(iVar1 + 0x28c0) == 3)) {
    this[0x3f] = (ExynosCameraActivityFlash)0x1;
  }
  iVar4 = DAT_0007bf64;
  switch(*(undefined4 *)(this + 0x84)) {
  case 2:
    if ((*(int *)(iVar1 + 0x28bc) != 2) && (iVar4 = *(int *)(this + 0x4c), iVar4 < 0x1f)) {
LAB_0007beac:
      *(int *)(this + 0x4c) = iVar4 + 1;
      goto switchD_0007bc66_caseD_3;
    }
    *(undefined4 *)(this + 0x4c) = 0;
    uVar2 = 3;
    break;
  default:
    goto switchD_0007bc66_caseD_3;
  case 4:
    *puVar7 = 6;
    iVar4 = *(int *)(this + 0x4c);
    if (*(int *)(iVar1 + 0x28c0) == 1) {
      if (0x3c < iVar4) goto LAB_0007bd58;
    }
    else {
      if (iVar4 < 0x3d) goto LAB_0007beac;
LAB_0007bd58:
      __android_log_print(3,DAT_0007bf9c + 0x7bd6e,DAT_0007bfa0 + 0x7bd68,"t_func3AAfterHAL3",0x2d1,
                          iVar4);
    }
    *(undefined4 *)(this + 0x4c) = 0;
    goto LAB_0007bd74;
  case 5:
    *puVar7 = 6;
    uVar3 = *(uint *)(iVar1 + 0x27f0);
    if (uVar3 < 8) {
      uVar6 = 1 << (uVar3 & 0xff);
      if ((uVar6 & 0x8a) != 0) {
        this[0x40] = (ExynosCameraActivityFlash)0x1;
        uVar2 = 6;
        break;
      }
      if ((uVar6 & 0x60) != 0) {
        __android_log_print(3,DAT_0007bf8c + 0x7be16,DAT_0007bf90 + 0x7be18,"t_func3AAfterHAL3",
                            0x2e2,*(undefined4 *)(iVar1 + 0x27ec),uVar3);
        *(undefined4 *)(this + 0x84) = 8;
        *(undefined4 *)(this + 0x4c) = 0;
        goto switchD_0007bc66_caseD_3;
      }
    }
    __android_log_print(3,DAT_0007bf94 + 0x7bec6,DAT_0007bf98 + 0x7bec8,"t_func3AAfterHAL3",0x2e7,6,
                        uVar3);
LAB_0007bd74:
    uVar2 = 5;
    break;
  case 6:
    *puVar7 = 6;
    iVar4 = *(int *)(this + 0x4c);
    if (*(int *)(iVar1 + 0x27f0) - 5U < 2) {
      if (0x3c < iVar4) {
LAB_0007bd7c:
        __android_log_print(3,DAT_0007bf84 + 0x7bd92,DAT_0007bf88 + 0x7bd8c,"t_func3AAfterHAL3",
                            0x2f2,iVar4);
      }
    }
    else {
      if (0x3c < iVar4) goto LAB_0007bd7c;
      if (*(int *)(iVar1 + 0x240) != 1) goto LAB_0007beac;
    }
    *(undefined4 *)(this + 0x4c) = 0;
    uVar2 = 8;
    break;
  case 8:
    if (*(int *)(iVar1 + 0x28c0) == 2) {
      iVar4 = *(int *)(iVar1 + 0x29a0);
      uVar2 = 0x303;
      pcVar5 = (char *)(DAT_0007bf80 + 0x7bd00);
      iVar8 = DAT_0007bf7c + 0x7bd04;
    }
    else {
      iVar4 = *(int *)(this + 0x4c);
      if (iVar4 < 0x1f) {
        *puVar7 = 6;
        iVar4 = *(int *)(this + 0x4c);
        goto LAB_0007beac;
      }
      pcVar5 = "DEBUG(%s[%d]):m_timeoutCount %d";
      uVar2 = 0x306;
      iVar8 = DAT_0007bf78 + 0x7bdb2;
    }
    __android_log_print(3,iVar8,pcVar5,"t_func3AAfterHAL3",uVar2,iVar4);
    *(undefined4 *)(this + 0x4c) = 0;
    uVar2 = 9;
    break;
  case 10:
    if (*(int *)(iVar1 + 0x28c4) == 2) {
      uVar2 = 0x316;
      iVar8 = 2;
      pcVar5 = (char *)(DAT_0007bf6c + 0x7bd1e);
      iVar4 = DAT_0007bf68 + 0x7bd22;
LAB_0007be72:
      __android_log_print(3,iVar4,pcVar5,"t_func3AAfterHAL3",uVar2,iVar8);
    }
    else {
      if (*(int *)(iVar1 + 0x28b8) == 1) {
        iVar8 = *(int *)(iVar1 + 0x29a0);
        *(int *)(this + 0x10c) = iVar8;
        pcVar5 = (char *)(iVar4 + 0x7bdee);
        uVar2 = 0x319;
        iVar4 = DAT_0007bf60 + 0x7bdf6;
        goto LAB_0007be72;
      }
      iVar4 = *(int *)(this + 0x4c);
      if (iVar4 < 0x17) goto LAB_0007beac;
      iVar8 = *(int *)(this + 0x4c);
      if (0x16 < iVar8) {
        pcVar5 = "DEBUG(%s[%d]):m_timeoutCount %d";
        uVar2 = 0x31b;
        iVar4 = DAT_0007bf3c + 0x7be74;
        goto LAB_0007be72;
      }
    }
    __android_log_print(3,DAT_0007bf70 + 0x7be96,DAT_0007bf74 + 0x7be90,"t_func3AAfterHAL3",0x31e,
                        *(undefined4 *)(iVar1 + 0x29a0));
    *(undefined4 *)(this + 0x84) = 0xc;
    *(undefined4 *)(this + 0x4c) = 0;
    *(undefined4 *)(this + 0x54) = 0;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
    goto switchD_0007bc66_caseD_3;
  case 0xb:
    if (*(int *)(this + 0x54) < 1) {
      __android_log_print(3,DAT_0007bf38 + 0x7be3c,"DEBUG(%s[%d]):frameCount=%d","t_func3AAfterHAL3"
                          ,0x32c,*(undefined4 *)(iVar1 + 0x29a0));
      *(int *)(this + 0x54) = *(int *)(this + 0x54) + 1;
      goto switchD_0007bc66_caseD_3;
    }
    __android_log_print(3,DAT_0007bf18 + 0x7bd42,"DEBUG(%s[%d]):frameCount=%d","t_func3AAfterHAL3",
                        0x330,*(undefined4 *)(iVar1 + 0x29a0));
    *(undefined4 *)(this + 0x54) = 0;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    uVar2 = 0xc;
  }
  *(undefined4 *)(this + 0x84) = uVar2;
switchD_0007bc66_caseD_3:
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(iVar1 + 0x2834);
  return 1;
}


