/* Function: pthread_atfork   @   00042900 */
/* Signature: int __stdcall pthread_atfork(__prepare * __prepare, __parent * __parent, __child * __child) */

int pthread_atfork(__prepare *__prepare,__parent *__parent,__child *__child)

{
  int iVar1;
  
  iVar1 = __register_atfork(__prepare,__parent,__child,DAT_00042950 + 0x42934);
  return iVar1;
}


