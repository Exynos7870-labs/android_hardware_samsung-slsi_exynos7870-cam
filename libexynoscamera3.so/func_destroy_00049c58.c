/* Function: destroy   @   00049c58 */
/* Signature: undefined __thiscall destroy(__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>> * this, __tree_node * param_1) */

/* std::__tree<std::__value_type<unsigned int, unsigned int>, std::__map_value_compare<unsigned int,
   std::__value_type<unsigned int, unsigned int>, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, unsigned int> >
   >::destroy(std::__tree_node<std::__value_type<unsigned int, unsigned int>, void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
::destroy(__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
          *this,__tree_node *param_1)

{
  if (param_1 == (__tree_node *)0x0) {
    return;
  }
  destroy(this,*(__tree_node **)param_1);
  destroy(this,*(__tree_node **)(param_1 + 4));
                    /* WARNING: Could not recover jumptable at 0x000b63c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000b63cc + 0xb63d0))(param_1);
  return;
}


