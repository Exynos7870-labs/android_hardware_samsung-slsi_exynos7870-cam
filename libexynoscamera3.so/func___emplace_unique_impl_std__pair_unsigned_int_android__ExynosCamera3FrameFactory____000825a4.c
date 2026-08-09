/* Function: __emplace_unique_impl<std::pair<unsigned_int,android::ExynosCamera3FrameFactory*>>   @   000825a4 */
/* Signature: pair.conflict __stdcall __emplace_unique_impl<std::pair<unsigned_int,android::ExynosCamera3FrameFactory*>>(pair.conflict * param_1) */

/* std::pair<std::__tree_iterator<std::__value_type<int, android::ExynosCamera3FrameFactory*>,
   std::__tree_node<std::__value_type<int, android::ExynosCamera3FrameFactory*>, void*>*, int>,
   bool> std::__tree<std::__value_type<int, android::ExynosCamera3FrameFactory*>,
   std::__map_value_compare<int, std::__value_type<int, android::ExynosCamera3FrameFactory*>,
   std::less<int>, true>, std::allocator<std::__value_type<int, android::ExynosCamera3FrameFactory*>
   > >::__emplace_unique_impl<std::pair<unsigned int, android::ExynosCamera3FrameFactory*>
   >(std::pair<unsigned int, android::ExynosCamera3FrameFactory*>&&) */

void std::
     __tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
     ::__emplace_unique_impl<std::pair<unsigned_int,android::ExynosCamera3FrameFactory*>>
               (pair_conflict *param_1)

{
  __tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
  *p_Var1;
  __tree_node_base *p_Var2;
  int iVar3;
  __tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
  *in_r1;
  int iVar4;
  __tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
  *p_Var5;
  int *in_r2;
  __tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
  *p_Var6;
  
  p_Var2 = operator_new(0x18);
  iVar3 = *in_r2;
  iVar4 = in_r2[1];
  *(int *)(p_Var2 + 0x10) = iVar3;
  *(int *)(p_Var2 + 0x14) = iVar4;
  p_Var5 = in_r1 + 4;
  p_Var6 = p_Var5;
  if (*(__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
        **)p_Var5 !=
      (__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
       *)0x0) {
    p_Var1 = *(__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
               **)p_Var5;
    p_Var6 = in_r1 + 4;
    do {
      while (p_Var5 = p_Var1, iVar3 < *(int *)(p_Var5 + 0x10)) {
        p_Var1 = *(__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
                   **)p_Var5;
        p_Var6 = p_Var5;
        if (*(__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
              **)p_Var5 ==
            (__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
             *)0x0) goto LAB_000825ec;
      }
      if (iVar3 <= *(int *)(p_Var5 + 0x10)) break;
      p_Var6 = p_Var5 + 4;
      p_Var1 = *(__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
                 **)p_Var6;
    } while (*(__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
               **)p_Var6 !=
             (__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
              *)0x0);
  }
LAB_000825ec:
  iVar3 = *(int *)p_Var6;
  if (iVar3 == 0) {
    __insert_node_at(in_r1,(__tree_end_node *)p_Var5,(__tree_node_base **)p_Var6,p_Var2);
    param_1[4] = (pair_conflict)0x1;
    *(__tree_node_base **)param_1 = p_Var2;
    return;
  }
  param_1[4] = (pair_conflict)0x0;
  *(int *)param_1 = iVar3;
  operator_delete(p_Var2);
  return;
}


