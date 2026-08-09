/* Function: m_updateFaceDetectionMetaData   @   0008a464 */
/* Signature: undefined __stdcall m_updateFaceDetectionMetaData(CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* android::ExynosCamera3MetadataConverter::m_updateFaceDetectionMetaData(android::CameraMetadata*,
   camera2_shot_ext*) */

void android::ExynosCamera3MetadataConverter::m_updateFaceDetectionMetaData
               (CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int in_r2;
  char *pcVar7;
  undefined4 *puVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint in_fpscr;
  undefined4 in_s0;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined4 local_380;
  undefined4 local_37c;
  undefined8 local_378;
  int local_370;
  int local_36c;
  undefined4 uStack_368;
  undefined8 uStack_364;
  undefined8 local_358;
  int iStack_350;
  int local_34c;
  undefined4 uStack_348;
  undefined8 uStack_344;
  int local_33c;
  int local_338;
  char local_334 [16];
  undefined8 local_324;
  undefined8 uStack_31c;
  undefined1 local_224 [20];
  undefined4 local_210 [91];
  int local_a4 [16];
  int local_64;
  
  local_64 = **(int **)(DAT_0008a758 + 0x8a480);
  local_33c = 0;
  local_338 = 0;
  uVar20 = 0;
  uStack_348 = 0;
  uStack_344 = 0;
  local_358 = 0;
  iStack_350 = 0;
  local_34c = 0;
  uStack_364 = 0;
  local_378 = 0;
  local_380 = 0;
  local_37c = 0;
  local_370 = iStack_350;
  local_36c = local_34c;
  uStack_368 = uStack_348;
  if (param_2 == (camera2_shot_ext *)0x0) {
    iVar3 = DAT_0008a7d8 + 0x8a546;
    pcVar7 = (char *)(DAT_0008a7dc + 0x8a548);
  }
  else {
    local_378 = uVar20;
    uStack_364 = uStack_344;
    local_358 = uVar20;
    if (in_r2 != 0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x48))
                (*(int **)(param_1 + 0xc),&local_338,&local_33c);
      (**(code **)(**(int **)(param_1 + 0xc) + 0x50))
                (*(int **)(param_1 + 0xc),&local_358,&local_378);
      if (1 < local_338 - local_370) {
        iVar3 = (local_338 - local_370) / 2;
        VectorSignedToFloat(iVar3 - (iVar3 >> 0x1f) & 0xfffffffe,(byte)(in_fpscr >> 0x16) & 3);
      }
      if (1 < local_33c - local_36c) {
        iVar3 = (local_33c - local_36c) / 2;
        VectorSignedToFloat(iVar3 - (iVar3 >> 0x1f) & 0xfffffffe,(byte)(in_fpscr >> 0x16) & 3);
      }
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x94))(in_s0);
      piVar4 = *(int **)(param_1 + 0xc);
      if (iVar3 == 1) {
        (**(code **)(*piVar4 + 0x28))(piVar4,&local_37c,&local_380,0);
      }
      else {
        (**(code **)(*piVar4 + 100))(piVar4,&local_37c,&local_380);
      }
      uVar2 = s_33__ERR__s__d___Not_supported_FD_0008a760._0_4_;
      iVar3 = in_r2 + 0x2e94;
      fVar12 = (float)VectorSignedToFloat(local_380,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = (float)VectorSignedToFloat(local_36c,(byte)(in_fpscr >> 0x16) & 3);
      fVar14 = (float)VectorSignedToFloat(local_37c,(byte)(in_fpscr >> 0x16) & 3);
      puVar8 = local_210;
      fVar15 = (float)VectorSignedToFloat(local_370,(byte)(in_fpscr >> 0x16) & 3);
      fVar13 = fVar13 / fVar12;
      iVar10 = 0;
      iVar11 = 0;
      cVar9 = '\0';
      fVar15 = fVar15 / fVar14;
      uVar16 = 0;
      uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      auVar21._4_4_ = fVar15;
      auVar21._0_4_ = fVar15;
      auVar21._12_4_ = fVar13;
      auVar21._8_4_ = fVar13;
      do {
        iVar5 = *(int *)(iVar3 + iVar11 * 4 + -0x2c0);
        if (iVar5 == 0) {
          local_a4[iVar11] = 0;
LAB_0008a686:
          local_334[iVar11] = '\0';
          *(undefined4 *)((int)&local_324 + iVar10) = uVar16;
          *(undefined4 *)((int)&local_324 + iVar10 + 4) = uVar17;
          *(undefined4 *)((int)&uStack_31c + iVar10) = uVar18;
          *(undefined4 *)((int)&uStack_31c + iVar10 + 4) = uVar19;
        }
        else {
          iVar6 = *(int *)(in_r2 + 0x2bd0);
          if (iVar6 == 1) goto LAB_0008a686;
          if (iVar6 == 2) {
LAB_0008a638:
            local_a4[iVar11] = iVar5;
            cVar9 = cVar9 + '\x01';
            fVar12 = (float)VectorUnsignedToFloat
                                      ((uint)*(byte *)(iVar3 + iVar11),(byte)(in_fpscr >> 0x16) & 3)
            ;
            local_334[iVar11] = (0.0 < fVar12 / (float)uVar2) * (char)(int)(fVar12 / (float)uVar2);
            auVar22 = FixedToFP(*(undefined1 (*) [16])(iVar3 + iVar10 + -0x100),0,1,0,0x20);
            auVar1._8_4_ = fVar15;
            auVar1._0_8_ = auVar21._4_8_;
            auVar1._12_4_ = fVar13;
            auVar22 = FloatVectorMultiplyAccumulate(auVar1,auVar22,2,0x10);
            auVar22 = FPToFixed(auVar22,0,0,3,0x20);
            *(longlong *)((int)&local_324 + iVar10) = auVar22._0_8_;
            *(longlong *)((int)&uStack_31c + iVar10) = auVar22._8_8_;
          }
          else {
            if (iVar6 == 3) {
              auVar22._8_8_ = SUB158(SUB1615((undefined1  [16])0x0,1),7);
              auVar22._0_8_ = 0xffffffffffffffff;
              auVar22 = *(undefined1 (*) [16])(auVar22 << 0x40 | auVar22);
              puVar8[-1] = 0xffffffff;
              *puVar8 = 0xffffffff;
              *(longlong *)(puVar8 + -5) = auVar22._0_8_;
              *(longlong *)(puVar8 + -3) = auVar22._8_8_;
              goto LAB_0008a638;
            }
            __android_log_print(6,DAT_0008a7e4 + 0x8a6b0,"ERR(%s[%d]):Not supported FD mode(%d)",
                                "m_updateFaceDetectionMetaData");
          }
        }
        iVar11 = iVar11 + 1;
        iVar10 = iVar10 + 0x10;
        puVar8 = puVar8 + 6;
      } while (iVar11 != 0x10);
      if (cVar9 == '\0') goto LAB_0008a738;
      iVar3 = *(int *)(in_r2 + 0x2bd0);
      if (iVar3 != 2) {
        if (iVar3 != 3) {
          pcVar7 = "ERR(%s[%d]):Not supported FD mode(%d)";
          iVar3 = DAT_0008a7ac + 0x8a732;
          goto LAB_0008a730;
        }
        android::CameraMetadata::update
                  ((uint)param_2,(int *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19ee5),
                   (uint)local_224);
      }
      android::CameraMetadata::update
                ((uint)param_2,(int *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19ee4),
                 (uint)local_a4);
      android::CameraMetadata::update
                ((uint)param_2,(int *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19ee6),
                 (uint)&local_324);
      android::CameraMetadata::update
                ((uint)param_2,(uchar *)(s_XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX_000f6120 + 0x19ee7),
                 (uint)local_334);
      goto LAB_0008a738;
    }
    pcVar7 = "ERR(%s[%d]:camera2_shot_ext is NULL";
    iVar3 = DAT_0008a7b0 + 0x8a556;
  }
LAB_0008a730:
  __android_log_print(6,iVar3,pcVar7,"m_updateFaceDetectionMetaData");
LAB_0008a738:
  if (**(int **)(DAT_0008a7e0 + 0x8a740) != local_64) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


