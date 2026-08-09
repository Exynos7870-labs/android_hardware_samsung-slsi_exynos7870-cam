/* Function: putBuffer   @   00058fb8 */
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
    __android_log_print(6,DAT_000591fc + 0x5904a,"[CAM_ID(%d)][%s]-ERR(%s[%d]):buffer is NULL",
                        *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x214),
                        param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x12,DAT_000591f8 + 0x59040,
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
          iVar3 = DAT_00059174 + 0x5901a;
          iVar5 = DAT_0005917c + 0x59020;
          iVar4 = DAT_00059178 + 0x59024;
          goto LAB_00059168;
        }
        __android_log_print(4,DAT_00059184 + 0x59124,
                            "[CAM_ID(%d)][%s]-INFO(%s[%d]):Start encode. bufferIndex %d",uVar6,
                            pEVar2,DAT_00059180 + 0x5911a,0x2c0,*(undefined4 *)param_2);
        iVar1 = ExynosJpegEncoderForCamera::encode
                          (*(int **)(param_1 + 4),(exif_attribute_t *)(param_2 + 0x20),
                           *(char ***)(DAT_000591c4 + 0x59134),(debug_attribute_t *)(param_2 + 0x48)
                          );
        if (iVar1 != 0) {
          iVar5 = DAT_000591d0 + 0x59152;
          uVar6 = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x214);
          pEVar2 = param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x12;
          uVar7 = 0x2c6;
          iVar3 = DAT_000591c8 + 0x59162;
          iVar4 = DAT_000591cc + 0x5916a;
          goto LAB_00059168;
        }
      }
      else {
        __android_log_print(6,DAT_000591d8 + 0x5908e,DAT_000591dc + 0x59086,
                            *(undefined4 *)(param_1 + iVar1 + 0x214),param_1 + iVar1 + 0x12,
                            DAT_000591d4 + 0x59082,0x2cd,0);
      }
    }
    iVar1 = 0x80;
    goto LAB_000590fa;
  }
  if (iVar3 == 0xc9) {
    iVar1 = ExynosJpegEncoderForCamera::setInBuf2(*(int **)(param_1 + 4),(int *)(param_2 + 0xc));
LAB_000590a4:
    if (iVar1 != 0) {
      iVar5 = DAT_000591e8 + 0x590b8;
      uVar6 = *(undefined4 *)(param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x214);
      pEVar2 = param_1 + *(int *)(*(int *)param_1 + -0xc) + 0x12;
      uVar7 = 0x2aa;
      iVar3 = DAT_000591e0 + 0x590c8;
      iVar4 = DAT_000591e4 + 0x590d0;
LAB_00059168:
      __android_log_print(6,iVar4,iVar5,uVar6,pEVar2,iVar3,uVar7,iVar1);
      return iVar1;
    }
  }
  else {
    if (iVar3 == 200) {
      iVar1 = ExynosJpegEncoder::setInBuf(*(int **)(param_1 + 4),(int *)(param_2 + 0xc));
      goto LAB_000590a4;
    }
    __android_log_print(6,DAT_000591f0 + 0x590f4,DAT_000591f4 + 0x590ec,
                        *(undefined4 *)(param_1 + iVar1 + 0x214),param_1 + iVar1 + 0x12,
                        DAT_000591ec + 0x590e8,0x2a4,0);
  }
  iVar1 = 0xc;
LAB_000590fa:
  ExynosCameraBuffer::operator=(param_1 + iVar1,(ExynosCameraBuffer *)param_2);
  return 0;
}


