/* Function: m_setExifChangedAttribute   @   000c50f0 */
/* Signature: undefined __thiscall m_setExifChangedAttribute(ExynosCamera1Parameters * this, exif_attribute_t * param_1, ExynosRect * param_2, ExynosRect * param_3, camera2_dm * param_4, camera2_udm * param_5) */

/* android::ExynosCamera1Parameters::m_setExifChangedAttribute(exif_attribute_t*, ExynosRect*,
   ExynosRect*, camera2_dm*, camera2_udm*) */

void __thiscall
android::ExynosCamera1Parameters::m_setExifChangedAttribute
          (ExynosCamera1Parameters *this,exif_attribute_t *param_1,ExynosRect *param_2,
          ExynosRect *param_3,camera2_dm *param_4,camera2_udm *param_5)

{
  uint uVar1;
  byte bVar2;
  undefined2 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *puVar6;
  camera2_udm *pcVar7;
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
  undefined *puVar8;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  ExynosCamera1Parameters *pEVar9;
  undefined4 uVar10;
  int iVar11;
  char *pcVar12;
  uint in_fpscr;
  uint uVar13;
  float fVar14;
  float fVar15;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  double dVar16;
  undefined4 uVar17;
  undefined4 extraout_s1_01;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  tm local_d4;
  char *pcStack_a8;
  tm tStack_a4;
  timeval tStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  int local_54;
  
  local_54 = **(int **)(DAT_000c5850 + 0xc510c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0xc);
  iVar5 = *(int *)(this + 0x8084);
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
  __aeabi_memclr(*(undefined4 *)(this + 0x8384),*(undefined4 *)(this + 0x83c0));
  __aeabi_memcpy(*(undefined4 *)(this + 0x8384),param_5,13000);
  iVar5 = (**(code **)(*(int *)this + 0x160))(this);
  if (iVar5 == 1) {
    __aeabi_memcpy(*(int *)(this + 0x8384) + 13000,*(int *)(this + 0x8138) + 0x19,0x78);
  }
  *(undefined4 *)(param_1 + 0x80) = 0;
  gettimeofday(&tStack_78,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_78.tv_sec,&tStack_a4);
  pcVar12 = (char *)(DAT_000c5854 + 0xc51b0);
  strftime((char *)(param_1 + 0x66),0x14,pcVar12,&tStack_a4);
  snprintf((char *)(param_1 + 0x7a),5,(char *)0x5,&DAT_000c5858,tStack_78.tv_usec / 1000);
  gmtime_r(&tStack_78.tv_sec,&tStack_a4);
  strftime((char *)((uint)&local_70 | 4),0x14,pcVar12,&tStack_a4);
  dVar21 = DAT_000c55e8;
  fVar15 = DAT_000c55e0;
  local_70 = 0x16000110;
  puVar6 = *(undefined4 **)(this + 0x8388);
  *puVar6 = 0x16000110;
  puVar6[1] = uStack_6c;
  puVar6[2] = uStack_68;
  puVar6[3] = uStack_64;
  *(undefined8 *)(puVar6 + 4) = local_60;
  *(short *)(param_1 + 0xa6) = (short)*(undefined4 *)(param_5 + 0x2994);
  *(undefined4 *)(param_1 + 0xd8) = 1;
  pcVar7 = param_5 + 0x2990;
  if (*(int *)(param_5 + 0xd4) == -0x51515152) {
    pcVar7 = param_5 + 0x1d4;
  }
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)pcVar7;
  fVar14 = (float)VectorUnsignedToFloat
                            (*(undefined4 *)(param_5 + 0x299c),(byte)(in_fpscr >> 0x16) & 3);
  floor((double)CONCAT44(extraout_s1,fVar14 * fVar15));
  uVar10 = 100;
  *(undefined4 *)(param_1 + 0x104) = 100;
  *(uint *)(param_1 + 0x100) =
       (uint)(0.0 < (float)(double)CONCAT44(extraout_r1,extraout_r0)) *
       (int)(double)CONCAT44(extraout_r1,extraout_r0);
  iVar5 = (**(code **)(*(int *)this + 0xd0))(this);
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
  VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
  dVar16 = log((double)CONCAT44(extraout_s1_00,*(undefined4 *)(param_1 + 0xe0)));
  dVar20 = DAT_000c55f0;
  dVar19 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) / DAT_000c55f0;
  dVar19 = dVar19 + dVar19;
  uVar17 = (undefined4)((ulonglong)dVar16 >> 0x20);
  if (iVar5 == 1) {
    VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
    VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
    dVar19 = dVar19 * dVar21;
    iVar5 = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
    *(undefined4 *)(param_1 + 0xec) = 100;
    *(int *)(param_1 + 0xe8) = iVar5;
    dVar16 = log((double)CONCAT44(uVar17,iVar5));
    dVar20 = (double)CONCAT44(extraout_r1_01,extraout_r0_01) / dVar20;
    dVar21 = (dVar20 + dVar20) * dVar21;
    uVar17 = (undefined4)((ulonglong)dVar16 >> 0x20);
    *(uint *)(param_1 + 0xf0) = (uint)(0.0 < dVar21) * (int)(longlong)dVar21;
  }
  else {
    VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe4),(byte)(in_fpscr >> 0x16) & 3);
    VectorUnsignedToFloat(*(undefined4 *)(param_1 + 0xe0),(byte)(in_fpscr >> 0x16) & 3);
    dVar21 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x8138) + 0x130),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar19 = dVar19 * dVar21;
    iVar5 = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
    *(int *)(param_1 + 0xe8) = iVar5;
    *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(*(int *)(this + 0x8138) + 0x130);
    dVar21 = log((double)CONCAT44(uVar17,iVar5));
    dVar20 = (double)CONCAT44(extraout_r1_02,extraout_r0_02) / dVar20;
    uVar17 = (undefined4)((ulonglong)dVar21 >> 0x20);
    dVar21 = (double)VectorSignedToFloat(*(undefined4 *)(*(int *)(this + 0x8138) + 0x130),
                                         (byte)(in_fpscr >> 0x16) & 3);
    dVar21 = (dVar20 + dVar20) * dVar21;
    *(uint *)(param_1 + 0xf0) = (uint)(0.0 < dVar21) * (int)(longlong)dVar21;
    uVar10 = *(undefined4 *)(*(int *)(this + 0x8138) + 0x130);
  }
  *(undefined4 *)(param_1 + 0xf4) = uVar10;
  iVar5 = *(int *)(param_5 + 0x2998);
  if (*(int *)(param_5 + 0x26c) < 0) {
    iVar5 = -iVar5;
  }
  fVar14 = (float)VectorSignedToFloat(iVar5 * 100,(byte)(in_fpscr >> 0x16) & 3);
  floor((double)CONCAT44(uVar17,fVar14 * fVar15));
  *(int *)(param_1 + 0x108) = (int)(double)CONCAT44(extraout_r1_03,extraout_r0_03);
  if (0x7fffffff < *(uint *)(param_5 + 0x26c)) {
    *(int *)(param_1 + 0x108) = -(int)(double)CONCAT44(extraout_r1_03,extraout_r0_03);
  }
  *(undefined4 *)(param_1 + 0x10c) = 100;
  pEVar9 = this + 0x90;
  iVar5 = DAT_000c5864 + 0xc5406;
  iVar11 = DAT_000c5860 + 0xc5412;
  __android_log_print(3,iVar5,DAT_000c5868 + 0xc5416,*(undefined4 *)(this + 0x88),pEVar9,iVar11,
                      *(undefined4 *)(param_5 + 0x2990));
  __android_log_print(3,iVar5,DAT_000c586c + 0xc5436,*(undefined4 *)(this + 0x88),pEVar9,iVar11,
                      *(undefined4 *)(param_5 + 0x2994));
  __android_log_print(3,iVar5,DAT_000c5870 + 0xc5452,*(undefined4 *)(this + 0x88),pEVar9,iVar11,
                      *(undefined4 *)(param_5 + 0x2998));
  __android_log_print(3,iVar5,DAT_000c5874 + 0xc546a,*(undefined4 *)(this + 0x88),pEVar9,iVar11,
                      *(undefined4 *)(param_5 + 0x299c));
  __android_log_print(3,iVar5,DAT_000c5878 + 0xc548a,*(undefined4 *)(this + 0x88),pEVar9,iVar11,
                      *(undefined2 *)(param_1 + 0xa6));
  __android_log_print(3,iVar5,DAT_000c587c + 0xc54a4,*(undefined4 *)(this + 0x88),pEVar9,iVar11,
                      *(undefined4 *)(param_1 + 0xd8),*(undefined4 *)(param_1 + 0xdc));
  __android_log_print(3,iVar5,DAT_000c5880 + 0xc54c2,*(undefined4 *)(this + 0x88),pEVar9,iVar11,
                      *(undefined4 *)(param_1 + 0x100),*(undefined4 *)(param_1 + 0x104));
  __android_log_print(3,iVar5,"[CAM_ID(%d)][%s]-DEBUG(%s):aperture     (%d/%d)",
                      *(undefined4 *)(this + 0x88),pEVar9,iVar11,*(undefined4 *)(param_1 + 0xe8),
                      *(undefined4 *)(param_1 + 0xec));
  __android_log_print(3,iVar5,"[CAM_ID(%d)][%s]-DEBUG(%s):brightness   (%d/%d)",
                      *(undefined4 *)(this + 0x88),pEVar9,iVar11,*(undefined4 *)(param_1 + 0x108),
                      *(undefined4 *)(param_1 + 0x10c));
  getMetaCtlExposureCompensation((camera2_shot_ext *)(this + 0x1a8),&local_d4.tm_sec);
  fVar15 = (float)VectorSignedToFloat(local_d4.tm_sec,(byte)(in_fpscr >> 0x16) & 3);
  fVar14 = *(float *)(*(int *)(this + 0x8138) + 0x17c);
  *(undefined4 *)(param_1 + 0x114) = 10;
  *(int *)(param_1 + 0x110) = (int)(fVar14 * 10.0 * fVar15);
  iVar5 = *(int *)(this + 0x8094);
  if (iVar5 < 0x10) {
    if (iVar5 == 2) {
      uVar3 = 2;
      goto LAB_000c556c;
    }
    if ((iVar5 != 4) && (iVar5 == 8)) goto LAB_000c556a;
  }
  else if (iVar5 < 0x40) {
    if (iVar5 == 0x10 || iVar5 == 0x20) {
LAB_000c556a:
      uVar3 = 3;
      goto LAB_000c556c;
    }
  }
  else if (iVar5 == 0x40 || iVar5 == 0x80) goto LAB_000c556a;
  uVar3 = 1;
