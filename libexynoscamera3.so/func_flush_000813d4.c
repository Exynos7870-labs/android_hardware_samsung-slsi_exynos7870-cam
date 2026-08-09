/* Function: flush   @   000813d4 */
/* Signature: undefined __thiscall flush(ExynosCameraRequestManager * this) */

/* android::ExynosCameraRequestManager::flush() */

undefined4 __thiscall android::ExynosCameraRequestManager::flush(ExynosCameraRequestManager *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  do {
    std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
              ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)
               (this + iVar1 + 0x104));
    std::
    __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
    ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
               *)(this + iVar1 + 0x124),*(__tree_node **)(this + iVar1 + 0x128));
    iVar2 = iVar1 + 0xc;
    *(ExynosCameraRequestManager **)(this + iVar1 + 0x124) = this + iVar1 + 0x128;
    *(undefined4 *)(this + iVar1 + 0x128) = 0;
    *(undefined4 *)(this + iVar1 + 300) = 0;
    iVar1 = iVar2;
  } while (iVar2 != 0x18);
  std::
  __tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
  ::destroy((__tree<std::__value_type<unsigned_int,unsigned_int>,std::__map_value_compare<unsigned_int,std::__value_type<unsigned_int,unsigned_int>,std::less<unsigned_int>,true>,std::allocator<std::__value_type<unsigned_int,unsigned_int>>>
             *)(this + 0xfda4),*(__tree_node **)(this + 0xfda8));
  *(ExynosCameraRequestManager **)(this + 0xfda4) = this + 0xfda8;
  *(undefined4 *)(this + 0xfdac) = 0;
  *(undefined4 *)(this + 0xfda8) = 0;
  if (*(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)(this + 0xfd94)
      != (__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)0x0) {
    std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
              (*(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)
                (this + 0xfd94));
  }
  return 0;
}


