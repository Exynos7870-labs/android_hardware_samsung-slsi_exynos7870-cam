/* Function: clear   @   0008252c */
/* Signature: undefined __thiscall clear(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> * this) */

/* std::__list_imp<camera3_stream_buffer*, std::allocator<camera3_stream_buffer*> >::clear() */

void __thiscall
std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
          (__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *this)

{
  __list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *p_Var1;
  int iVar2;
  __list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *p_Var3;
  
  if (*(int *)(this + 8) != 0) {
    iVar2 = *(int *)this;
    p_Var1 = *(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)
              (this + 4);
    *(undefined4 *)(*(int *)p_Var1 + 4) = *(undefined4 *)(iVar2 + 4);
    **(undefined4 **)(iVar2 + 4) = *(undefined4 *)p_Var1;
    *(undefined4 *)(this + 8) = 0;
    while (p_Var1 != this) {
      p_Var3 = *(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)
                (p_Var1 + 4);
      operator_delete(p_Var1);
      p_Var1 = p_Var3;
    }
  }
  return;
}


