/* Function: pushDebugData   @   000823d4 */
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
  
  iVar9 = DAT_00082554 + 0x823e6;
  local_18 = **(int **)(DAT_0008254c + 0x823e2);
  __android_log_print(3,0,DAT_00082550 + 0x82400,iVar9,*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x14),*(undefined4 *)(this + 0xc));
  pcVar3 = *(char **)(this + 0x18);
  __android_log_print(3,0,DAT_00082558 + 0x82412,iVar9,pcVar3,*(undefined4 *)(this + 0x24));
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
      goto LAB_00082464;
    }
    pcVar8 = (char *)(DAT_0008255c + 0x824a4);
    iVar9 = DAT_00082560 + 0x824a6;
    goto LAB_000824ac;
  }
LAB_00082464:
  if (*(int *)(this + 0x14) == 0) {
LAB_00082524:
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
        iVar9 = DAT_00082588 + 0x8249a;
        pcVar3 = "%s: make default app marker %02x, %02x";
        goto LAB_000824d0;
      }
      pcVar8 = "%s : already APP4_MARKER used!";
      iVar9 = DAT_00082564 + 0x824ae;
    }
    else {
      if ((*(uint *)(this + 0x24) & 1 << ((uint)pcVar5 & 0xff)) == 0) {
        uVar7 = (uint)pcVar5 & 0xf | 0xe0;
        iVar9 = DAT_000825d8 + 0x824cc;
        pcVar3 = "%s: make app marker %02x, %02x";
        local_1a = CONCAT11((char)uVar7,0xff);
LAB_000824d0:
        __android_log_print(3,0,pcVar3,iVar9,0xff,uVar7);
        iVar11 = DAT_00082600;
        iVar9 = DAT_000825fc;
        *puVar10 = local_1a;
        cVar1 = (char)*(undefined4 *)(this + 0x14) + '\x02';
        uVar2 = (undefined1)((uint)*(undefined4 *)(this + 0x14) >> 8);
        local_1a = CONCAT11(cVar1,uVar2);
        puVar10[1] = local_1a;
        __android_log_print(3,0,iVar9 + 0x824ea,iVar11 + 0x824ec,uVar2,cVar1);
        __aeabi_memcpy(puVar10 + 2,*(undefined4 *)(this + 0x10),*(undefined4 *)(this + 0x14));
        puVar10 = (undefined2 *)((int)(puVar10 + 2) + *(int *)(this + 0x14));
        goto LAB_00082524;
      }
      pcVar8 = "%s : already APP%d_MARKER used!";
      iVar9 = DAT_000825b4 + 0x82484;
      pcVar3 = pcVar5;
    }
LAB_000824ac:
    __android_log_print(6,0,pcVar8,iVar9,pcVar3);
    uVar6 = 0xffffffff;
  }
  if (**(int **)(DAT_00082604 + 0x8253c) != local_18) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


