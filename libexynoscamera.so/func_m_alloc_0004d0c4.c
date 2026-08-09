/* Function: m_alloc   @   0004d0c4 */
/* Signature: undefined __stdcall m_alloc(int param_1, int param_2, int * param_3, char * * param_4, uint * param_5, int param_6, int param_7, int param_8, int param_9, int param_10) */

/* android::ExynosCameraGraphicBufferAllocator::m_alloc(int, int, int*, char**, unsigned int*, int,
   int, int, int, int) */

void android::ExynosCameraGraphicBufferAllocator::m_alloc
               (int param_1,int param_2,int *param_3,char **param_4,uint *param_5,int param_6,
               int param_7,int param_8,int param_9,int param_10)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  GraphicBuffer *pGVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  bool bVar10;
  int in_stack_00000018;
  int in_stack_0000001c;
  undefined4 uVar11;
  
  if (*(char *)((int)param_3 + param_2 + 0x118) == '\0') {
    if ((int)param_4 < 1) {
      uVar11 = 0x9c;
      iVar6 = DAT_0004d2e0 + 0x4d22a;
      pcVar7 = (char *)(DAT_0004d2e4 + 0x4d22c);
    }
    else {
      if ((param_8 != 0) && (param_9 != 0 && param_10 != 0)) {
        bVar10 = in_stack_00000018 == 1;
        iVar6 = in_stack_00000018 + -1;
        if (in_stack_00000018 >= 1) {
          bVar10 = in_stack_0000001c == 0;
          iVar6 = in_stack_0000001c;
        }
        if (!bVar10 && iVar6 < 0 == (in_stack_00000018 < 1 && SBORROW4(in_stack_00000018,1))) {
          if (param_4 != (char **)0x1) {
                    /* WARNING: Subroutine does not return */
            __android_log_assert
                      (0,DAT_0004d294 + 0x4d250,
                       "ASSERT(%s[%d]):planeCount(%d) is not yet support, assert!!!!","m_alloc",0xae
                       ,param_4);
          }
          puVar4 = operator_new(0xa8);
          uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uVar8 = *(undefined4 *)param_7;
          uVar9 = *param_5;
          puVar4[0x26] = 0;
          puVar4[0x27] = uVar11;
          puVar4[0x28] = uVar1;
          puVar4[0x29] = uVar2;
          puVar4[9] = 0;
          puVar4[10] = 0;
          puVar4[0xc] = param_10;
          puVar4[0xe] = param_10;
          puVar4[0xf] = param_10 >> 0x1f;
          puVar4[0x10] = param_10;
          puVar4[0x11] = param_8;
          puVar4[0x12] = param_9;
          puVar4[0x13] = param_8;
          puVar4[0x14] = param_9;
          puVar4[0x21] = 0;
          puVar4[0x22] = 0;
          puVar4[0x1d] = 0;
          puVar4[0x1e] = uVar11;
          puVar4[0x1f] = uVar1;
          puVar4[0x20] = uVar2;
          puVar4[0x19] = 0;
          puVar4[0x1a] = uVar11;
          puVar4[0x1b] = uVar1;
          puVar4[0x1c] = uVar2;
          puVar4[8] = uVar8;
          puVar4[0x15] = 0;
          puVar4[0x16] = uVar11;
          puVar4[0x17] = uVar1;
          puVar4[0x18] = uVar2;
          *puVar4 = 0xc;
          puVar4[1] = 1;
          iVar6 = param_2 + (int)param_3 * 4;
          puVar4[2] = 0x26;
          puVar4[3] = uVar9;
          puVar4[4] = 0xffffffff;
          puVar4[5] = 0xffffffff;
          puVar4[6] = 0x3141592;
          puVar4[7] = in_stack_00000018;
          *(undefined4 **)(iVar6 + 0x18) = puVar4;
          uVar11 = *(undefined4 *)param_6;
          puVar4[0xb] = 0;
          puVar4[0x24] = uVar11;
          puVar4[0x25] = 0;
          pGVar5 = operator_new(0x88);
          android::GraphicBuffer::GraphicBuffer
                    (pGVar5,*(undefined4 *)(iVar6 + 0x18),0,param_8,param_9,param_10,1);
          sp<android::GraphicBuffer>::operator=((sp<android::GraphicBuffer> *)(iVar6 + 0x98),pGVar5)
          ;
          *(undefined1 *)((int)param_3 + param_2 + 0x118) = 1;
          goto LAB_0004d0ec;
        }
      }
      uVar11 = 0xa2;
      pcVar7 = (char *)(DAT_0004d2dc + 0x4d238);
      iVar6 = DAT_0004d2d8 + 0x4d242;
      param_4 = (char **)param_8;
    }
  }
  else {
    pcVar7 = "ERR(%s[%d]):%d is already allocated. so, fail!!";
    uVar11 = 0x96;
    iVar6 = DAT_0004d258 + 0x4d0e6;
    param_4 = (char **)param_3;
  }
  __android_log_print(6,iVar6,pcVar7,"m_alloc",uVar11,param_4);
LAB_0004d0ec:
  pvVar3 = *(void **)(param_2 + (int)param_3 * 4 + 0x98);
  *(void **)param_1 = pvVar3;
  if (pvVar3 != (void *)0x0) {
    android::RefBase::incStrong(pvVar3);
  }
  return;
}


