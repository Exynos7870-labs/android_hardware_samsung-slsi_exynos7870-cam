/* Function: create   @   000500e0 */
/* Signature: undefined __thiscall create(ExynosCameraNodeJpegHAL * this, char * param_1, int param_2, EXYNOS_CAMERA_NODE_JPEG_HAL_LOCATION param_3, ExynosJpegEncoderForCamera * param_4) */

/* android::ExynosCameraNodeJpegHAL::create(char const*, int,
   android::EXYNOS_CAMERA_NODE_JPEG_HAL_LOCATION, ExynosJpegEncoderForCamera*) */

int __thiscall
android::ExynosCameraNodeJpegHAL::create
          (ExynosCameraNodeJpegHAL *this,char *param_1,int param_2,undefined4 param_4,int param_5)

{
  ExynosCameraNodeJpegHAL *this_00;
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == (char *)0x0) {
    this_00 = this + *(int *)(*(int *)this + -0xc);
    uVar3 = *(undefined4 *)(this_00 + 0x214);
    uVar4 = 0x98;
    pcVar2 = (char *)(DAT_00050214 + 0x5015c);
    iVar1 = DAT_00050210 + 0x5015e;
  }
  else {
    if (-1 < param_2) {
      *(int *)(this + *(int *)(*(int *)this + -0xc) + 0x214) = param_2;
    }
    this_00 = this + *(int *)(*(int *)this + -0xc);
    if (param_5 != 0) {
      iVar1 = ExynosCameraNode::create((ExynosCameraNode *)this_00,param_1,param_1);
      if (iVar1 != 0) {
        __android_log_print(6,DAT_000501a4 + 0x50138,"[CAM_ID(%d)][%s]-ERR(%s[%d]):create fail [%d]"
                            ,*(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x214),
                            this + *(int *)(*(int *)this + -0xc) + 0x12,"create",0xaa,iVar1);
        return iVar1;
      }
      *(int *)(this + 4) = param_5;
      *(undefined4 *)(this + *(int *)(*(int *)this + -0xc) + 0x11d4) = 0;
      *(undefined4 *)(this + 8) = param_4;
      return 0;
    }
    uVar3 = *(undefined4 *)(this_00 + 0x214);
    pcVar2 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):jpegEncoder is NULL!!";
    uVar4 = 0xa0;
    iVar1 = DAT_000501d8 + 0x50176;
  }
  __android_log_print(6,iVar1,pcVar2,uVar3,this_00 + 0x12,"create",uVar4);
  return -0x16;
}


