/* Function: m_setExifChangedAttribute   @   000a7618 */
/* Signature: undefined __thiscall m_setExifChangedAttribute(ExynosCamera3Parameters * this, exif_attribute_t * param_1, ExynosRect * param_2, ExynosRect * param_3, camera2_shot * param_4) */

/* android::ExynosCamera3Parameters::m_setExifChangedAttribute(exif_attribute_t*, ExynosRect*,
   ExynosRect*, camera2_shot*) */

void __thiscall
android::ExynosCamera3Parameters::m_setExifChangedAttribute
          (ExynosCamera3Parameters *this,exif_attribute_t *param_1,ExynosRect *param_2,
          ExynosRect *param_3,camera2_shot *param_4)

{
  uint uVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  size_t sVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined *puVar7;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  ExynosCamera3Parameters *pEVar8;
  int iVar9;
  uint in_fpscr;
  uint uVar10;
  float fVar11;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar12;
  double dVar13;
  undefined4 extraout_s1_01;
  float fVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  time_t local_c8;
  tm local_c4;
  tm tStack_98;
  timeval tStack_6c;
  int local_64;
  
  local_64 = **(int **)(DAT_000a7c50 + 0xa7632);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0xc);
  iVar4 = *(int *)(param_4 + 0x1c8);
  if (iVar4 == 0x5a) {
    uVar3 = 6;
  }
  else if (iVar4 == 0x10e) {
    uVar3 = 8;
  }
  else if (iVar4 == 0xb4) {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
  *(undefined2 *)(param_1 + 0xa0) = uVar3;
  __aeabi_memcpy(*(undefined4 *)(this + 0x82fc),param_4 + 0x4980,*(undefined4 *)(this + 0x8338));
  *(undefined4 *)(param_1 + 0x80) = 0;
  gettimeofday(&tStack_6c,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_6c.tv_sec,&tStack_98);
  strftime((char *)(param_1 + 0x66),0x14,(char *)(DAT_000a7c54 + 0xa76aa),&tStack_98);
  sprintf((char *)(param_1 + 0x7a),(char *)(tStack_6c.tv_usec / 1000 + (tStack_6c.tv_usec >> 0x1f)))
  ;
  uVar5 = *(undefined4 *)(param_4 + 0x2838);
  *(undefined4 *)(param_1 + 0xd8) = 1;
  *(short *)(param_1 + 0xa6) = (short)uVar5;
  if (*(int *)(param_4 + 0x2828) == 0 && *(int *)(param_4 + 0x282c) == 0) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    uVar5 = extraout_s1;
  }
  else {
    uVar5 = __aeabi_uldivmod(1000000000,0);
    *(undefined4 *)(param_1 + 0xdc) = uVar5;
    uVar5 = extraout_s1_00;
  }
  dVar17 = DAT_000a7a28;
  fVar14 = DAT_000a7a24;
  fVar11 = (float)VectorUnsignedToFloat
                            (*(undefined4 *)(param_4 + 0x731c),(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = floor((double)CONCAT44(uVar5,fVar11 * DAT_000a7a24));
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
  iVar4 = (uint)(0.0 < (float)(double)CONCAT44(extraout_r1,extraout_r0)) *
          (int)(double)CONCAT44(extraout_r1,extraout_r0);
  *(undefined4 *)(param_1 + 0x104) = 100;
  *(int *)(param_1 + 0x100) = iVar4;
  dVar13 = log((double)CONCAT44((int)((ulonglong)dVar12 >> 0x20),iVar4));
  dVar12 = DAT_000a7a30;
  dVar16 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) / DAT_000a7a30;
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
  dVar16 = (dVar16 + dVar16) * dVar17;
  iVar4 = (uint)(0.0 < dVar16) * (int)(longlong)dVar16;
  *(undefined4 *)(param_1 + 0xec) = 100;
  *(int *)(param_1 + 0xe8) = iVar4;
  dVar13 = log((double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),iVar4));
  dVar12 = (double)CONCAT44(extraout_r1_01,extraout_r0_01) / dVar12;
  dVar17 = (dVar12 + dVar12) * dVar17;
  *(undefined4 *)(param_1 + 0xf4) = 100;
  *(uint *)(param_1 + 0xf0) = (uint)(0.0 < dVar17) * (int)(longlong)dVar17;
  iVar4 = *(int *)(param_4 + 0x7318);
  if (*(int *)(param_4 + 0x4bec) < 0) {
    iVar4 = -iVar4;
  }
  fVar11 = (float)VectorSignedToFloat(iVar4 * 100,(byte)(in_fpscr >> 0x16) & 3);
  floor((double)CONCAT44((int)((ulonglong)dVar13 >> 0x20),fVar11 * fVar14));
  *(int *)(param_1 + 0x108) = (int)(double)CONCAT44(extraout_r1_02,extraout_r0_02);
  if (0x7fffffff < *(uint *)(param_4 + 0x4bec)) {
    *(int *)(param_1 + 0x108) = -(int)(double)CONCAT44(extraout_r1_02,extraout_r0_02);
  }
  *(undefined4 *)(param_1 + 0x10c) = 100;
  pEVar8 = this + 0x20;
  iVar9 = DAT_000a7c5c + 0xa784a;
  iVar4 = DAT_000a7c58 + 0xa7850;
  __android_log_print(3,iVar9,DAT_000a7c60 + 0xa785a,*(undefined4 *)(this + 0x1c),pEVar8,iVar4,
                      0x1140,*(undefined4 *)(param_4 + 0x7314));
  __android_log_print(3,iVar9,DAT_000a7c64 + 0xa787c,*(undefined4 *)(this + 0x1c),pEVar8,iVar4,
                      0x1141,*(undefined4 *)(param_4 + 0x7318));
  __android_log_print(3,iVar9,DAT_000a7c68 + 0xa789e,*(undefined4 *)(this + 0x1c),pEVar8,iVar4,
                      0x1142,*(undefined4 *)(param_4 + 0x731c));
  __android_log_print(3,iVar9,DAT_000a7c6c + 0xa78c0,*(undefined4 *)(this + 0x1c),pEVar8,iVar4,
                      0x1143,*(undefined4 *)(param_4 + 0x7320));
  __android_log_print(3,iVar9,DAT_000a7c70 + 0xa78e4,*(undefined4 *)(this + 0x1c),pEVar8,iVar4,
                      0x1145,*(undefined2 *)(param_1 + 0xa6));
  __android_log_print(3,iVar9,DAT_000a7c74 + 0xa790e,*(undefined4 *)(this + 0x1c),pEVar8,iVar4,
                      0x1146,*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
  __android_log_print(3,iVar9,DAT_000a7c78 + 0xa7930,*(undefined4 *)(this + 0x1c),pEVar8,iVar4,
                      0x1147,*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
  __android_log_print(3,iVar9,DAT_000a7c7c + 0xa7952,*(undefined4 *)(this + 0x1c),pEVar8,iVar4,
                      0x1148,*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec));
  __android_log_print(3,iVar9,DAT_000a7c80 + 0xa7974,*(undefined4 *)(this + 0x1c),pEVar8,iVar4,
                      0x1149,*(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c));
  fVar14 = *(float *)(*(int *)(this + 0x80b0) + 0xec);
  fVar11 = (float)VectorSignedToFloat(*(undefined4 *)(param_4 + 0x74),(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x114) = 10;
  *(int *)(param_1 + 0x110) = (int)(fVar14 * 10.0 * fVar11);
  if (*(int *)(param_4 + 0x7c) == 100) {
    uVar3 = 2;
  }
  else if (*(int *)(param_4 + 0x7c) == 0x67) {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
  *(undefined2 *)(param_1 + 0xa8) = uVar3;
  if (*(int *)(param_4 + 0x170) == 1) {
    uVar3 = 0;
  }
  else if (*(int *)(param_4 + 0x170) == 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = (**(code **)(*(int *)this + 0x180))(this);
  }
  *(undefined2 *)(param_1 + 0xaa) = uVar3;
  *(ushort *)(param_1 + 0xb2) = (ushort)(*(int *)(param_4 + 0xc0) != 2);
  *(short *)(param_1 + 0xb4) = (short)*(undefined4 *)(*(int *)(this + 0x80b0) + 0x17c);
  uVar3 = 2;
  switch(*(undefined4 *)(param_4 + 0xe4)) {
  case 2:
  case 4:
    break;
  default:
    uVar3 = 0;
    break;
  case 5:
    uVar3 = 1;
    break;
  case 6:
    uVar3 = 3;
  }
  *(undefined2 *)(param_1 + 0xb6) = uVar3;
  iVar4 = (**(code **)(*(int *)this + 0x118))(this);
  if (iVar4 == 5 || iVar4 == 2) {
    *(undefined2 *)(param_1 + 0xb6) = 2;
  }
  dVar17 = *(double *)(param_4 + 0x188);
  if ((dVar17 == 0.0) || (dVar12 = *(double *)(param_4 + 400), dVar12 == 0.0)) {
    *param_1 = (exif_attribute_t)0x0;
  }
  else {
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar17 < 0.0) << 0x1f | (uint)(dVar17 == 0.0) << 0x1e;
    uVar10 = uVar1 | (uint)NAN(dVar17) << 0x1c;
    dVar13 = *(double *)(param_4 + 0x198);
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
      puVar7 = &DAT_000a7c84;
    }
    else {
      puVar7 = &DAT_000a7c88;
    }
    __strncpy_chk2(param_1 + 0x118,puVar7,2,2,2);
    uVar1 = uVar10 & 0xfffffff | (uint)(dVar12 < 0.0) << 0x1f | (uint)(dVar12 == 0.0) << 0x1e;
    uVar10 = uVar1 | (uint)NAN(dVar12) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar10 >> 0x1c) & 1)) {
      puVar7 = &DAT_000a7c8c;
    }
    else {
      puVar7 = &DAT_000a7c90;
    }
    __strncpy_chk2(param_1 + 0x11a,puVar7,2,2,2);
    dVar12 = ABS(dVar12);
    dVar17 = ABS(dVar17);
    dVar19 = ABS(dVar13);
    dVar16 = (double)VectorUnsignedToFloat
                               ((uint)(0.0 < dVar12) * (int)(longlong)dVar12,
                                (byte)(uVar10 >> 0x16) & 3);
    dVar18 = (double)VectorUnsignedToFloat
                               ((uint)(0.0 < dVar17) * (int)(longlong)dVar17,
                                (byte)(uVar10 >> 0x16) & 3);
    dVar15 = (dVar12 - dVar16) * DAT_000a7c48;
    dVar18 = (dVar17 - dVar18) * DAT_000a7c48;
    iVar4 = (uint)(0.0 < dVar15) * (int)(longlong)dVar15;
    VectorUnsignedToFloat(iVar4,(byte)(uVar10 >> 0x16) & 3);
    VectorUnsignedToFloat((uint)(0.0 < dVar18) * (int)(longlong)dVar18,(byte)(uVar10 >> 0x16) & 3);
    *(undefined4 *)(param_1 + 0x128) = 1;
    *(undefined4 *)(param_1 + 0x130) = 1;
    *(undefined4 *)(param_1 + 0x138) = 1;
    *(undefined4 *)(param_1 + 0x140) = 1;
    *(undefined4 *)(param_1 + 0x148) = 1;
    *(undefined4 *)(param_1 + 0x150) = 1;
    *(undefined4 *)(param_1 + 0x158) = 1;
    dVar16 = round((double)CONCAT44(extraout_s1_01,iVar4));
    round(dVar16);
    param_1[0x120] = (exif_attribute_t)(dVar13 <= 0.0);
    *(uint *)(param_1 + 0x124) = (uint)(0.0 < dVar17) * (int)(longlong)dVar17;
    *(uint *)(param_1 + 0x13c) = (uint)(0.0 < dVar12) * (int)(longlong)dVar12;
    *(uint *)(param_1 + 0x154) = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
    *(uint *)(param_1 + 300) = (uint)(0.0 < dVar18) * (int)(longlong)dVar18;
    *(uint *)(param_1 + 0x144) = (uint)(0.0 < dVar15) * (int)(longlong)dVar15;
    *(uint *)(param_1 + 0x134) =
         (uint)(0.0 < (double)CONCAT44(extraout_r1_03,extraout_r0_03)) *
         (int)(longlong)(double)CONCAT44(extraout_r1_03,extraout_r0_03);
    *(uint *)(param_1 + 0x14c) =
         (uint)(0.0 < (double)CONCAT44(extraout_r1_04,extraout_r0_04)) *
         (int)(longlong)(double)CONCAT44(extraout_r1_04,extraout_r0_04);
    local_c8 = *(time_t *)(param_4 + 0x1c0);
    gmtime_r(&local_c8,&local_c4);
    *(int *)(param_1 + 0x15c) = local_c4.tm_hour;
    *(undefined4 *)(param_1 + 0x160) = 1;
    *(int *)(param_1 + 0x164) = local_c4.tm_min;
    *(undefined4 *)(param_1 + 0x168) = 1;
    *(int *)(param_1 + 0x16c) = local_c4.tm_sec;
    *(undefined4 *)(param_1 + 0x170) = 1;
    snprintf((char *)(param_1 + 0x174),0xb,(char *)0xb,DAT_000a7c94 + 0xa7bc6,
             local_c4.tm_year + 0x76c,local_c4.tm_mon + 1,local_c4.tm_mday);
    sVar6 = strlen((char *)(param_4 + 0x1a0));
    if (sVar6 != 0) {
      __aeabi_memclr(param_1 + 0x17f,100);
      __strncpy_chk2(param_1 + 0x17f,param_4 + 0x1a0,0x20,100,0x20);
    }
    *param_1 = (exif_attribute_t)0x1;
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
  (**(code **)(*(int *)this + 0x17c))(this,0);
  if (**(int **)(DAT_000a7c98 + 0xa7c2c) != local_64) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


