/* Function: __tree_balance_after_insert<std::__tree_node_base<void*>*>   @   00049e5a */
/* Signature: void __tree_balance_after_insert<std::__tree_node_base<void*>*>(__tree_node_base * param_1, __tree_node_base * param_2) */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void 
   std::__tree_balance_after_insert<std::__tree_node_base<void*>*>(std::__tree_node_base<void*>*,
   std::__tree_node_base<void*>*) */

void std::__tree_balance_after_insert<std::__tree_node_base<void*>*>
               (__tree_node_base *param_1,__tree_node_base *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  param_2[0xc] = (__tree_node_base)(param_2 == param_1);
  if (param_2 == param_1) {
    return;
  }
  do {
    piVar5 = *(int **)(param_2 + 8);
    if ((char)piVar5[3] != '\0') {
      return;
    }
    piVar6 = (int *)piVar5[2];
    piVar3 = (int *)*piVar6;
    if (piVar3 == piVar5) {
      if ((piVar6[1] == 0) || (piVar3 = (int *)(piVar6[1] + 0xc), *(char *)piVar3 != '\0')) {
        if ((__tree_node_base *)*piVar5 != param_2) {
          piVar3 = (int *)piVar5[1];
          iVar1 = *piVar3;
          piVar5[1] = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar5;
            piVar6 = (int *)piVar5[2];
          }
          piVar3[2] = (int)piVar6;
          puVar2 = (undefined4 *)piVar5[2];
          puVar4 = puVar2 + 1;
          if ((int *)*puVar2 == piVar5) {
            puVar4 = puVar2;
          }
          *puVar4 = piVar3;
          *piVar3 = (int)piVar5;
          piVar5[2] = (int)piVar3;
          piVar6 = (int *)piVar3[2];
          piVar5 = piVar3;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar5 = (int *)*piVar6;
        *(undefined1 *)(piVar6 + 3) = 0;
        iVar1 = piVar5[1];
        *piVar6 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar6;
        }
        piVar5[2] = piVar6[2];
        puVar2 = (undefined4 *)piVar6[2];
        puVar4 = puVar2 + 1;
        if ((int *)*puVar2 == piVar6) {
          puVar4 = puVar2;
        }
        *puVar4 = piVar5;
        piVar5[1] = (int)piVar6;
LAB_00049f8c:
        piVar6[2] = (int)piVar5;
        return;
      }
    }
    else if ((piVar3 == (int *)0x0) || (piVar3 = piVar3 + 3, (char)*piVar3 != '\0')) {
      if ((__tree_node_base *)*piVar5 == param_2) {
        piVar3 = (int *)*piVar5;
        iVar1 = piVar3[1];
        *piVar5 = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar5;
          piVar6 = (int *)piVar5[2];
        }
        piVar3[2] = (int)piVar6;
        puVar2 = (undefined4 *)piVar5[2];
        puVar4 = puVar2 + 1;
        if ((int *)*puVar2 == piVar5) {
          puVar4 = puVar2;
        }
        *puVar4 = piVar3;
        piVar3[1] = (int)piVar5;
        piVar5[2] = (int)piVar3;
        piVar6 = (int *)piVar3[2];
        piVar5 = piVar3;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      piVar5 = (int *)piVar6[1];
      *(undefined1 *)(piVar6 + 3) = 0;
      iVar1 = *piVar5;
      piVar6[1] = iVar1;
      if (iVar1 != 0) {
        *(int **)(iVar1 + 8) = piVar6;
      }
      piVar5[2] = piVar6[2];
      puVar2 = (undefined4 *)piVar6[2];
      puVar4 = puVar2 + 1;
      if ((int *)*puVar2 == piVar6) {
        puVar4 = puVar2;
      }
      *puVar4 = piVar5;
      *piVar5 = (int)piVar6;
      goto LAB_00049f8c;
    }
    param_2 = (__tree_node_base *)piVar5[2];
    *(undefined1 *)(piVar5 + 3) = 1;
    param_2[0xc] = (__tree_node_base)(param_2 == param_1);
    *(char *)piVar3 = '\x01';
    if (param_2 == param_1) {
      return;
    }
  } while( true );
}


