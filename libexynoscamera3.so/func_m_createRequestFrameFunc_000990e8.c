/* Function: m_createRequestFrameFunc   @   000990e8 */
/* Signature: undefined __thiscall m_createRequestFrameFunc(ExynosCamera3 * this, ExynosCameraRequest * param_1) */

/* android::ExynosCamera3::m_createRequestFrameFunc(android::ExynosCameraRequest*) */

void __thiscall
android::ExynosCamera3::m_createRequestFrameFunc(ExynosCamera3 *this,ExynosCameraRequest *param_1)

{
  __list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *p_Var1;
  int iVar2;
  code *pcVar3;
  __list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *p_Var4;
  __list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *p_Var5;
  int *piVar6;
  int iVar7;
  code *local_1cc;
  uint uStack_1c8;
  __list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *local_1c4;
  __list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *local_1c0;
  int local_1bc;
  int local_1b8 [101];
  int local_24;
  
  local_24 = **(int **)(DAT_000991cc + 0x990fa);
  __aeabi_memclr8(local_1b8,400);
  local_1bc = 0;
  local_1c4 = (__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)
              &local_1c4;
  local_1c0 = (__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)
              &local_1c4;
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
            ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)&local_1c4
            );
  (**(code **)(*(int *)param_1 + 0x88))
            (param_1,(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)
                     &local_1c4);
  if ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)&local_1c4 !=
      local_1c0) {
    iVar7 = 0;
    p_Var1 = local_1c0;
    p_Var4 = local_1c0;
    do {
      p_Var5 = p_Var4;
      if (0 < iVar7) {
        iVar2 = 0;
        do {
          if (local_1b8[iVar2] == *(int *)(p_Var1 + 8)) {
            p_Var5 = *(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)
                      (p_Var1 + 4);
            *(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)
             (*(int *)p_Var1 + 4) = p_Var5;
            **(int **)(p_Var1 + 4) = *(int *)p_Var1;
            local_1bc = local_1bc + -1;
            operator_delete(p_Var1);
            goto joined_r0x00099168;
          }
          iVar2 = iVar2 + 1;
          p_Var5 = p_Var1;
        } while (iVar2 < iVar7);
      }
      local_1b8[iVar7] = *(int *)(p_Var1 + 8);
      iVar7 = iVar7 + 1;
      p_Var5 = *(__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> **)
                (p_Var5 + 4);
      p_Var4 = p_Var5;
joined_r0x00099168:
      p_Var1 = p_Var5;
    } while ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)&local_1c4
             != p_Var5);
    if (0 < iVar7) {
      piVar6 = local_1b8;
      do {
        iVar2 = *piVar6;
        ExynosCamera3FrameFactory::getFrameCreateHandler();
        pcVar3 = local_1cc;
        if ((uStack_1c8 & 1) != 0) {
          pcVar3 = *(code **)(local_1cc + *(int *)(this + ((int)uStack_1c8 >> 1)));
        }
        (*pcVar3)(this + ((int)uStack_1c8 >> 1),param_1,iVar2);
        iVar7 = iVar7 + -1;
        piVar6 = piVar6 + 1;
      } while (iVar7 != 0);
    }
  }
  std::__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>>::clear
            ((__list_imp<camera3_stream_buffer*,std::allocator<camera3_stream_buffer*>> *)&local_1c4
            );
  iVar7 = **(int **)(DAT_000991d0 + 0x991ba) - local_24;
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar7);
  }
  return;
}


