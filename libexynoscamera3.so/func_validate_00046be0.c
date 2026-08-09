/* Function: validate   @   00046be0 */
/* Signature: undefined __stdcall validate(native_handle * param_1) */

/* private_handle_t::validate(native_handle const*) */

undefined4 private_handle_t::validate(native_handle *param_1)

{
  if ((((param_1 != (native_handle *)0x0) && (*(int *)param_1 == 0xc)) &&
      (*(int *)(param_1 + 4) + *(int *)(param_1 + 8) == 0x27)) &&
     (*(int *)(param_1 + 0x18) == 0x3141592)) {
    return 0;
  }
  __android_log_print(6,DAT_00046c1c + 0x46c12,"invalid gralloc handle (at %p)");
  return 0xffffffea;
}


