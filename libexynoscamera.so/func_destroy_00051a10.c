/* Function: destroy   @   00051a10 */
/* Signature: undefined __thiscall destroy(__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>> * this, __tree_node * param_1) */

/* std::__tree<std::__value_type<unsigned int, android::ExynosCameraFrame*>,
   std::__map_value_compare<unsigned int, std::__value_type<unsigned int,
   android::ExynosCameraFrame*>, std::less<unsigned int>, true>,
   std::allocator<std::__value_type<unsigned int, android::ExynosCameraFrame*> >
   >::destroy(std::__tree_node<std::__value_type<unsigned int, android::ExynosCameraFrame*>,
   void*>*) */

void __thiscall
std::
__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
::destroy(__tree<std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,android::ExynosCameraFrame*>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,android::ExynosCameraFrame*>>>
          *this,__tree_node *param_1)

{
  if (param_1 == (__tree_node *)0x0) {
    return;
  }
  destroy(this,*(__tree_node **)param_1);
  destroy(this,*(__tree_node **)(param_1 + 4));
                    /* WARNING: Could not recover jumptable at 0x000cb840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(DAT_000cb844 + 0xcb848))(param_1);
  return;
}


