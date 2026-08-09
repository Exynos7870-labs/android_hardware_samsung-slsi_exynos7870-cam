/* Function: __tree_remove<std::__tree_node_base<void*>*>   @   00051dac */
/* Signature: void __tree_remove<std::__tree_node_base<void*>*>(__tree_node_base * param_1, __tree_node_base * param_2) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__tree_remove<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_remove<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  __tree_node_base _Var1;
  __tree_node_base *p_Var2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  __tree_node_base *p_Var7;
  undefined4 *puVar8;
  __tree_node_base *p_Var9;
  int iVar10;
  __tree_node_base *p_Var11;
  int *piVar12;
  
  iVar10 = *(int *)param_2;
  p_Var2 = param_2;
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    p_Var7 = *(__tree_node_base **)(param_2 + 4);
    if (*(__tree_node_base **)(param_2 + 4) != (__tree_node_base *)0x0) {
      do {
        p_Var2 = p_Var7;
        p_Var7 = *(__tree_node_base **)p_Var2;
      } while (p_Var7 != (__tree_node_base *)0x0);
      iVar10 = 0;
    }
  }
  p_Var7 = p_Var2;
  if (iVar10 == 0) {
    p_Var7 = p_Var2 + 4;
  }
  p_Var7 = *(__tree_node_base **)p_Var7;
  if (p_Var7 != (__tree_node_base *)0x0) {
    *(undefined4 *)(p_Var7 + 8) = *(undefined4 *)(p_Var2 + 8);
  }
  puVar8 = *(undefined4 **)(p_Var2 + 8);
  if ((__tree_node_base *)*puVar8 == p_Var2) {
    *puVar8 = p_Var7;
    if (p_Var2 == param_1) {
      p_Var11 = (__tree_node_base *)0x0;
      param_1 = p_Var7;
      goto LAB_00051e00;
    }
    puVar8 = (undefined4 *)(*(int *)(p_Var2 + 8) + 4);
  }
  else {
    puVar8[1] = p_Var7;
    puVar8 = *(undefined4 **)(p_Var2 + 8);
  }
  p_Var11 = (__tree_node_base *)*puVar8;
LAB_00051e00:
  _Var1 = p_Var2[0xc];
  if (p_Var2 != param_2) {
    puVar8 = *(undefined4 **)(param_2 + 8);
    *(undefined4 **)(p_Var2 + 8) = puVar8;
    if ((__tree_node_base *)**(undefined4 **)(param_2 + 8) != param_2) {
      puVar8 = puVar8 + 1;
    }
    *puVar8 = p_Var2;
    iVar10 = *(int *)param_2;
    *(int *)p_Var2 = iVar10;
    *(__tree_node_base **)(iVar10 + 8) = p_Var2;
    iVar10 = *(int *)(param_2 + 4);
    *(int *)(p_Var2 + 4) = iVar10;
    if (iVar10 != 0) {
      *(__tree_node_base **)(iVar10 + 8) = p_Var2;
    }
    p_Var2[0xc] = param_2[0xc];
    if (param_1 == param_2) {
      param_1 = p_Var2;
    }
  }
  if (_Var1 == (__tree_node_base)0x0 || param_1 == (__tree_node_base *)0x0) {
    return;
  }
  if (p_Var7 != (__tree_node_base *)0x0) {
    p_Var7[0xc] = (__tree_node_base)0x1;
    return;
  }
  while( true ) {
    puVar8 = *(undefined4 **)(p_Var11 + 8);
    if ((__tree_node_base *)*puVar8 == p_Var11) break;
    p_Var9 = p_Var11;
    if (p_Var11[0xc] == (__tree_node_base)0x0) {
      p_Var11[0xc] = (__tree_node_base)0x1;
      *(undefined1 *)(puVar8 + 3) = 0;
      iVar10 = *(int *)(p_Var11 + 8);
      piVar3 = *(int **)(iVar10 + 4);
      iVar5 = *piVar3;
      *(int *)(iVar10 + 4) = iVar5;
      if (iVar5 != 0) {
        *(int *)(iVar5 + 8) = iVar10;
      }
      piVar3[2] = *(int *)(iVar10 + 8);
      piVar12 = *(int **)(iVar10 + 8);
      piVar6 = piVar12 + 1;
      if (*piVar12 == iVar10) {
        piVar6 = piVar12;
      }
      *piVar6 = (int)piVar3;
      *piVar3 = iVar10;
      *(int **)(iVar10 + 8) = piVar3;
      p_Var9 = *(__tree_node_base **)(*(__tree_node_base **)p_Var11 + 4);
      if (param_1 == *(__tree_node_base **)p_Var11) {
        param_1 = p_Var11;
      }
    }
    iVar10 = *(int *)p_Var9;
    if ((iVar10 != 0) && (*(char *)(iVar10 + 0xc) == '\0')) {
      iVar5 = *(int *)(p_Var9 + 4);
      if (iVar5 != 0) goto LAB_00051f44;
LAB_00051f48:
      *(undefined1 *)(iVar10 + 0xc) = 1;
      p_Var2 = *(__tree_node_base **)p_Var9;
      p_Var9[0xc] = (__tree_node_base)0x0;
      iVar10 = *(int *)(p_Var2 + 4);
      *(int *)p_Var9 = iVar10;
      if (iVar10 != 0) {
        *(__tree_node_base **)(iVar10 + 8) = p_Var9;
      }
      *(undefined4 *)(p_Var2 + 8) = *(undefined4 *)(p_Var9 + 8);
      puVar4 = *(undefined4 **)(p_Var9 + 8);
      puVar8 = puVar4 + 1;
      if ((__tree_node_base *)*puVar4 == p_Var9) {
        puVar8 = puVar4;
      }
      *puVar8 = p_Var2;
      *(__tree_node_base **)(p_Var2 + 4) = p_Var9;
      *(__tree_node_base **)(p_Var9 + 8) = p_Var2;
      p_Var9 = p_Var2;
LAB_00051f78:
      p_Var9[0xc] = *(__tree_node_base *)(*(int *)(p_Var9 + 8) + 0xc);
      *(undefined1 *)(*(int *)(p_Var9 + 8) + 0xc) = 1;
      *(undefined1 *)(*(int *)(p_Var9 + 4) + 0xc) = 1;
      piVar3 = *(int **)(p_Var9 + 8);
      piVar6 = (int *)piVar3[1];
      iVar10 = *piVar6;
      piVar3[1] = iVar10;
      if (iVar10 != 0) {
        *(int **)(iVar10 + 8) = piVar3;
      }
      piVar6[2] = piVar3[2];
      puVar4 = (undefined4 *)piVar3[2];
      puVar8 = puVar4 + 1;
      if ((int *)*puVar4 == piVar3) {
        puVar8 = puVar4;
      }
      *puVar8 = piVar6;
      *piVar6 = (int)piVar3;
LAB_00052016:
      piVar3[2] = (int)piVar6;
      return;
    }
    iVar5 = *(int *)(p_Var9 + 4);
    if ((iVar5 != 0) && (*(char *)(iVar5 + 0xc) == '\0')) {
LAB_00051f44:
      if (*(char *)(iVar5 + 0xc) != '\0') goto LAB_00051f48;
      goto LAB_00051f78;
    }
    p_Var9[0xc] = (__tree_node_base)0x0;
    p_Var7 = param_1;
    p_Var2 = *(__tree_node_base **)(p_Var9 + 8);
    if (*(__tree_node_base **)(p_Var9 + 8) == param_1) goto LAB_00051f3a;
LAB_00051f28:
    p_Var7 = p_Var2;
    if (p_Var7[0xc] == (__tree_node_base)0x0) goto LAB_00051f3a;
    puVar4 = *(undefined4 **)(p_Var7 + 8);
    puVar8 = puVar4 + 1;
    if ((__tree_node_base *)*puVar4 != p_Var7) {
      puVar8 = puVar4;
    }
    p_Var11 = (__tree_node_base *)*puVar8;
  }
  p_Var2 = p_Var11;
  if (p_Var11[0xc] == (__tree_node_base)0x0) {
    p_Var11[0xc] = (__tree_node_base)0x1;
    *(undefined1 *)(puVar8 + 3) = 0;
    piVar3 = *(int **)(p_Var11 + 8);
    iVar10 = *piVar3;
    iVar5 = *(int *)(iVar10 + 4);
    *piVar3 = iVar5;
    if (iVar5 != 0) {
      *(int **)(iVar5 + 8) = piVar3;
    }
    *(int *)(iVar10 + 8) = piVar3[2];
    piVar12 = (int *)piVar3[2];
    piVar6 = piVar12 + 1;
    if ((int *)*piVar12 == piVar3) {
      piVar6 = piVar12;
    }
    *piVar6 = iVar10;
    *(int **)(iVar10 + 4) = piVar3;
    piVar3[2] = iVar10;
    p_Var2 = *(__tree_node_base **)*(__tree_node_base **)(p_Var11 + 4);
    if (param_1 == *(__tree_node_base **)(p_Var11 + 4)) {
      param_1 = p_Var11;
    }
  }
  iVar10 = *(int *)p_Var2;
  if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
    if ((*(int *)(p_Var2 + 4) == 0) || (*(char *)(*(int *)(p_Var2 + 4) + 0xc) != '\0')) {
      p_Var7 = *(__tree_node_base **)(p_Var2 + 8);
      p_Var2[0xc] = (__tree_node_base)0x0;
      p_Var2 = p_Var7;
      if (p_Var7 != param_1) goto LAB_00051f28;
LAB_00051f3a:
      p_Var7[0xc] = (__tree_node_base)0x1;
      return;
    }
    if (iVar10 != 0) goto LAB_00051fae;
LAB_00051fb2:
    *(undefined1 *)(*(int *)(p_Var2 + 4) + 0xc) = 1;
    p_Var7 = *(__tree_node_base **)(p_Var2 + 4);
    p_Var2[0xc] = (__tree_node_base)0x0;
    iVar10 = *(int *)p_Var7;
    *(int *)(p_Var2 + 4) = iVar10;
    if (iVar10 != 0) {
      *(__tree_node_base **)(iVar10 + 8) = p_Var2;
    }
    *(undefined4 *)(p_Var7 + 8) = *(undefined4 *)(p_Var2 + 8);
    puVar4 = *(undefined4 **)(p_Var2 + 8);
    puVar8 = puVar4 + 1;
    if ((__tree_node_base *)*puVar4 == p_Var2) {
      puVar8 = puVar4;
    }
    *puVar8 = p_Var7;
    *(__tree_node_base **)p_Var7 = p_Var2;
    *(__tree_node_base **)(p_Var2 + 8) = p_Var7;
    p_Var2 = p_Var7;
  }
  else {
LAB_00051fae:
    if (*(char *)(iVar10 + 0xc) != '\0') goto LAB_00051fb2;
  }
  p_Var2[0xc] = *(__tree_node_base *)(*(int *)(p_Var2 + 8) + 0xc);
  *(undefined1 *)(*(int *)(p_Var2 + 8) + 0xc) = 1;
  *(undefined1 *)(*(int *)p_Var2 + 0xc) = 1;
  piVar3 = *(int **)(p_Var2 + 8);
  piVar6 = (int *)*piVar3;
  iVar10 = piVar6[1];
  *piVar3 = iVar10;
  if (iVar10 != 0) {
    *(int **)(iVar10 + 8) = piVar3;
  }
  piVar6[2] = piVar3[2];
  puVar4 = (undefined4 *)piVar3[2];
  puVar8 = puVar4 + 1;
  if ((int *)*puVar4 == piVar3) {
    puVar8 = puVar4;
  }
  *puVar8 = piVar6;
  piVar6[1] = (int)piVar3;
  goto LAB_00052016;
}


