/* Function: m_releasebuffersForRealloc   @   000adc54 */
/* Signature: undefined __thiscall m_releasebuffersForRealloc(ExynosCamera * this) */

/* android::ExynosCamera::m_releasebuffersForRealloc() */

undefined4 __thiscall android::ExynosCamera::m_releasebuffersForRealloc(ExynosCamera *this)

{
  int iVar1;
  uint uVar2;
  
  __android_log_print(3,DAT_000add58 + 0xadc70,
                      "[CAM_ID(%d)][%s]-DEBUG(%s[%d]):m_setBuffers free all buffers",
                      *(undefined4 *)(this + 0x68),this + 0x78,"m_releasebuffersForRealloc",0x9ff);
  if (*(int **)(this + 0x314) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x314) + 8))();
  }
  if (*(int **)(this + 0x318) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x318) + 8))();
  }
  if (*(int **)(this + 0x31c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x31c) + 8))();
  }
  if (*(int **)(this + 800) != (int *)0x0) {
    (**(code **)(**(int **)(this + 800) + 8))();
  }
  if (*(int **)(this + 0x32c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x32c) + 8))();
  }
  if (*(int **)(this + 0x328) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x328) + 8))();
    (**(code **)(**(int **)(this + 0x328) + 0x30))(*(int **)(this + 0x328),0);
  }
  if (*(int **)(this + 0x324) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x324) + 8))();
  }
  if (*(int **)(this + 0x558) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x558) + 8))();
  }
  if (*(int **)(this + 0x4c8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4c8) + 8))();
  }
  if (*(int **)(this + 0x4cc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x4cc) + 8))();
  }
  ExynosCamera1Parameters::setReallocBuffer(*(ExynosCamera1Parameters **)(this + 0x2c),false);
  iVar1 = ExynosCamera1Parameters::getRestartPreview(*(ExynosCamera1Parameters **)(this + 0x2c));
  if ((iVar1 == 1) &&
     (uVar2 = setPreviewWindow(this,*(preview_stream_ops **)(this + 0x50)), 0x7fffffff < uVar2)) {
    __android_log_print(6,DAT_000add9c + 0xadd2a,DAT_000adda0 + 0xadd30,*(undefined4 *)(this + 0x68)
                        ,this + 0x78,"m_releasebuffersForRealloc",0xa38);
  }
  return 1;
}


