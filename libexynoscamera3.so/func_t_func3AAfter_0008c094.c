/* Function: t_func3AAfter   @   0008c094 */
/* Signature: undefined __thiscall t_func3AAfter(ExynosCameraActivityFlash * this, void * param_1) */

/* android::ExynosCameraActivityFlash::t_func3AAfter(void*) */

undefined4 __thiscall
android::ExynosCameraActivityFlash::t_func3AAfter(ExynosCameraActivityFlash *this,void *param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0008c3d0 + 0x8c144,DAT_0008c3d4 + 0x8c146,"t_func3AAfter",0x21a);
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
  if ((*(int *)(this + 0x88) == 7) && (this[0x58] == (ExynosCameraActivityFlash)0x0)) {
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x88) = 0;
    return 1;
  }
  if (((*(int *)(this + 0x90) == 0) || (this[0x1a] != (ExynosCameraActivityFlash)0x0)) &&
     (*(int *)(iVar1 + 0x28c0) == 3)) {
    this[0x1a] = (ExynosCameraActivityFlash)0x0;
    this[0x3f] = (ExynosCameraActivityFlash)0x1;
  }
  switch(*(undefined4 *)(this + 0x84)) {
  case 2:
    if ((*(int *)(iVar1 + 0x28bc) != 2) && (iVar6 = *(int *)(this + 0x4c), iVar6 < 0x1f)) {
LAB_0008c302:
      *(int *)(this + 0x4c) = iVar6 + 1;
      goto switchD_0008c10c_caseD_3;
    }
    *(undefined4 *)(this + 0x4c) = 0;
    uVar3 = 3;
    break;
  default:
    goto switchD_0008c10c_caseD_3;
  case 4:
    iVar6 = *(int *)(this + 0x4c);
    if (*(int *)(iVar1 + 0x28c0) == 1) {
      if (0x3c < iVar6) goto LAB_0008c1ee;
    }
    else {
      if (iVar6 < 0x3d) goto LAB_0008c302;
LAB_0008c1ee:
      __android_log_print(3,DAT_0008c3c8 + 0x8c204,DAT_0008c3cc + 0x8c1fe,"t_func3AAfter",599,iVar6)
      ;
    }
    *(undefined4 *)(this + 0x4c) = 0;
    uVar3 = 5;
    break;
  case 5:
    uVar3 = 6;
    break;
  case 6:
    iVar6 = *(int *)(this + 0x4c);
    if (*(int *)(this + 0x88) == 4) {
      if (0x3c < iVar6) goto LAB_0008c212;
    }
    else {
      if (iVar6 < 0x3d) {
        *(int *)(this + 0x4c) = iVar6 + 1;
        goto switchD_0008c10c_caseD_3;
      }
LAB_0008c212:
      __android_log_print(3,DAT_0008c3c0 + 0x8c228,DAT_0008c3c4 + 0x8c222,"t_func3AAfter",0x263,
                          iVar6);
    }
    *(undefined4 *)(this + 0x4c) = 0;
    uVar3 = 8;
    break;
  case 8:
    if (*(int *)(iVar1 + 0x28c0) == 2) {
      iVar6 = *(int *)(iVar1 + 0x29a0);
      uVar3 = 0x27d;
      pcVar5 = (char *)(DAT_0008c3bc + 0x8c196);
      iVar4 = DAT_0008c3b8 + 0x8c19a;
    }
    else {
      iVar6 = *(int *)(this + 0x4c);
      if (iVar6 < 0x1f) goto LAB_0008c302;
      pcVar5 = "DEBUG(%s[%d]):m_timeoutCount %d";
      uVar3 = 0x27f;
      iVar4 = DAT_0008c3b4 + 0x8c248;
    }
    __android_log_print(3,iVar4,pcVar5,"t_func3AAfter",uVar3,iVar6);
    *(undefined4 *)(this + 0x4c) = 0;
    uVar3 = 9;
    break;
  case 10:
    if (*(int *)(iVar1 + 0x28c4) == 2) {
      uVar3 = 0x2a0;
      iVar6 = 2;
      pcVar5 = "DEBUG(%s[%d]):flashOffReady %d";
      iVar4 = DAT_0008c360 + 0x8c1b6;
LAB_0008c2ca:
      __android_log_print(3,iVar4,pcVar5,"t_func3AAfter",uVar3,iVar6);
    }
    else {
      if (*(int *)(iVar1 + 0x28b8) == 1) {
        iVar6 = *(int *)(iVar1 + 0x29a0);
        pcVar5 = "DEBUG(%s[%d]):m_ShotFcount %u";
        *(int *)(this + 0x10c) = iVar6;
        uVar3 = 0x2a4;
        iVar4 = DAT_0008c33c + 0x8c28a;
        goto LAB_0008c2ca;
      }
      iVar6 = *(int *)(this + 0x4c);
      if (iVar6 < 0x17) goto LAB_0008c302;
      iVar6 = *(int *)(this + 0x4c);
      if (0x16 < iVar6) {
        pcVar5 = "DEBUG(%s[%d]):m_timeoutCount %d";
        uVar3 = 0x2a6;
        iVar4 = DAT_0008c308 + 0x8c2cc;
        goto LAB_0008c2ca;
      }
    }
    __android_log_print(3,DAT_0008c384 + 0x8c2ec,"DEBUG(%s[%d]):frameCount %d","t_func3AAfter",0x2a8
                        ,*(undefined4 *)(iVar1 + 0x29a0));
    *(undefined4 *)(this + 0x84) = 0xc;
    *(undefined4 *)(this + 0x4c) = 0;
    *(undefined4 *)(this + 0x54) = 0;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + -1;
    goto switchD_0008c10c_caseD_3;
  case 0xb:
    if (*(int *)(this + 0x54) < 1) {
      __android_log_print(3,DAT_0008c3ac + 0x8c2a0,DAT_0008c3b0 + 0x8c29a,"t_func3AAfter",0x2b5,
                          *(undefined4 *)(iVar1 + 0x29a0));
      *(int *)(this + 0x54) = *(int *)(this + 0x54) + 1;
      goto switchD_0008c10c_caseD_3;
    }
    __android_log_print(3,DAT_0008c3a4 + 0x8c1d8,DAT_0008c3a8 + 0x8c1d2,"t_func3AAfter",0x2b8,
                        *(undefined4 *)(iVar1 + 0x29a0));
    *(undefined4 *)(this + 0x54) = 0;
    *(undefined4 *)(this + 0x38) = 0xffffffff;
    uVar3 = 0xc;
  }
  *(undefined4 *)(this + 0x84) = uVar3;
switchD_0008c10c_caseD_3:
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(iVar1 + 0x2834);
  return 1;
}