LAB_000c556c:
  pEVar9 = this + 0x8138;
  *(undefined2 *)(param_1 + 0xa8) = uVar3;
  iVar5 = getSceneMode(this);
  if (iVar5 == 0x10000) {
    *(undefined2 *)(param_1 + 0xa8) = 1;
  }
  if (*(int *)(this + 0x80a4) == 1) {
    uVar3 = 0;
  }
  else if (*(int *)(this + 0x80a4) == 0x10) {
    uVar3 = 1;
  }
  else {
    uVar3 = (**(code **)(*(int *)this + 0x184))(this);
  }
  *(undefined2 *)(param_1 + 0xaa) = uVar3;
  *(ushort *)(param_1 + 0xb2) = (ushort)(*(int *)(this + 0x80a8) != 1);
  *(short *)(param_1 + 0xb4) = (short)*(undefined4 *)(*(int *)pEVar9 + 0x20c);
  iVar5 = *(int *)(this + 0x809c);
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
  iVar5 = (**(code **)(*(int *)this + 0x114))(this);
  if (iVar5 == 0) {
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
    pcVar12 = (char *)getSensorFWFromFile(*(ExynosSensorInfoBase **)pEVar9,*(int *)(this + 0x88));
    strncpy((char *)(param_1 + 0xb8),pcVar12,0x1d);
  }
  else {
    iVar5 = (**(code **)(*(int *)this + 0x114))(this);
    if (iVar5 == 1) {
      pcVar12 = (char *)getSensorFWFromFile(*(ExynosSensorInfoBase **)pEVar9,*(int *)(this + 0x88));
      pcVar12 = strtok_r(pcVar12," ",&pcStack_a8);
      __strcpy_chk(param_1 + 0xb8,pcVar12,0x1e);
    }
  }
  dVar21 = *(double *)(this + 0x80b8);
  if ((dVar21 == 0.0) || (pEVar9 = this + 0x80c0, *(double *)pEVar9 == 0.0)) {
    *param_1 = (exif_attribute_t)0x0;
  }
  else {
    uVar1 = in_fpscr & 0xfffffff | (uint)(dVar21 < 0.0) << 0x1f | (uint)(dVar21 == 0.0) << 0x1e;
    uVar13 = uVar1 | (uint)NAN(dVar21) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) {
      puVar8 = &DAT_000c58e8;
    }
    else {
      puVar8 = &DAT_000c58ec;
    }
    __strncpy_chk2(param_1 + 0x118,puVar8,2,2,2);
    dVar21 = *(double *)pEVar9;
    uVar1 = uVar13 & 0xfffffff | (uint)(dVar21 < 0.0) << 0x1f | (uint)(dVar21 == 0.0) << 0x1e;
    uVar13 = uVar1 | (uint)NAN(dVar21) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar13 >> 0x1c) & 1)) {
      puVar8 = &DAT_000c58f0;
    }
    else {
      puVar8 = &DAT_000c58f4;
    }
    __strncpy_chk2(param_1 + 0x11a,puVar8,2,2,2);
    dVar21 = DAT_000c5848;
    dVar20 = *(double *)(this + 0x80c8);
    uVar1 = uVar13 & 0xfffffff | (uint)(dVar20 < 0.0) << 0x1f | (uint)(dVar20 == 0.0) << 0x1e;
    uVar13 = uVar1 | (uint)NAN(dVar20) << 0x1c;
    bVar2 = (byte)(uVar1 >> 0x18);
    param_1[0x120] =
         (exif_attribute_t)((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar13 >> 0x1c) & 1));
    dVar16 = ABS(*(double *)(this + 0x80b8));
    dVar20 = (double)VectorUnsignedToFloat
                               ((uint)(0.0 < dVar16) * (int)(longlong)dVar16,
                                (byte)(uVar13 >> 0x16) & 3);
    dVar19 = (dVar16 - dVar20) * dVar21;
    iVar5 = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
    VectorUnsignedToFloat(iVar5,(byte)(uVar13 >> 0x16) & 3);
    dVar20 = round((double)CONCAT44(extraout_s1_01,iVar5));
    dVar18 = ABS(*(double *)pEVar9);
    dVar22 = (double)VectorUnsignedToFloat
                               ((uint)(0.0 < dVar18) * (int)(longlong)dVar18,
                                (byte)(uVar13 >> 0x16) & 3);
    dVar21 = (dVar18 - dVar22) * dVar21;
    iVar5 = (uint)(0.0 < dVar21) * (int)(longlong)dVar21;
    VectorUnsignedToFloat(iVar5,(byte)(uVar13 >> 0x16) & 3);
    round((double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),iVar5));
    dVar20 = ABS(*(double *)(this + 0x80c8));
    *(undefined4 *)(param_1 + 0x128) = 1;
    *(undefined4 *)(param_1 + 0x130) = 1;
    *(undefined4 *)(param_1 + 0x138) = 1;
    *(undefined4 *)(param_1 + 0x140) = 1;
    *(undefined4 *)(param_1 + 0x148) = 1;
    *(undefined4 *)(param_1 + 0x150) = 1;
    *(undefined4 *)(param_1 + 0x158) = 1;
    *(uint *)(param_1 + 0x124) = (uint)(0.0 < dVar16) * (int)(longlong)dVar16;
    *(uint *)(param_1 + 0x13c) = (uint)(0.0 < dVar18) * (int)(longlong)dVar18;
    *(uint *)(param_1 + 0x154) = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
    *(uint *)(param_1 + 300) = (uint)(0.0 < dVar19) * (int)(longlong)dVar19;
    *(uint *)(param_1 + 0x144) = (uint)(0.0 < dVar21) * (int)(longlong)dVar21;
    *(uint *)(param_1 + 0x134) =
         (uint)(0.0 < (double)CONCAT44(extraout_r1_04,extraout_r0_04)) *
         (int)(longlong)(double)CONCAT44(extraout_r1_04,extraout_r0_04);
    *(uint *)(param_1 + 0x14c) =
         (uint)(0.0 < (double)CONCAT44(extraout_r1_05,extraout_r0_05)) *
         (int)(longlong)(double)CONCAT44(extraout_r1_05,extraout_r0_05);
    gmtime_r((time_t *)(this + 0x80d0),&local_d4);
    *(int *)(param_1 + 0x15c) = local_d4.tm_hour;
    *(undefined4 *)(param_1 + 0x160) = 1;
    *(int *)(param_1 + 0x164) = local_d4.tm_min;
    *(undefined4 *)(param_1 + 0x168) = 1;
    *(int *)(param_1 + 0x16c) = local_d4.tm_sec;
    *(undefined4 *)(param_1 + 0x170) = 1;
    snprintf((char *)(param_1 + 0x174),0xb,(char *)0xb,DAT_000c58f8 + 0xc57f2,
             local_d4.tm_year + 0x76c,local_d4.tm_mon + 1,local_d4.tm_mday);
    *param_1 = (exif_attribute_t)0x1;
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_3 + 0xc);
  (**(code **)(*(int *)this + 0x180))(this,0);
  if (**(int **)(DAT_000c58fc + 0xc582c) != local_54) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


