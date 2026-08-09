/* Function: destroy   @   00049c20 */
/* Signature: undefined __thiscall destroy(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>> * this, __tree_node * param_1) */

/* std::__tree<std::__value_type<unsigned int, android::sp<android::FrameWorker> >,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   android::sp<android::FrameWorker> >, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, android::sp<android::FrameWorker> > >
   >::destroy(std::__tree_node<std::__value_type<unsigned int, android::sp<android::FrameWorker> >,
   void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
::destroy(__tree<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::sp<android::FrameWorker>>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::sp<android::FrameWorker>>>>
          *this,__tree_node *param_1)

{
  int *piVar1;
  __tree_node *extraout_r1;
  __tree_node *p_Var2;
  
  if (param_1 == (__tree_node *)0x0) {
    return;
  }
  destroy(this,*(__tree_node **)param_1);
  destroy(this,*(__tree_node **)(param_1 + 4));
  p_Var2 = param_1 + 0x14;
  piVar1 = *(int **)p_Var2;
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)((int)piVar1 + *(int *)(*piVar1 + -0xc)));
    p_Var2 = extraout_r1;
  }
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(param_1,p_Var2);
  return;
}


