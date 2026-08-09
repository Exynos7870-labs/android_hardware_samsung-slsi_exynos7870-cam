/* Function: setPreviewWindow   @   000adda4 */
/* Signature: undefined __thiscall setPreviewWindow(ExynosCamera * this, preview_stream_ops * param_1) */

/* android::ExynosCamera::setPreviewWindow(preview_stream_ops*) */

void __thiscall
android::ExynosCamera::setPreviewWindow(ExynosCamera *this,preview_stream_ops *param_1)

{
  int iVar1;
  int iVar2;
  ExynosCameraGrallocAllocator *pEVar3;
  int iVar4;
  char *pcVar5;
  ExynosCamera *pEVar6;
  ExynosCamera *pEVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_2c;
  int iStack_28;
  int local_24;
  
  pEVar6 = this + 0x78;
  local_24 = **(int **)(DAT_000adf94 + 0xaddb6);
  uVar8 = 0x19ca;
  __android_log_print(4,DAT_000adfac + 0xaddc2,DAT_000adfb0 + 0xaddc4,*(undefined4 *)(this + 0x68),
                      pEVar6,"setPreviewWindow",0x19ca);
  if (*(ExynosCamera1Parameters **)(this + 0x2c) == (ExynosCamera1Parameters *)0x0) {
    __android_log_print(5,DAT_000ae020 + 0xade0e,
                        "[CAM_ID(%d)][%s]-(%s):m_parameters is NULL. Skipped",
                        *(undefined4 *)(this + 0x68),pEVar6,"setPreviewWindow",uVar8);
    goto LAB_000adf7a;
  }
  iVar1 = ExynosCamera1Parameters::getVisionMode(*(ExynosCamera1Parameters **)(this + 0x2c));
  if (iVar1 == 1) {
    __android_log_print(5,DAT_000ae018 + 0xaddf2,DAT_000ae01c + 0xaddf8,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"setPreviewWindow",0x19d4);
    goto LAB_000adf7a;
  }
  iVar1 = previewEnabled(this);
  if (iVar1 == 1) {
    __android_log_print(5,DAT_000adfb4 + 0xade32,DAT_000adfb8 + 0xade38,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"setPreviewWindow",0x19df);
    this[0x9cc] = (ExynosCamera)0x1;
    stopPreview(this);
  }
  *(preview_stream_ops **)(this + 0x50) = param_1;
  pEVar7 = this + 0x328;
  if (*(int *)(this + 0x328) != 0) {
    __android_log_print(3,DAT_000adfbc + 0xade6c,DAT_000adfc0 + 0xade72,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"setPreviewWindow",0x19e8);
    (**(code **)(**(int **)(this + 0x328) + 8))();
    if (*(int **)(this + 0x328) != (int *)0x0) {
      (**(code **)(**(int **)(this + 0x328) + 4))();
    }
    *(undefined4 *)pEVar7 = 0;
  }
  if (param_1 == (preview_stream_ops *)0x0) {
    __android_log_print(5,DAT_000ae010 + 0xadf10,DAT_000ae014 + 0xadf16,*(undefined4 *)(this + 0x68)
                        ,pEVar6,"setPreviewWindow",0x19f1);
    m_createBufferManager(this,pEVar7,"SCP_BUF",0);
LAB_000adf2a:
    if (iVar1 == 1) {
      startPreview(this);
    }
  }
  else {
    iVar2 = ExynosCamera1Parameters::getHalPixelFormat(*(ExynosCamera1Parameters **)(this + 0x2c));
    (**(code **)(**(int **)(this + 0x2c) + 0x20))(*(int **)(this + 0x2c),&iStack_28,&local_2c);
    pEVar3 = *(ExynosCameraGrallocAllocator **)(this + 0x34);
    if (pEVar3 == (ExynosCameraGrallocAllocator *)0x0) {
      pEVar3 = operator_new(0x14);
      pEVar3 = (ExynosCameraGrallocAllocator *)
               ExynosCameraGrallocAllocator::ExynosCameraGrallocAllocator(pEVar3);
      *(ExynosCameraGrallocAllocator **)(this + 0x34) = pEVar3;
    }
    iVar4 = ExynosCameraGrallocAllocator::init
                      (pEVar3,*(preview_stream_ops **)(this + 0x50),
                       *(int *)(**(int **)(this + 0xb20) + 0x394),
                       *(int *)(**(int **)(this + 0xb20) + 0x3b8));
    if (iVar4 < 0) {
      uVar8 = *(undefined4 *)(this + 0x68);
      pcVar5 = "[CAM_ID(%d)][%s]-ERR(%s[%d]):gralloc init fail, ret(%d)";
      iVar1 = DAT_000adfd4 + 0xadf46;
      uVar9 = 0x1a06;
    }
    else {
      iVar2 = ExynosCameraGrallocAllocator::setBuffersGeometry
                        (*(ExynosCameraGrallocAllocator **)(this + 0x34),iStack_28,local_2c,iVar2);
      if (-1 < iVar2) {
        m_createBufferManager(this,pEVar7,"SCP_BUF",2);
        ExynosCameraBufferManager::setAllocator
                  (*(ExynosCameraBufferManager **)(this + 0x328),*(void **)(this + 0x34));
        goto LAB_000adf2a;
      }
      uVar8 = *(undefined4 *)(this + 0x68);
      uVar9 = 0x1a0d;
      iVar1 = DAT_000adfcc + 0xadf6e;
      pcVar5 = (char *)(DAT_000adfd0 + 0xadf70);
      iVar4 = iStack_28;
    }
    __android_log_print(6,iVar1,pcVar5,uVar8,pEVar6,"setPreviewWindow",uVar9,iVar4);
  }
  this[0x9cc] = (ExynosCamera)0x0;
LAB_000adf7a:
  iVar1 = **(int **)(DAT_000ae058 + 0xadf82) - local_24;
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar1);
}


