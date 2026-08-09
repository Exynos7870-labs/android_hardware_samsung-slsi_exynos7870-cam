/* Function: m_setExifChangedAttribute   @   000a7ca0 */
/* Signature: undefined __thiscall m_setExifChangedAttribute(ExynosCamera3Parameters * this, exif_attribute_t * param_1, ExynosRect * param_2, ExynosRect * param_3, camera2_dm * param_4, camera2_udm * param_5) */

/* android::ExynosCamera3Parameters::m_setExifChangedAttribute(exif_attribute_t*, ExynosRect*,
   ExynosRect*, camera2_dm*, camera2_udm*) */

void __thiscall
android::ExynosCamera3Parameters::m_setExifChangedAttribute
          (ExynosCamera3Parameters *this,exif_attribute_t *param_1,ExynosRect *param_2,
          ExynosRect *param_3,camera2_dm *param_4,camera2_udm *param_5)

{
  uint uVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  camera2_udm *pcVar6;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined *puVar7;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  ExynosCamera3Parameters *pEVar8;
  undefined4 uVar9;
  int iVar10;
  uint in_fpscr;
  uint uVar11;
  float fVar12;
  float fVar13;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar14;
  undefined4 uVar15;
  undefined4 extraout_s1_01;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  tm local_b4;
  tm tStack_88;
  timeval tStack_5c;
  int local_54;
  
  local_54 = **(int **)(DAT_000a8320 + 0xa7cbc);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0xc);
  iVar5 = *(int *)(this + 0x7ffc);
  if (iVar5 == 0x5a) {
    uVar3 = 6;
  }
  else if (iVar5 == 0x10e) {
    uVar3 = 8;
  }
  else if (iVar5 == 0xb4) {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
  *(undefined2 *)(param_1 + 0xa0) = uVar3;
  __aeabi_memcpy(*(undefined4 *)(this + 0x82fc),param_5,*(undefined4 *)(this + 0x8338));
  *(undefined4 *)(param_1 + 0x80) = 0;
  gettimeofday(&tStack_5c,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_5c.tv_sec,&tStack_88);
  strftime((char *)(param_1 + 0x66),0x14,(char *)(DAT_000a8324 + 0xa7d2e),&tStack_88);
  sprintf((char *)(param_1 + 0x7a),(char *)(tStack_5c.tv_usec / 1000 + (tStack_5c.tv_usec >> 0x1f)))
  ;
  fVar13 = DAT_000a8100;
  *(short *)(param_1 + 0xa6) = (short)*(undefined4 *)(param_5 + 0x2994);
  *(undefined4 *)(param_1 + 0xd8) = 1;
  dVar19 = DAT_000a8108;
  pcVar6 = param_5 + 0x2990;
  if (*(int *)(param_5 + 0xd4) == -0x51515152) {
    pcVar6 = param_5 + 0x1d4;
  }
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)pcVar6;
  fVar12 = (float)VectorUnsignedToFloat
                            (*(undefined4 *)(param_5 + 0x299c),(byte)(in_fpscr >> 0x16) & 3);
  floor((double)CONCAT44(extraout_s1,fVar12 * fVar13));
  uVar9 = 100;
  *(undefined4 *)(param_1 + 0x104) = 100;
  *(uint *)(param_1 + 0x100) =
       (uint)(0.0 < (float)(double)CONCAT44(extraout_r1,extraout_r0)) *
       (int)(double)CONCAT44(extraout_r1,extraout_r0);
  iVar5 = (**(code **)(*(int *)this + 0xd0))(this);
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
  dVar14 = log((double)CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0xe0)));
  dVar18 = DAT_000a8110;
  dVar17 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) / DAT_000a8110;
  dVar17 = dVar17 + dVar17;
  uVar15 = (undefined4)((ulonglong)dVar14 >> 0x20);
  if (iVar5 == 1) {
    VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
    VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
    dVar17 = dVar17 * dVar19;
    iVar5 = (uint)(0.0 < dVar17) * (int)(longlong)dVar17;
    *(undefined4 *)(param_1 + 0xec) = 100;
    *(int *)(param_1 + 0xe8) = iVar5;
    dVar14 = log((double)CONCAT44(uVar15,iVar5));
    dVar18 = (double)CONCAT44(extraout_r1_01,extraout_r0_01) / dVar18;
    dVar19 = (dVar18 + dVar18) * dVar19;
    uVar15 = (undefined4)((ulonglong)dVar14 >> 0x20);
    *(uint *)(param_1 + 0xf0) = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
  }
  else {
    VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
    VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
    dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x80b0) + 0xa0),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar17 = dVar17 * dVar19;
    iVar5 = (uint)(0.0 < dVar17) * (int)(longlong)dVar17;
    *(int *)(param_1 + 0xe8) = iVar5;
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(*(int *)(this + 0x80b0) + 0xa0);
    dVar19 = log((double)CONCAT44(uVar15,iVar5));
    dVar18 = (double)CONCAT44(extraout_r1_02,extraout_r0_02) / dVar18;
    uVar15 = (undefined4)((ulonglong)dVar19 >> 0x20);
    dVar19 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x80b0) + 0xa0),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar19 = (dVar18 + dVar18) * dVar19;
    *(uint *)(param_1 + 0xf0) = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
    uVar9 = *(undefined4 *)(*(int *)(this + 0x80b0) + 0xa0);
  }
  *(undefined4 *)(param_1 + 0xf4) = uVar9;
  iVar5 = *(int *)(param_5 + 0x2998);
  if (*(int *)(param_5 + 0x26c) < 0) {
    iVar5 = -iVar5;
  }
  fVar12 = (float)VectorSignedToFloat(iVar5 * 100,(byte)(in_fpscr >> 0x16) & 3);
  floor((double)CONCAT44(uVar15,fVar12 * fVar13));
  *(int *)(param_1 + 0x108) = (int)(double)CONCAT44(extraout_r1_03,extraout_r0_03);
  if (0x7fffffff < *(uint *)(param_5 + 0x26c)) {
    *(int *)(param_1 + 0x108) = -(int)(double)CONCAT44(extraout_r1_03,extraout_r0_03);
  }
  *(undefined4 *)(param_1 + 0x10c) = 100;
  pEVar8 = this + 0x20;
  iVar10 = DAT_000a832c + 0xa7f3a;
  iVar5 = DAT_000a8328 + 0xa7f3e;
  __android_log_print(3,iVar10,DAT_000a8330 + 0xa7f48,*(undefined4 *)(this + 0x1c),pEVar8,iVar5,
                      0x1016,*(undefined4 *)(param_5 + 0x2990));
  __android_log_print(3,iVar10,DAT_000a8334 + 0xa7f68,*(undefined4 *)(this + 0x1c),pEVar8,iVar5,
                      0x1017,*(undefined4 *)(param_5 + 0x2994));
  __android_log_print(3,iVar10,DAT_000a8338 + 0xa7f86,*(undefined4 *)(this + 0x1c),pEVar8,iVar5,
                      0x1018,*(undefined4 *)(param_5 + 0x2998));
  __android_log_print(3,iVar10,DAT_000a833c + 0xa7fa0,*(undefined4 *)(this + 0x1c),pEVar8,iVar5,
                      0x1019,*(undefined4 *)(param_5 + 0x299c));
  __android_log_print(3,iVar10,DAT_000a8340 + 0xa7fc2,*(undefined4 *)(this + 0x1c),pEVar8,iVar5,
                      0x101b,*(undefined2 *)(param_1 + 0xa6));
  __android_log_print(3,iVar10,DAT_000a8344 + 0xa7fea,*(undefined4 *)(this + 0x1c),pEVar8,iVar5,
                      0x101c,*(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
  __android_log_print(3,iVar10,DAT_000a8348 + 0xa800a,*(undefined4 *)(this + 0x1c),pEVar8,iVar5,
                      0x101d,*(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
  __android_log_print(3,iVar10,DAT_000a834c + 0xa802a,*(undefined4 *)(this + 0x1c),pEVar8,iVar5,
                      0x101e,*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xec));
  __android_log_print(3,iVar10,DAT_000a8350 + 0xa804a,*(undefined4 *)(this + 0x1c),pEVar8,iVar5,
                      0x101f,*(undefined4 *)(param_1 + 0x108),*(undefined4 *)(param_1 + 0x10c));
  getMetaCtlExposureCompensation((camera2_shot_ext *)(this + 0x120),&local_b4.tm_sec);
  fVar13 = (float)VectorSignedToFloat(local_b4.tm_sec,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = *(float *)(*(int *)(this + 0x80b0) + 0xec);
  *(undefined4 *)(param_1 + 0x114) = 10;
  *(int *)(param_1 + 0x110) = (int)(fVar12 * 10.0 * fVar13);
  if (*(int *)(this + 0x800c) == 2) {
    uVar3 = 2;
  }
  else if (*(int *)(this + 0x800c) == 8) {
    uVar3 = 3;
  }
  else {
    uVar3 = 1;
  }
  *(undefined2 *)(param_1 + 0xa8) = uVar3;
  if (*(int *)(this + 0x801c) == 1) {
    uVar3 = 0;
  }
  else if (*(int *)(this + 0x801c) == 0x10) {
    uVar3 = 1;
  }
  else {
    uVar3 = (**(code **)(*(int *)this + 0x180))(this);
  }
  *(undefined2 *)(param_1 + 0xaa) = uVar3;
  *(ushort *)(param_1 + 0xb2) = (ushort)(*(int *)(this + 0x8020) != 1);
  *(short *)(param_1 + 0xb4) = (short)*(undefined4 *)(*(int *)(this + 0x80b0) + 0x17c);
  iVar5 = *(int *)(this + 0x8014);
  if (iVar5 == 4) {
    uVar4 = 2;
  }
  else if (iVar5 == 0x10) {
    uVar4 = 3;
  }
  else {
    uVar4 = (ushort)(iVar5 == 8);
  }
  *(ushort *)(param_1 + 0xb6) = uVar4;
  iVar5 = (**(code **)(*(int *)this + 0x118))(this);
  if (iVar5 == 5 || iVar5 == 2) {
    *(undefined2 *)(param_1 + 0xb6) = 2;
  }
  dVar19 = *(double *)(this + 0x8030);
  if ((dVar19 == 0.0) || (pEVar8 = this + 0x8038, *(double *)pEVar8 == 0.0)) {
    *param_1 = (exif_attribute_t)0x0;
  }
  else {
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar19 < 0.0) << 0x1f | (uint)(dVar19 == 0.0) << 0x1e;
    uVar11 = uVar1 | (uint)NAN(dVar19) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
      puVar7 = &DAT_000a8354;
    }
    else {
      puVar7 = &DAT_000a8358;
    }
    __strncpy_chk2(param_1 + 0x118,puVar7,2,2,2);
    dVar19 = *(double *)pEVar8;
    uVar1 = uVar11 & 0xfffffff | (uint)(dVar19 < 0.0) << 0x1f | (uint)(dVar19 == 0.0) << 0x1e;
    uVar11 = uVar1 | (uint)NAN(dVar19) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
      puVar7 = &DAT_000a835c;
    }
    else {
      puVar7 = &DAT_000a8360;
    }
    __strncpy_chk2(param_1 + 0x11a,puVar7,2,2,2);
    dVar19 = DAT_000a8318;
    dVar18 = *(double *)(this + 0x8040);
    uVar1 = uVar11 & 0xfffffff | (uint)(dVar18 < 0.0) << 0x1f | (uint)(dVar18 == 0.0) << 0x1e;
    uVar11 = uVar1 | (uint)NAN(dVar18) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    param_1[0x120] =
         (exif_attribute_t)((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar11 >> 0x1c) & 1));
    dVar14 = ABS(*(double *)(this + 0x8030));
    dVar18 = (double)VectorUnsignedToFloat
                               ((uint)(0.0 < dVar14) * (int)(longlong)dVar14,
                                (byte)(uVar11 >> 0x16) & 3);
    dVar17 = (dVar14 - dVar18) * dVar19;
    iVar5 = (uint)(0.0 < dVar17) * (int)(longlong)dVar17;
    VectorUnsignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
    dVar18 = round((double)CONCAT44(extraout_s1_01,iVar5));
    dVar16 = ABS(*(double *)pEVar8);
    dVar20 = (double)VectorUnsignedToFloat
                               ((uint)(0.0 < dVar16) * (int)(longlong)dVar16,
                                (byte)(uVar11 >> 0x16) & 3);
    dVar19 = (dVar16 - dVar20) * dVar19;
    iVar5 = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
    VectorUnsignedToFloat(iVar5,(byte)(uVar11 >> 0x16) & 3);
    round((double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),iVar5));
    dVar18 = ABS(*(double *)(this + 0x8040));
    *(undefined4 *)(param_1 + 0x128) = 1;
    *(undefined4 *)(param_1 + 0x130) = 1;
    *(undefined4 *)(param_1 + 0x138) = 1;
    *(undefined4 *)(param_1 + 0x140) = 1;
    *(undefined4 *)(param_1 + 0x148) = 1;
    *(undefined4 *)(param_1 + 0x150) = 1;
    *(undefined4 *)(param_1 + 0x158) = 1;
    *(uint *)(param_1 + 0x124) = (uint)(0.0 < dVar14) * (int)(longlong)dVar14;
    *(uint *)(param_1 + 0x13c) = (uint)(0.0 < dVar16) * (int)(longlong)dVar16;
    *(uint *)(param_1 + 0x154) = (uint)(0.0 < dVar18) * (int)(longlong)dVar18;
    *(uint *)(param_1 + 300) = (uint)(0.0 < dVar17) * (int)(longlong)dVar17;
    *(uint *)(param_1 + 0x144) = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
    *(uint *)(param_1 + 0x134) =
         (uint)(0.0 < (double)CONCAT44(extraout_r1_04,extraout_r0_04)) *
         (int)(longlong)(double)CONCAT44(extraout_r1_04,extraout_r0_04);
    *(uint *)(param_1 + 0x14c) =
         (uint)(0.0 < (double)CONCAT44(extraout_r1_05,extraout_r0_05)) *
         (int)(longlong)(double)CONCAT44(extraout_r1_05,extraout_r0_05);
    gmtime_r((time_t *)(this + 0x8048),&local_b4);
    *(int *)(param_1 + 0x15c) = local_b4.tm_hour;
    *(undefined4 *)(param_1 + 0x160) = 1;
    *(int *)(param_1 + 0x164) = local_b4.tm_min;
    *(undefined4 *)(param_1 + 0x168) = 1;
    *(int *)(param_1 + 0x16c) = local_b4.tm_sec;
    *(undefined4 *)(param_1 + 0x170) = 1;
    snprintf((char *)(param_1 + 0x174),0xb,(char *)0xb,DAT_000a8364 + 0xa82c8,
             local_b4.tm_year + 0x76c,local_b4.tm_mon + 1,local_b4.tm_mday);
    *param_1 = (exif_attribute_t)0x1;
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
  (**(code **)(*(int *)this + 0x17c))(this,0);
  if (**(int **)(DAT_000a8368 + 0xa8302) != local_54) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


