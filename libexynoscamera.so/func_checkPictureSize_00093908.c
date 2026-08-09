/* Function: checkPictureSize   @   00093908 */
/* Signature: undefined __thiscall checkPictureSize(ExynosCamera1Parameters * this, CameraParameters * param_1) */

/* android::ExynosCamera1Parameters::checkPictureSize(android::CameraParameters const&) */

void __thiscall
android::ExynosCamera1Parameters::checkPictureSize
          (ExynosCamera1Parameters *this,CameraParameters *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ExynosCamera1Parameters *pEVar6;
  int iVar7;
  float fVar8;
  int local_40;
  int iStack_3c;
  uint local_38;
  uint uStack_34;
  uint local_30;
  uint uStack_2c;
  int local_28;
  
  local_28 = **(int **)(DAT_00093b20 + 0x9391a);
  local_30 = 0;
  uStack_2c = 0;
  local_38 = 0;
  uStack_34 = 0;
  local_40 = 0;
  iStack_3c = 0;
  android::CameraParameters::getPictureSize((int *)param_1,(int *)&uStack_34);
  if (((int)(uStack_34 | local_38) < 0) ||
     (iVar1 = m_adjustPictureSize(this,(int *)&uStack_34,(int *)&local_38,&iStack_3c,&local_40),
     iVar1 != 0)) {
    uVar2 = 0xffffffea;
  }
  else {
    iVar1 = m_isSupportedPictureSize(this,uStack_34,local_38);
    pEVar6 = this + 0x90;
    if (iVar1 == 0) {
      iVar5 = DAT_00093b38 + 0x939f6;
      __android_log_print(6,iVar5,DAT_00093b3c + 0x93a00,*(undefined4 *)(this + 0x88),pEVar6,
                          "checkPictureSize",uStack_34,local_38);
      iVar1 = *(int *)(*(int *)(this + 0x8138) + 0xb4);
      uVar2 = *(undefined4 *)(*(int *)(this + 0x8138) + 0xb8);
      *(undefined4 *)(this + 0x7fac) = uVar2;
      *(int *)(this + 0x7fa8) = iVar1;
      *(int *)(this + 0x801c) = iVar1;
      *(undefined4 *)(this + 0x8020) = uVar2;
      android::CameraParameters::setPictureSize((int)(this + 400),iVar1);
      __android_log_print(6,iVar5,"[CAM_ID(%d)][%s]-ERR(%s):changed picture size to MAX(%dx%d)",
                          *(undefined4 *)(this + 0x88),pEVar6,"checkPictureSize",iVar1,uVar2);
      uVar2 = 0xffffffda;
    }
    else {
      fVar8 = (float)__android_log_print(4,DAT_00093b80 + 0x939a0,DAT_00093b84 + 0x939a2,
                                         *(undefined4 *)(this + 0x88),pEVar6,DAT_00093b7c + 0x93996,
                                         uStack_34,local_38,*(undefined4 *)(this + 0x8024));
      if ((*(int *)(*(int *)(this + 0x8138) + 0xc4) * 100) / *(int *)(*(int *)(this + 0x8138) + 200)
          == 0xb1) {
        fVar8 = (float)setHorizontalViewAngle(this,uStack_34,local_38);
      }
      android::CameraParameters::setFloat((char *)(this + 400),fVar8);
      (**(code **)(*(int *)this + 0x24))(this,&uStack_2c,&local_30);
      iVar5 = iStack_3c;
      iVar1 = local_40;
      iVar7 = *(int *)(this + 0x8020);
      iVar4 = *(int *)(this + 0x801c);
      if (((uStack_2c != uStack_34) || (local_30 != local_38 || iVar4 != iStack_3c)) ||
         (iVar7 != local_40)) {
        iVar3 = DAT_00093b8c + 0x93aca;
        __android_log_print(4,DAT_00093b90 + 0x93ace,DAT_00093b94 + 0x93ad0,
                            *(undefined4 *)(this + 0x88),pEVar6,iVar3,0x87d,uStack_2c,local_30,
                            uStack_34,local_38);
        __android_log_print(4,DAT_00093ba0 + 0x93afa,DAT_00093b98 + 0x93aec,
                            *(undefined4 *)(this + 0x88),pEVar6,iVar3,0x87f,iVar4,iVar7,iVar5,iVar1)
        ;
        *(uint *)(this + 0x7fac) = local_38;
        *(uint *)(this + 0x7fa8) = uStack_34;
        *(int *)(this + 0x801c) = iVar5;
        *(int *)(this + 0x8020) = iVar1;
        android::CameraParameters::setPictureSize((int)(this + 400),uStack_34);
      }
      uVar2 = 0;
    }
  }
  if (**(int **)(DAT_00093b9c + 0x9395c) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}


