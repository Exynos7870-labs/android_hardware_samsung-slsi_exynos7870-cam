/* Function: m_init   @   00082e54 */
/* Signature: undefined __thiscall m_init(ExynosCameraStreamManager * this) */

/* android::ExynosCameraStreamManager::m_init() */

void __thiscall android::ExynosCameraStreamManager::m_init(ExynosCameraStreamManager *this)

{
  ExynosCameraStreamManager *pEVar1;
  
  __android_log_print(3,DAT_00082ea0 + 0x82e72,DAT_00082ea4 + 0x82e6c,"m_init",0x157,
                      *(undefined4 *)(this + 8));
  pEVar1 = this + 0x14;
  *(undefined4 *)(this + 0xc) = 0;
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0x10),*(__tree_node **)pEVar1);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0xffffffff;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(ExynosCameraStreamManager **)(this + 0x10) = pEVar1;
  *(undefined4 *)pEVar1 = 0;
  *(undefined4 *)(this + 0x18) = 0;
  return;
}


