/* Function: m_setExifChangedAttribute   @   000c5900 */
/* Signature: undefined __thiscall m_setExifChangedAttribute(ExynosCamera1Parameters * this, exif_attribute_t * param_1, ExynosRect * param_2, ExynosRect * param_3, camera2_shot * param_4) */

/* android::ExynosCamera1Parameters::m_setExifChangedAttribute(exif_attribute_t*, ExynosRect*,
   ExynosRect*, camera2_shot*) */

void __thiscall
android::ExynosCamera1Parameters::m_setExifChangedAttribute
          (ExynosCamera1Parameters *this,exif_attribute_t *param_1,ExynosRect *param_2,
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
  char *pcVar6;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined *puVar7;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar8;
  uint in_fpscr;
  uint uVar9;
  float fVar10;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar11;
  double dVar12;
  undefined4 extraout_s1_01;
  float fVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  time_t local_cc;
  tm local_c8;
  char *pcStack_9c;
  tm tStack_98;
  timeval tStack_6c;
  int local_64;
  
  local_64 = **(int **)(DAT_000c5f28 + 0xc591c);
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
  __aeabi_memclr(*(undefined4 *)(this + 0x8384),*(undefined4 *)(this + 0x83c0));
  __aeabi_memcpy(*(undefined4 *)(this + 0x8384),param_4 + 0x4980,13000);
  iVar4 = (**(code **)(*(int *)this + 0x160))(this);
  if (iVar4 == 1) {
    __aeabi_memcpy(*(int *)(this + 0x8384) + 13000,*(int *)(this + 0x8138) + 0x19,0x78);
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  gettimeofday(&tStack_6c,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_6c.tv_sec,&tStack_98);
  strftime((char *)(param_1 + 0x66),0x14,(char *)(DAT_000c5f2c + 0xc59ca),&tStack_98);
  sprintf((char *)(param_1 + 0x7a),(char *)(tStack_6c.tv_usec / 1000 + (tStack_6c.tv_usec >> 0x1f)))
  ;
  uVar5 = *(undefined4 *)(param_4 + 0x269c);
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
  dVar16 = DAT_000c5d20;
  fVar13 = DAT_000c5d1c;
  fVar10 = (float)VectorUnsignedToFloat
                            (*(undefined4 *)(param_4 + 0x7320),(byte)(in_fpscr >> 0x16) & 3);
  dVar11 = floor((double)CONCAT44(uVar5,fVar10 * DAT_000c5d1c));
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
  iVar4 = (uint)(0.0 < (float)(double)CONCAT44(extraout_r1,extraout_r0)) *
          (int)(double)CONCAT44(extraout_r1,extraout_r0);
  *(undefined4 *)(param_1 + 0x104) = 100;
  *(int *)(param_1 + 0x100) = iVar4;
  dVar12 = log((double)CONCAT44((int)((ulonglong)dVar11 >> 0x20),iVar4));
  dVar11 = DAT_000c5d28;
  dVar15 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) / DAT_000c5d28;
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
  dVar15 = (dVar15 + dVar15) * dVar16;
  iVar4 = (uint)(0.0 < dVar15) * (int)(longlong)dVar15;
  *(undefined4 *)(param_1 + 0xec) = 100;
  *(int *)(param_1 + 0xe8) = iVar4;
  dVar12 = log((double)CONCAT44((int)((ulonglong)dVar12 >> 0x20),iVar4));
  dVar11 = (double)CONCAT44(extraout_r1_01,extraout_r0_01) / dVar11;
  dVar16 = (dVar11 + dVar11) * dVar16;
  *(undefined4 *)(param_1 + 0xf4) = 100;
  *(uint *)(param_1 + 0xf0) = (uint)(0.0 < dVar16) * (int)(longlong)dVar16;
  iVar4 = *(int *)(param_4 + 0x731c);
  if (*(int *)(param_4 + 0x4bf0) < 0) {
    iVar4 = -iVar4;
  }
  fVar10 = (float)VectorSignedToFloat(iVar4 * 100,(byte)(in_fpscr >> 0x16) & 3);
  floor((double)CONCAT44((int)((ulonglong)dVar12 >> 0x20),fVar10 * fVar13));
  *(int *)(param_1 + 0x108) = (int)(double)CONCAT44(extraout_r1_02,extraout_r0_02);
  if (0x7fffffff < *(uint *)(param_4 + 0x4bf0)) {
    *(int *)(param_1 + 0x108) = -(int)(double)CONCAT44(extraout_r1_02,extraout_r0_02);
  }
  *(undefined4 *)(param_1 + 0x10c) = 100;
  iVar8 = DAT_000c5f30 + 0xc5b64;
  iVar4 = DAT_000c5f38 + 0xc5b66;
  __android_log_print(3,iVar8,DAT_000c5f34 + 0xc5b6a,iVar4,*(undefined4 *)(param_4 + 0x7314));
  __android_log_print(3,iVar8,DAT_000c5f3c + 0xc5b84,iVar4,*(undefined4 *)(param_4 + 0x7318));
  __android_log_print(3,iVar8,DAT_000c5f40 + 0xc5b9c,iVar4,*(undefined4 *)(param_4 + 0x731c));
  __android_log_print(3,iVar8,DAT_000c5f44 + 0xc5bb0,iVar4,*(undefined4 *)(param_4 + 0x7320));
  __android_log_print(3,iVar8,DAT_000c5f48 + 0xc5bc4,iVar4,*(undefined2 *)(param_1 + 0xa6));
  __android_log_print(3,iVar8,"DEBUG(%s):exposure_time(%d/%d)",iVar4,*(undefined4 *)(param_1 + 0xd8)
                      ,*(undefined4 *)(param_1 + 0xdc));
  __android_log_print(3,iVar8,"DEBUG(%s):shutter_speed(%d/%d)",iVar4,
                      *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
  __android_log_print(3,iVar8,"DEBUG(%s):aperture     (%d/%d)",iVar4,*(undefined4 *)(param_1 + 0xe8)
                      ,*(undefined4 *)(param_1 + 0xec));
  __android_log_print(3,iVar8,"DEBUG(%s):brightness   (%d/%d)",iVar4,
                      *(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c));
  fVar13 = *(float *)(*(int *)(this + 0x8138) + 0x17c);
  fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(param_4 + 0x74),(byte)(in_fpscr >> 0x16) & 3);
  *(undefined4 *)(param_1 + 0x114) = 10;
  *(int *)(param_1 + 0x110) = (int)(fVar13 * 10.0 * fVar10);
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
  iVar4 = getSceneMode(this);
  if (iVar4 == 0x10000) {
    *(undefined2 *)(param_1 + 0xa8) = 1;
  }
  if (*(int *)(param_4 + 0x170) == 1) {
    uVar3 = 0;
  }
  else if (*(int *)(param_4 + 0x170) == 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = (**(code **)(*(int *)this + 0x184))(this);
  }
  *(undefined2 *)(param_1 + 0xaa) = uVar3;
  *(ushort *)(param_1 + 0xb2) = (ushort)(*(int *)(param_4 + 0xc0) != 2);
  uVar3 = getFocalLengthIn35mmFilm(this);
  *(undefined2 *)(param_1 + 0xb4) = uVar3;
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
  iVar4 = (**(code **)(*(int *)this + 0x114))(this);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0xc6) = 0;
    *(undefined4 *)(param_1 + 0xca) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_1 + 0xce) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_1 + 0xd2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8)
    ;
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    pcVar6 = (char *)getSensorFWFromFile(*(ExynosSensorInfoBase **)(this + 0x8138),
                                         *(int *)(this + 0x88));
    strncpy((char *)(param_1 + 0xb8),pcVar6,0x1d);
  }
  else {
    iVar4 = (**(code **)(*(int *)this + 0x114))(this);
    if (iVar4 == 1) {
      pcVar6 = (char *)getSensorFWFromFile(*(ExynosSensorInfoBase **)(this + 0x8138),
                                           *(int *)(this + 0x88));
      pcVar6 = strtok_r(pcVar6," ",&pcStack_9c);
      __strcpy_chk(param_1 + 0xb8,pcVar6,0x1e);
    }
  }
  dVar16 = *(double *)(param_4 + 0x188);
  if ((dVar16 == 0.0) || (dVar11 = *(double *)(param_4 + 400), dVar11 == 0.0)) {
    *param_1 = (exif_attribute_t)0x0;
  }
  else {
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar16 < 0.0) << 0x1f | (uint)(dVar16 == 0.0) << 0x1e;
    uVar9 = uVar1 | (uint)NAN(dVar16) << 0x1c;
    dVar12 = *(double *)(param_4 + 0x198);
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
      puVar7 = &DAT_000c5fd0;
    }
    else {
      puVar7 = &DAT_000c5fd4;
    }
    __strncpy_chk2(param_1 + 0x118,puVar7,2,2,2);
    uVar1 = uVar9 & 0xfffffff | (uint)(dVar11 < 0.0) << 0x1f | (uint)(dVar11 == 0.0) << 0x1e;
    uVar9 = uVar1 | (uint)NAN(dVar11) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
      puVar7 = &DAT_000c5fd8;
    }
    else {
      puVar7 = &DAT_000c5fdc;
    }
    __strncpy_chk2(param_1 + 0x11a,puVar7,2,2,2);
    dVar11 = ABS(dVar11);
    dVar16 = ABS(dVar16);
    dVar18 = ABS(dVar12);
    dVar15 = (double)VectorUnsignedToFloat
                               ((uint)(0.0 < dVar11) * (int)(longlong)dVar11,
                                (byte)(uVar9 >> 0x16) & 3);
    dVar17 = (double)VectorUnsignedToFloat
                               ((uint)(0.0 < dVar16) * (int)(longlong)dVar16,
                                (byte)(uVar9 >> 0x16) & 3);
    dVar14 = (dVar11 - dVar15) * DAT_000c5f20;
    dVar17 = (dVar16 - dVar17) * DAT_000c5f20;
    iVar4 = (uint)(0.0 < dVar14) * (int)(longlong)dVar14;
    VectorUnsignedToFloat(iVar4,(byte)(uVar9 >> 0x16) & 3);
    VectorUnsignedToFloat((uint)(0.0 < dVar17) * (int)(longlong)dVar17,(byte)(uVar9 >> 0x16) & 3);
    *(undefined4 *)(param_1 + 0x128) = 1;
    *(undefined4 *)(param_1 + 0x130) = 1;
    *(undefined4 *)(param_1 + 0x138) = 1;
    *(undefined4 *)(param_1 + 0x140) = 1;
    *(undefined4 *)(param_1 + 0x148) = 1;
    *(undefined4 *)(param_1 + 0x150) = 1;
    *(undefined4 *)(param_1 + 0x158) = 1;
    dVar15 = round((double)CONCAT44(extraout_s1_01,iVar4));
    round(dVar15);
    param_1[0x120] = (exif_attribute_t)(dVar12 <= 0.0);
    *(uint *)(param_1 + 0x124) = (uint)(0.0 < dVar16) * (int)(longlong)dVar16;
    *(uint *)(param_1 + 0x13c) = (uint)(0.0 < dVar11) * (int)(longlong)dVar11;
    *(uint *)(param_1 + 0x154) = (uint)(0.0 < dVar18) * (int)(longlong)dVar18;
    *(uint *)(param_1 + 300) = (uint)(0.0 < dVar17) * (int)(longlong)dVar17;
    *(uint *)(param_1 + 0x144) = (uint)(0.0 < dVar14) * (int)(longlong)dVar14;
    *(uint *)(param_1 + 0x134) =
         (uint)(0.0 < (double)CONCAT44(extraout_r1_03,extraout_r0_03)) *
         (int)(longlong)(double)CONCAT44(extraout_r1_03,extraout_r0_03);
    *(uint *)(param_1 + 0x14c) =
         (uint)(0.0 < (double)CONCAT44(extraout_r1_04,extraout_r0_04)) *
         (int)(longlong)(double)CONCAT44(extraout_r1_04,extraout_r0_04);
    local_cc = *(time_t *)(param_4 + 0x1c0);
    gmtime_r(&local_cc,&local_c8);
    *(int *)(param_1 + 0x15c) = local_c8.tm_hour;
    *(undefined4 *)(param_1 + 0x160) = 1;
    *(int *)(param_1 + 0x164) = local_c8.tm_min;
    *(undefined4 *)(param_1 + 0x168) = 1;
    *(int *)(param_1 + 0x16c) = local_c8.tm_sec;
    *(undefined4 *)(param_1 + 0x170) = 1;
    snprintf((char *)(param_1 + 0x174),0xb,(char *)0xb,DAT_000c5fe0 + 0xc5ec6,
             local_c8.tm_year + 0x76c,local_c8.tm_mon + 1,local_c8.tm_mday);
    *param_1 = (exif_attribute_t)0x1;
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
  (**(code **)(*(int *)this + 0x180))(this,0);
  if (**(int **)(DAT_000c5fe4 + 0xc5f04) != local_64) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


