/* Function: pushDebugData   @   0008d5e4 */
/* Signature: undefined __thiscall pushDebugData(SecAppMarker * this) */

/* SecAppMarker::pushDebugData() */

void __thiscall SecAppMarker::pushDebugData(SecAppMarker *this)

{
  char cVar1;
  undefined1 uVar2;
  char *pcVar3;
  undefined2 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  uint extraout_r1;
  char *extraout_r2;
  char *pcVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  undefined2 local_1a;
  int local_18;
  
  iVar9 = DAT_0008d764 + 0x8d5f6;
  local_18 = **(int **)(DAT_0008d75c + 0x8d5f2);
  __android_log_print(3,0,DAT_0008d760 + 0x8d610,iVar9,*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x14),*(undefined4 *)(this + 0xc));
  pcVar3 = *(char **)(this + 0x18);
  __android_log_print(3,0,DAT_0008d768 + 0x8d622,iVar9,pcVar3,*(undefined4 *)(this + 0x24));
  iVar9 = *(int *)(this + 4);
  iVar11 = *(int *)(this + 0xc);
  puVar4 = operator_new__(*(int *)(this + 0x14) + iVar9 + iVar11 + 4);
  *(undefined2 **)(this + 0x1c) = puVar4;
  puVar10 = puVar4;
  if (iVar11 != 0) {
    pcVar3 = 
    "XXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXXX..." /* TRUNCATED STRING LITERAL */
    ;
    snprintf((char *)&local_1a,extraout_r1,extraout_r2);
    puVar10 = puVar4 + 1;
    *puVar4 = local_1a;
    iVar9 = *(int *)(this + 4);
  }
  if (iVar9 != 0) {
    iVar9 = checkExifData(this);
    if (-1 < iVar9) {
      __aeabi_memcpy(puVar10,*(undefined4 *)this,*(undefined4 *)(this + 4));
      puVar10 = (undefined2 *)((int)puVar10 + *(int *)(this + 4));
      goto LAB_0008d674;
    }
    pcVar8 = (char *)(DAT_0008d76c + 0x8d6b4);
    iVar9 = DAT_0008d770 + 0x8d6b6;
    goto LAB_0008d6bc;
  }
LAB_0008d674:
  if (*(int *)(this + 0x14) == 0) {
LAB_0008d734:
    if (*(int *)(this + 0xc) != 0) {
      __aeabi_memcpy(puVar10,*(int *)(this + 8) + 2);
    }
    uVar6 = 0;
  }
  else {
    pcVar5 = *(char **)(this + 0x18);
    if ((int)pcVar5 < 2) {
      if (-1 < (int)(*(uint *)(this + 0x24) << 0x1b)) {
        local_1a = 0xe4ff;
        uVar7 = 0xe4;
        iVar9 = DAT_0008d798 + 0x8d6aa;
        pcVar3 = "%s: make default app marker %02x, %02x";
        goto LAB_0008d6e0;
      }
      pcVar8 = "%s : already APP4_MARKER used!";
      iVar9 = DAT_0008d774 + 0x8d6be;
    }
    else {
      if ((*(uint *)(this + 0x24) & 1 << ((uint)pcVar5 & 0xff)) == 0) {
        uVar7 = (uint)pcVar5 & 0xf | 0xe0;
        iVar9 = DAT_0008d7e8 + 0x8d6dc;
        pcVar3 = "%s: make app marker %02x, %02x";
        local_1a = CONCAT11((char)uVar7,0xff);
LAB_0008d6e0:
        __android_log_print(3,0,pcVar3,iVar9,0xff,uVar7);
        iVar11 = DAT_0008d810;
        iVar9 = DAT_0008d80c;
        *puVar10 = local_1a;
        cVar1 = (char)*(undefined4 *)(this + 0x14) + '\x02';
        uVar2 = (undefined1)((uint)*(undefined4 *)(this + 0x14) >> 8);
        local_1a = CONCAT11(cVar1,uVar2);
        puVar10[1] = local_1a;
        __android_log_print(3,0,iVar9 + 0x8d6fa,iVar11 + 0x8d6fc,uVar2,cVar1);
        __aeabi_memcpy(puVar10 + 2,*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14));
        puVar10 = (undefined2 *)((int)(puVar10 + 2) + *(int *)(this + 0x14));
        goto LAB_0008d734;
      }
      pcVar8 = "%s : already APP%d_MARKER used!";
      iVar9 = DAT_0008d7c4 + 0x8d694;
      pcVar3 = pcVar5;
    }
LAB_0008d6bc:
    __android_log_print(6,0,pcVar8,iVar9,pcVar3);
    uVar6 = 0xffffffff;
  }
  if (**(int **)(DAT_0008d814 + 0x8d74c) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


