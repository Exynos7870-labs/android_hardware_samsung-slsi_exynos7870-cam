/* Function: checkThumbnailSize   @   0009436c */
/* Signature: undefined __thiscall checkThumbnailSize(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkThumbnailSize(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkThumbnailSize
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  uint local_20;
  uint local_1c;
  int local_18;
  
  local_18 = **(int **)(DAT_00094460 + 0x9437c);
  local_20 = 0;
  local_1c = 0;
  uVar2 = android::CameraParameters::getInt((char *)param_1);
  uVar3 = android::CameraParameters::getInt((char *)param_1);
  __android_log_print(3,DAT_00094470 + 0x943b4,DAT_00094474 + 0x943ba,*(undefined4 *)(this + 0x88),
                      this + 0x90,DAT_0009446c + 0x943ae,uVar2,uVar3);
  uVar4 = *(uint *)(*(int *)(this + 0x8138) + 0xe4);
  uVar6 = *(uint *)(*(int *)(this + 0x8138) + 0xe8);
  if (-1 < (int)(uVar3 | uVar2)) {
    bVar8 = SBORROW4(uVar2,uVar4);
    iVar1 = uVar2 - uVar4;
    bVar7 = uVar2 == uVar4;
    if ((int)uVar2 <= (int)uVar4) {
      bVar8 = SBORROW4(uVar3,uVar6);
      iVar1 = uVar3 - uVar6;
      bVar7 = uVar3 == uVar6;
    }
    if (bVar7 || iVar1 < 0 != bVar8) {
      (**(code **)(*(int *)this + 0x178))(this,&local_1c,&local_20);
      uVar4 = local_1c;
      if (local_1c == uVar2) {
        uVar4 = local_20;
      }
      if (local_1c != uVar2 || uVar4 != uVar3) {
        *(uint *)(this + 0x8058) = uVar3;
        *(uint *)(this + 0x8054) = uVar2;
        android::CameraParameters::set((char *)(this + 400),*(int *)(DAT_00094478 + 0x9440e));
        android::CameraParameters::set((char *)(this + 400),*(int *)(DAT_0009447c + 0x9441c));
      }
      uVar5 = 0;
      goto LAB_00094448;
    }
  }
  __android_log_print(6,DAT_00094494 + 0x9443e,DAT_00094498 + 0x94442,*(undefined4 *)(this + 0x88),
                      this + 0x90,"checkThumbnailSize",uVar4,uVar6,uVar2,uVar3);
  uVar5 = 0xffffffea;
LAB_00094448:
  if (**(int **)(DAT_0009449c + 0x94450) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


