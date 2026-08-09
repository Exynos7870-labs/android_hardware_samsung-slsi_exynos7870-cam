/* Function: setDstBuf   @   0004ae04 */
/* Signature: undefined __stdcall setDstBuf(ExynosCameraBuffer param_1, uint param_2) */

/* android::ExynosCameraFrameEntity::setDstBuf(android::ExynosCameraBuffer, unsigned int) */

undefined4
android::ExynosCameraFrameEntity::setDstBuf
          (ExynosCameraFrameEntity *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
          )

{
  undefined4 uVar1;
  uint in_stack_00000068;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (in_stack_00000068 < 0x12) {
    if ((*(int *)(param_1 + 0x8dc) == 1) || (*(int *)(param_1 + in_stack_00000068 * 4 + 0x8e4) == 1)
       ) {
      ExynosCameraBuffer::operator=
                ((ExynosCameraBuffer *)(param_1 + in_stack_00000068 * 0x74 + 0x78),
                 (ExynosCameraBuffer *)&local_c);
      uVar1 = setDstBufState(param_1,2,in_stack_00000068);
      if (in_stack_00000068 != 0) {
        ExynosCameraBuffer::operator=
                  ((ExynosCameraBuffer *)(param_1 + 0x78),(ExynosCameraBuffer *)&local_c);
      }
    }
    else {
      __android_log_print(6,DAT_0004ae9c + 0x4ae88,DAT_0004aea0 + 0x4ae82,"setDstBuf",0x727,
                          *(int *)(param_1 + in_stack_00000068 * 4 + 0x8e4));
      uVar1 = 0xffffffda;
    }
  }
  else {
    __android_log_print(6,DAT_0004aeb0 + 0x4ae28,DAT_0004aeb4 + 0x4ae2a,"setDstBuf",0x721,
                        in_stack_00000068);
    uVar1 = 0xffffffea;
  }
  return uVar1;
}


