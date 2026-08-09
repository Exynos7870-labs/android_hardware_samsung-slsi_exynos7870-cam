/* Function: t_func3AAfter   @   0007f57c */
/* Signature: undefined __thiscall t_func3AAfter(ExynosCameraActivityAutofocus * this, void * param_1) */

/* android::ExynosCameraActivityAutofocus::t_func3AAfter(void*) */

bool __thiscall
android::ExynosCameraActivityAutofocus::t_func3AAfter
          (ExynosCameraActivityAutofocus *this,void *param_1)

{
  int iVar1;
  
  iVar1 = ExynosCameraBuffer::getMetaPlaneIndex(param_1);
  iVar1 = *(int *)((int)param_1 + iVar1 * 4 + 0x48);
  if (iVar1 == 0) {
    __android_log_print(6,DAT_0007f628 + 0x7f61c,DAT_0007f62c + 0x7f61e,"t_func3AAfter",0x10d);
  }
  else {
    *(short *)(this + 0x60) = (short)*(undefined4 *)(&__DT_SYMTAB[0x281].st_info + iVar1);
    *(undefined2 *)(this + 0x62) = *(undefined2 *)((int)&__DT_SYMTAB[0x281].st_shndx + iVar1);
    *(short *)(this + 100) = (short)*(undefined4 *)((int)&__DT_SYMTAB[0x282].st_name + iVar1);
    *(undefined2 *)(this + 0x66) = *(undefined2 *)((int)&__DT_SYMTAB[0x282].st_name + iVar1 + 2);
    *(short *)(this + 0x68) = (short)*(undefined4 *)((int)&__DT_SYMTAB[0x282].st_value + iVar1);
    *(undefined2 *)(this + 0x6a) = *(undefined2 *)((int)&__DT_SYMTAB[0x282].st_value + iVar1 + 2);
    *(short *)(this + 0x6c) = (short)*(undefined4 *)((int)&__DT_SYMTAB[0x282].st_size + iVar1);
    *(undefined2 *)(this + 0x6e) = *(undefined2 *)((int)&__DT_SYMTAB[0x282].st_size + iVar1 + 2);
    *(undefined4 *)(this + 0x70) = *(undefined4 *)(&__DT_SYMTAB[0x282].st_info + iVar1);
    *(undefined4 *)(this + 0x74) = *(undefined4 *)((int)&__DT_SYMTAB[0x283].st_value + iVar1);
    *(undefined4 *)(this + 0x3c) = *(undefined4 *)(iVar1 + 0x27f0);
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(iVar1 + 0x240);
    *(undefined4 *)(this + 0x54) = *(undefined4 *)(iVar1 + 0x29a0);
  }
  return iVar1 != 0;
}


