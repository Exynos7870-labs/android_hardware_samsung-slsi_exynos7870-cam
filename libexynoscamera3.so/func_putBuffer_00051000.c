/* Function: putBuffer   @   00051000 */
/* Signature: undefined __stdcall putBuffer(ExynosCameraBuffer * param_1, int param_2) */

/* android::ExynosCameraNodeJpegHAL::putBuffer(android::ExynosCameraBuffer*, int) */

int android::ExynosCameraNodeJpegHAL::putBuffer(ExynosCameraBuffer *param_1,int param_2)

{
  int iVar1;
  ExynosCameraBuffer *pEVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_2 == 0) {
    __android_log_print(6,DAT_00051244 + 0x51092,"[CAM_ID(%d)][%s]-ERR(%s[%d]):buffer is NULL",
                        *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x214),
                        param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x12,DAT_00051240 + 0x51088,
                        0x28f);
    return -0x16;
  }
  iVar1 = *(int *)(*(int *)param_1 + -0xc);
  iVar3 = *(int *)(param_1 + iVar1 + 0x220);
  if (*(int *)(param_1 + 8) != 0) {
    if (iVar3 != 0xc9) {
      if (iVar3 == 200) {
        iVar1 = ExynosJpegEncoder::setOutBuf(*(int *)(param_1 + 4),*(int *)(param_2 + 0xc));
        uVar6 = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x214);
        pEVar2 = param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x12;
        if (iVar1 != 0) {
          uVar7 = 0x2b4;
          iVar3 = DAT_000511bc + 0x51062;
          iVar5 = DAT_000511c4 + 0x51068;
          iVar4 = DAT_000511c0 + 0x5106c;
          goto LAB_000511b0;
        }
        __android_log_print(4,DAT_000511cc + 0x5116c,
                            "[CAM_ID(%d)][%s]-INFO(%s[%d]):Start encode. bufferIndex %d",uVar6,
                            pEVar2,DAT_000511c8 + 0x51162,0x2c0,*(undefined4 *)param_2);
        iVar1 = ExynosJpegEncoderForCamera::encode
                          (*(int **)(param_1 + 4),(exif_attribute_t *)(param_2 + 0x20),
                           *(char ***)(DAT_0005120c + 0x5117c),(debug_attribute_t *)(param_2 + 0x48)
                          );
        if (iVar1 != 0) {
          iVar5 = DAT_00051218 + 0x5119a;
          uVar6 = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x214);
          pEVar2 = param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x12;
          uVar7 = 0x2c6;
          iVar3 = DAT_00051210 + 0x511aa;
          iVar4 = DAT_00051214 + 0x511b2;
          goto LAB_000511b0;
        }
      }
      else {
        __android_log_print(6,DAT_00051220 + 0x510d6,DAT_00051224 + 0x510ce,
                            *(undefined4 *)(param_1 + iVar1 + 0x214),param_1 + iVar1 + 0x12,
                            DAT_0005121c + 0x510ca,0x2cd,0);
      }
    }
    iVar1 = 0x80;
    goto LAB_00051142;
  }
  if (iVar3 == 0xc9) {
    iVar1 = ExynosJpegEncoderForCamera::setInBuf2(*(int **)(param_1 + 4),(int *)(param_2 + 0xc));
LAB_000510ec:
    if (iVar1 != 0) {
      iVar5 = DAT_00051230 + 0x51100;
      uVar6 = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x214);
      pEVar2 = param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x12;
      uVar7 = 0x2aa;
      iVar3 = DAT_00051228 + 0x51110;
      iVar4 = DAT_0005122c + 0x51118;
LAB_000511b0:
      __android_log_print(6,iVar4,iVar5,uVar6,pEVar2,iVar3,uVar7,iVar1);
      return iVar1;
    }
  }
  else {
    if (iVar3 == 200) {
      iVar1 = ExynosJpegEncoder::setInBuf(*(int **)(param_1 + 4),(int *)(param_2 + 0xc));
      goto LAB_000510ec;
    }
    __android_log_print(6,DAT_00051238 + 0x5113c,DAT_0005123c + 0x51134,
                        *(undefined4 *)(param_1 + iVar1 + 0x214),param_1 + iVar1 + 0x12,
                        DAT_00051234 + 0x51130,0x2a4,0);
  }
  iVar1 = 0xc;
LAB_00051142:
  ExynosCameraBuffer::operator=(param_1 + iVar1,(ExynosCameraBuffer *)param_2);
  return 0;
}


