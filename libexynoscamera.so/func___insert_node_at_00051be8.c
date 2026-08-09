/* Function: __insert_node_at   @   00051be8 */
/* Signature: undefined __thiscall __insert_node_at(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>> * this, __tree_end_node * param_1, __tree_node_base * * param_2, __tree_node_base * param_3) */

/* std::__tree<std::__value_type<unsigned int, android::sp<android::FrameWorker> >,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   android::sp<android::FrameWorker> >, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, android::sp<android::FrameWorker> > >
   >::__insert_node_at(std::__tree_end_node<std::__tree_node_base<void*>*>*,
   std::__tree_node_base<void*>*&, std::__tree_node_base<void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
::__insert_node_at(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
                   *this,__tree_end_node *param_1,__tree_node_base **param_2,
                  __tree_node_base *param_3)

{
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  *(__tree_end_node **)(param_3 + 8) = param_1;
  *param_2 = param_3;
  if (**(int **)this != 0) {
    *(int *)this = **(int **)this;
    param_3 = *param_2;
  }
  __tree_balance_after_insert<std::__tree_node_base<void*>*>
            (*(__tree_node_base **)(this + 4),param_3);
  *(int *)(this + 8) = *(int *)(this + 8) + 1;
  return;
}


