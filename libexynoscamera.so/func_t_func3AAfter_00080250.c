/* Function: t_func3AAfter   @   00080250 */
/* Signature: undefined __thiscall t_func3AAfter(ExynosCameraActivityFlash * this, void * param_1) */

/* android::ExynosCameraActivityFlash::t_func3AAfter(void*) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::t_func3AAfter(ExynosCameraActivityFlash *this,void *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_000805dc + 0x802f4,DAT_000805e0 + 0x802f6,"t_func3AAfter",0x21a);
    return 0;
  }
  puVar2 = (uint *)(iVar1 + 0x27d0);
  if (this[0x3d] == (ExynosCameraActivityFlash)0x0) {
    *(uint *)(this + 0x80) = *puVar2;
  }
  *(uint *)(this + 0x118) = *puVar2;
  if ((*puVar2 & 0xfffffffe) == 10) {
    *puVar2 = 4;
  }
  iVar3 = *(int *)(this + 0x88);
  if ((iVar3 == 7) && (this[0x58] == (ExynosCameraActivityFlash)0x0)) {
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x88) = 0;
    return 1;
  }
  if (((*(int *)(this + 0x90) == 0) || (this[0x1a] != (ExynosCameraActivityFlash)0x0)) &&
     (*(int *)(iVar1 + 0x28c0) == 3)) {
    this[0x1a] = (ExynosCameraActivityFlash)0x0;
    this[0x3f] = (ExynosCameraActivityFlash)0x1;
  }
  iVar5 = *(int *)(this + 0x84);
  if (iVar5 == 3) {
    if (iVar3 != 9) goto LAB_000804ee;
LAB_00080334:
    if ((*(int *)(this + 0x10c) == 0) && (*(int *)(iVar1 + 0x28b8) == 1)) {
      *(undefined4 *)(this + 0x10c) = *(undefined4 *)(iVar1 + 0x29a0);
    }
    goto switchD_00080316_caseD_7;
  }
  if (iVar5 == 2) {
    if ((*(int *)(iVar1 + 0x28bc) != 2) && (iVar5 = *(int *)(this + 0x4c), iVar5 < 0x1f))
    goto LAB_000804e8;
    *(undefined4 *)(this + 0x4c) = 0;
    uVar4 = 3;
    goto LAB_000802de;
  }
  if (*(int *)(this + 0x90) == 5 && iVar3 == 9) goto LAB_00080334;
  switch(iVar5) {
  case 4:
    iVar5 = *(int *)(this + 0x4c);
    if (*(int *)(iVar1 + 0x28c0) == 1) {
      if (0x3c < iVar5) goto LAB_000803e4;
    }
    else {
      if (iVar5 < 0x3d) {
LAB_000804e8:
        *(int *)(this + 0x4c) = iVar5 + 1;
        goto switchD_00080316_caseD_7;
      }
LAB_000803e4:
      __android_log_print(3,DAT_000805d4 + 0x803fa,DAT_000805d8 + 0x803f4,"t_func3AAfter",599,iVar5)
      ;
    }
    *(undefined4 *)(this + 0x4c) = 0;
    uVar4 = 5;
    break;
  case 5:
    uVar4 = 6;
    break;
  case 6:
    iVar5 = *(int *)(this + 0x4c);
    if (iVar3 == 4) {
      if (0x3c < iVar5) goto LAB_00080408;
    }
    else {
      if (iVar5 < 0x3d) goto LAB_000804e8;
LAB_00080408:
      __android_log_print(3,DAT_000805cc + 0x8041e,DAT_000805d0 + 0x80418,"t_func3AAfter",0x263,
                          iVar5);
    }
    *(undefined4 *)(this + 0x4c) = 0;
    uVar4 = 8;
    break;
  default:
    goto switchD_00080316_caseD_7;
  case 8:
    if (*(int *)(iVar1 + 0x28c0) == 2) {
      iVar5 = *(int *)(iVar1 + 0x29a0);
      uVar4 = 0x27d;
      pcVar6 = (char *)(DAT_000805c8 + 0x8038c);
      iVar3 = DAT_000805c4 + 0x80390;
    }
    else {
      iVar5 = *(int *)(this + 0x4c);
      if (iVar5 < 0x1f) goto LAB_000804e8;
      pcVar6 = "DEBUG(%s[%d]):m_timeoutCount %d";
      uVar4 = 0x27f;
      iVar3 = DAT_000805c0 + 0x8043e;
    }
    __android_log_print(3,iVar3,pcVar6,"t_func3AAfter",uVar4,iVar5);
    *(undefined4 *)(this + 0x4c) = 0;
    uVar4 = 9;
    break;
  case 10:
    if (*(int *)(iVar1 + 0x28c4) == 2) {
      uVar4 = 0x2a0;
      iVar3 = 2;
      pcVar6 = "DEBUG(%s[%d]):flashOffReady %d";
      iVar5 = DAT_0008056c + 0x803de;
LAB_000804ae:
      __android_log_print(3,iVar5,pcVar6,"t_func3AAfter",uVar4,iVar3);
    }
    else {
      if (*(int *)(iVar1 + 0x28b8) == 1) {
        iVar3 = *(int *)(iVar1 + 0x29a0);
        pcVar6 = "DEBUG(%s[%d]):m_ShotFcount %u";
        *(int *)(this + 0x10c) = iVar3;
        uVar4 = 0x2a4;
        iVar5 = DAT_00080548 + 0x80470;
        goto LAB_000804ae;
      }
      iVar5 = *(int *)(this + 0x4c);
      if (iVar5 < 0x17) goto LAB_000804e8;
      iVar3 = *(int *)(this + 0x4c);
      if (0x16 < iVar3) {
        pcVar6 = "DEBUG(%s[%d]):m_timeoutCount %d";
        uVar4 = 0x2a6;
        iVar5 = DAT_00080514 + 0x804b0;
        goto LAB_000804ae;
      }
    }
    __android_log_print(3,DAT_00080590 + 0x804d0,"DEBUG(%s[%d]):frameCount %d","t_func3AAfter",0x2a8
                        ,*(undefined4 *)(iVar1 + 0x29a0));
    *(undefined4 *)(this + 0x84) = 0xc;
    *(undefined4 *)(this + 0x4c) = 0;
    *(undefined4 *)(this + 0x54) = 0;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
    goto switchD_00080316_caseD_7;
  case 0xb:
    if (0 < *(int *)(this + 0x54)) {
      __android_log_print(3,DAT_000805b0 + 0x803b2,DAT_000805b4 + 0x803ac,"t_func3AAfter",0x2b8,
                          *(undefined4 *)(iVar1 + 0x29a0));
      *(undefined4 *)(this + 0x54) = 0;
      *(undefined4 *)(this + 0x38) = 0xffffffff;
      uVar4 = 0xc;
      break;
    }
    __android_log_print(3,DAT_000805b8 + 0x80486,DAT_000805bc + 0x80480,"t_func3AAfter",0x2b5,
                        *(undefined4 *)(iVar1 + 0x29a0));
    *(int *)(this + 0x54) = *(int *)(this + 0x54) + 1;
    goto switchD_00080316_caseD_7;
  }
LAB_000802de:
  *(undefined4 *)(this + 0x84) = uVar4;
switchD_00080316_caseD_7:
  iVar3 = *(int *)(this + 0x88);
LAB_000804ee:
  if (iVar3 == 8) {
    *(undefined4 *)(this + 0x74) = 1;
    if (*(int *)(this + 0x90) != 1) {
      return 1;
    }
    *(undefined4 *)(this + 0x80) = 5;
  }
  else {
    *(undefined4 *)(this + 0x74) = *(undefined4 *)(iVar1 + 0x2834);
  }
  return 1;
}


