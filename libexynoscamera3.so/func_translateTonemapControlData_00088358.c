/* Function: translateTonemapControlData   @   00088358 */
/* Signature: undefined __thiscall translateTonemapControlData(ExynosCamera3MetadataConverter * this, CameraMetadata * param_1, camera2_shot_ext * param_2) */

/* android::ExynosCamera3MetadataConverter::translateTonemapControlData(android::CameraMetadata&,
   camera2_shot_ext*) */

void __thiscall
android::ExynosCamera3MetadataConverter::translateTonemapControlData
          (ExynosCamera3MetadataConverter *this,CameraMetadata *param_1,camera2_shot_ext *param_2)

{
  double dVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  uint in_fpscr;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined1 auStack_13c [12];
  uint local_130;
  float *pfStack_12c;
  float local_128 [4];
  byte *local_118;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_24;
  
  local_24 = **(int **)(DAT_000887f8 + 0x8836a);
  iVar2 = android::CameraMetadata::isEmpty();
  if (iVar2 == 1) {
    iVar2 = DAT_0008886c + 0x88388;
    uVar12 = 0x969;
    iVar4 = DAT_00088870 + 0x8838c;
  }
  else {
    if (param_2 != (camera2_shot_ext *)0x0) {
      *(undefined4 *)(param_2 + 0x7de8) = 0x23456789;
      iVar2 = android::CameraMetadata::exists((uint)param_1);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_2 + 0x700);
      }
      else {
        android::CameraMetadata::find((uint)local_128);
        iVar2 = *local_118 + 1;
        *(int *)(param_2 + 0x700) = iVar2;
      }
      if (iVar2 == 1) {
        iVar2 = android::CameraMetadata::exists((uint)param_1);
        if (iVar2 == 1) {
          __aeabi_memclr8(local_128,0x100);
          android::CameraMetadata::find((uint)auStack_13c);
          dVar1 = DAT_000887f0;
          if (local_130 < 0x40) {
            if (local_130 == 4) {
              fVar9 = *pfStack_12c;
              pfVar3 = (float *)((uint)local_128 | 4);
              fVar7 = pfStack_12c[1];
              fVar10 = pfStack_12c[3];
              fVar8 = pfStack_12c[2] - fVar9;
              uVar5 = 0;
              while( true ) {
                fVar11 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
                pfVar3[-1] = (float)((double)fVar9 + (double)(fVar8 * fVar11) * dVar1);
                *pfVar3 = (float)((double)pfStack_12c[1] +
                                 (double)((fVar10 - fVar7) * fVar11) * dVar1);
                if (0x3c < uVar5 + 2) break;
                fVar9 = *pfStack_12c;
                pfVar3 = pfVar3 + 2;
                uVar5 = uVar5 + 2;
              }
              local_30 = pfStack_12c[2];
              local_2c = pfStack_12c[3];
            }
            else if (local_130 == 0x20) {
              pfVar3 = local_128 + 2;
              iVar2 = 0;
              uVar5 = 0;
              do {
                iVar4 = iVar2 * 2;
                uVar5 = uVar5 + 2;
                *(undefined4 *)((int)local_128 + iVar2 * 2) =
                     *(undefined4 *)((int)pfStack_12c + iVar2);
                pfVar6 = (float *)((int)pfStack_12c + iVar2);
                iVar2 = iVar2 + 8;
                *(float *)((int)local_128 + iVar4 + 4) = pfVar6[1];
                *pfVar3 = (*pfVar6 + pfVar6[2]) * 0.5;
                pfVar3[1] = (pfVar6[1] + pfVar6[3]) * 0.5;
                pfVar3 = pfVar3 + 4;
              } while (uVar5 < 0x1e);
              local_38 = pfStack_12c[0x1e];
              local_34 = pfStack_12c[0x1f];
              local_30 = pfStack_12c[0x1e];
              local_2c = pfStack_12c[0x1f];
            }
            else {
              __android_log_print(6,DAT_000887fc + 0x88532,
                                  "ERROR(%s):ANDROID_TONEMAP_CURVE_BLUE( entry count : %d)",
                                  "translateTonemapControlData",local_130);
            }
          }
          else {
            uVar5 = 0;
            do {
              local_128[uVar5] = pfStack_12c[uVar5];
              uVar5 = uVar5 + 1;
              if (local_130 <= uVar5) break;
            } while (uVar5 < 0x40);
          }
          __aeabi_memcpy(param_2 + 0x3fc,local_128,0x100);
        }
        iVar2 = android::CameraMetadata::exists((uint)param_1);
        if (iVar2 == 1) {
          __aeabi_memclr8(local_128,0x100);
          android::CameraMetadata::find((uint)auStack_13c);
          dVar1 = DAT_000887f0;
          if (local_130 < 0x40) {
            if (local_130 == 4) {
              fVar9 = *pfStack_12c;
              pfVar3 = (float *)((uint)local_128 | 4);
              fVar7 = pfStack_12c[1];
              fVar10 = pfStack_12c[3];
              fVar8 = pfStack_12c[2] - fVar9;
              uVar5 = 0;
              while( true ) {
                fVar11 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
                pfVar3[-1] = (float)((double)fVar9 + (double)(fVar8 * fVar11) * dVar1);
                *pfVar3 = (float)((double)pfStack_12c[1] +
                                 (double)((fVar10 - fVar7) * fVar11) * dVar1);
                if (0x3c < uVar5 + 2) break;
                fVar9 = *pfStack_12c;
                pfVar3 = pfVar3 + 2;
                uVar5 = uVar5 + 2;
              }
              local_30 = pfStack_12c[2];
              local_2c = pfStack_12c[3];
            }
            else if (local_130 == 0x20) {
              pfVar3 = local_128 + 2;
              iVar2 = 0;
              uVar5 = 0;
              do {
                iVar4 = iVar2 * 2;
                uVar5 = uVar5 + 2;
                *(undefined4 *)((int)local_128 + iVar2 * 2) =
                     *(undefined4 *)((int)pfStack_12c + iVar2);
                pfVar6 = (float *)((int)pfStack_12c + iVar2);
                iVar2 = iVar2 + 8;
                *(float *)((int)local_128 + iVar4 + 4) = pfVar6[1];
                *pfVar3 = (*pfVar6 + pfVar6[2]) * 0.5;
                pfVar3[1] = (pfVar6[1] + pfVar6[3]) * 0.5;
                pfVar3 = pfVar3 + 4;
              } while (uVar5 < 0x1e);
              local_38 = pfStack_12c[0x1e];
              local_34 = pfStack_12c[0x1f];
              local_30 = pfStack_12c[0x1e];
              local_2c = pfStack_12c[0x1f];
            }
            else {
              __android_log_print(6,DAT_00088854 + 0x88678,DAT_00088858 + 0x88676,
                                  "translateTonemapControlData",local_130);
            }
          }
          else {
            uVar5 = 0;
            do {
              local_128[uVar5] = pfStack_12c[uVar5];
              uVar5 = uVar5 + 1;
              if (local_130 <= uVar5) break;
            } while (uVar5 < 0x40);
          }
          __aeabi_memcpy(param_2 + 0x4fc,local_128,0x100);
        }
        iVar2 = android::CameraMetadata::exists((uint)param_1);
        if (iVar2 == 1) {
          __aeabi_memclr8(local_128,0x100);
          android::CameraMetadata::find((uint)auStack_13c);
          dVar1 = DAT_000887f0;
          if (local_130 < 0x40) {
            if (local_130 == 4) {
              fVar9 = *pfStack_12c;
              pfVar3 = (float *)((uint)local_128 | 4);
              fVar7 = pfStack_12c[1];
              fVar10 = pfStack_12c[3];
              fVar8 = pfStack_12c[2] - fVar9;
              uVar5 = 0;
              while( true ) {
                fVar11 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
                pfVar3[-1] = (float)((double)fVar9 + (double)(fVar8 * fVar11) * dVar1);
                *pfVar3 = (float)((double)pfStack_12c[1] +
                                 (double)((fVar10 - fVar7) * fVar11) * dVar1);
                if (0x3c < uVar5 + 2) break;
                fVar9 = *pfStack_12c;
                pfVar3 = pfVar3 + 2;
                uVar5 = uVar5 + 2;
              }
              local_30 = pfStack_12c[2];
              local_2c = pfStack_12c[3];
            }
            else if (local_130 == 0x20) {
              pfVar3 = local_128 + 2;
              iVar2 = 0;
              uVar5 = 0;
              do {
                iVar4 = iVar2 * 2;
                uVar5 = uVar5 + 2;
                *(undefined4 *)((int)local_128 + iVar2 * 2) =
                     *(undefined4 *)((int)pfStack_12c + iVar2);
                pfVar6 = (float *)((int)pfStack_12c + iVar2);
                iVar2 = iVar2 + 8;
                *(float *)((int)local_128 + iVar4 + 4) = pfVar6[1];
                *pfVar3 = (*pfVar6 + pfVar6[2]) * 0.5;
                pfVar3[1] = (pfVar6[1] + pfVar6[3]) * 0.5;
                pfVar3 = pfVar3 + 4;
              } while (uVar5 < 0x1e);
              local_38 = pfStack_12c[0x1e];
              local_34 = pfStack_12c[0x1f];
              local_30 = pfStack_12c[0x1e];
              local_2c = pfStack_12c[0x1f];
            }
            else {
              __android_log_print(6,DAT_0008885c + 0x887c2,DAT_00088860 + 0x887c0,
                                  "translateTonemapControlData",local_130);
            }
          }
          else {
            uVar5 = 0;
            do {
              local_128[uVar5] = pfStack_12c[uVar5];
              uVar5 = uVar5 + 1;
              if (local_130 <= uVar5) break;
            } while (uVar5 < 0x40);
          }
          __aeabi_memcpy(param_2 + 0x5fc,local_128,0x100);
        }
      }
      uVar12 = 0;
      goto LAB_000887d4;
    }
    uVar12 = 0x96d;
    iVar2 = DAT_00088864 + 0x883e0;
    iVar4 = DAT_00088868 + 0x883e2;
  }
  __android_log_print(6,iVar2,iVar4,"translateTonemapControlData",uVar12);
  uVar12 = 0xffffffea;
LAB_000887d4:
  if (**(int **)(DAT_00088874 + 0x887dc) == local_24) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar12);
}


