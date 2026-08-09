/* Function: __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,android::sp<android::ExynosCameraRequestResult>>>   @   00049dc0 */
/* Signature: pair __stdcall __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,android::sp<android::ExynosCameraRequestResult>>>(uint * param_1, pair.conflict * param_2) */

/* std::pair<std::__tree_iterator<std::__value_type<unsigned int,
   android::sp<android::ExynosCameraRequestResult> >, std::__tree_node<std::__value_type<unsigned
   int, android::sp<android::ExynosCameraRequestResult> >, void*>*, int>, bool>
   std::__tree<std::__value_type<unsigned int, android::sp<android::ExynosCameraRequestResult> >,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   android::sp<android::ExynosCameraRequestResult> >, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, android::sp<android::ExynosCameraRequestResult> >
   > >::__emplace_unique_key_args<unsigned int, std::pair<unsigned int,
   android::sp<android::ExynosCameraRequestResult> > >(unsigned int const&, std::pair<unsigned int,
   android::sp<android::ExynosCameraRequestResult> >&&) */

void std::
     __tree<std::__value_type<unsigned_int,android::sp<android::ExynosCameraRequestResult>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::ExynosCameraRequestResult>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::ExynosCameraRequestResult>>>>
     ::
     __emplace_unique_key_args<unsigned_int,std::pair<unsigned_int,android::sp<android::ExynosCameraRequestResult>>>
               (uint *param_1,pair_conflict *param_2)

{
  bool bVar1;
  pair_conflict *ppVar2;
  undefined4 uVar3;
  uint *in_r2;
  undefined4 *in_r3;
  __tree_node_base *p_Var4;
  pair_conflict *ppVar5;
  pair_conflict *ppVar6;
  
  ppVar5 = param_2 + 4;
  ppVar6 = ppVar5;
  if (*(pair_conflict **)ppVar5 != (pair_conflict *)0x0) {
    ppVar2 = *(pair_conflict **)ppVar5;
    ppVar6 = param_2 + 4;
    do {
      while (ppVar5 = ppVar2, *in_r2 < *(uint *)(ppVar5 + 0x10)) {
        ppVar2 = *(pair_conflict **)ppVar5;
        ppVar6 = ppVar5;
        if (*(pair_conflict **)ppVar5 == (pair_conflict *)0x0) goto LAB_00049dfc;
      }
      if (*in_r2 <= *(uint *)(ppVar5 + 0x10)) break;
      ppVar6 = ppVar5 + 4;
      ppVar2 = *(pair_conflict **)ppVar6;
    } while (*(pair_conflict **)ppVar6 != (pair_conflict *)0x0);
  }
LAB_00049dfc:
  p_Var4 = *(__tree_node_base **)ppVar6;
  bVar1 = p_Var4 == (__tree_node_base *)0x0;
  if (bVar1) {
    p_Var4 = operator_new(0x18);
    uVar3 = in_r3[1];
    *(undefined4 *)(p_Var4 + 0x10) = *in_r3;
    *(undefined4 *)(p_Var4 + 0x14) = uVar3;
    in_r3[1] = 0;
    __tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
    ::__insert_node_at((__tree<std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::__map_value_compare<int,std::__value_type<int,android::ExynosCamera3FrameFactory*>,std::less<int>,true>,std::allocator<std::__value_type<int,android::ExynosCamera3FrameFactory*>>>
                        *)param_2,(__tree_end_node *)ppVar5,(__tree_node_base **)ppVar6,p_Var4);
  }
  *(bool *)(param_1 + 1) = bVar1;
  *param_1 = (uint)p_Var4;
  return;
}


