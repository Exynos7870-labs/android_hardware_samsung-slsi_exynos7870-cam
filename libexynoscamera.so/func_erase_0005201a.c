/* Function: erase   @   0005201a */
/* Signature: undefined __thiscall erase(__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>> * this, __tree_const_iterator param_1) */

/* std::__tree<std::__value_type<unsigned int, android::ExynosCameraFrame*>,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   android::ExynosCameraFrame*>, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, android::ExynosCameraFrame*> >
   >::erase(std::__tree_const_iterator<std::__value_type<unsigned int, android::ExynosCameraFrame*>,
   std::__tree_node<std::__value_type<unsigned int, android::ExynosCameraFrame*>, void*>*, int>) */

int * __thiscall
std::
__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
::erase(__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
        *this,__tree_node_base *param_2)

{
  int *piVar1;
  __tree_node_base *p_Var2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_2 + 4);
  if (*(int **)(param_2 + 4) == (int *)0x0) {
    p_Var2 = param_2 + 8;
    piVar4 = *(int **)p_Var2;
    if ((__tree_node_base *)*piVar4 != param_2) {
      do {
        iVar3 = *(int *)p_Var2;
        p_Var2 = (__tree_node_base *)(iVar3 + 8);
        piVar4 = *(int **)p_Var2;
      } while (*piVar4 != iVar3);
    }
  }
  else {
    do {
      piVar4 = piVar1;
      piVar1 = (int *)*piVar4;
    } while ((int *)*piVar4 != (int *)0x0);
  }
  if (*(__tree_node_base **)this == param_2) {
    *(int **)this = piVar4;
  }
  *(int *)(this + 8) = *(int *)(this + 8) + -1;
  __tree_remove<std::__tree_node_base<void*>*>(*(__tree_node_base **)(this + 4),param_2);
  operator_delete(param_2);
  return piVar4;
}


