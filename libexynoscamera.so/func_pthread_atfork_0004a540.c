/* Function: pthread_atfork   @   0004a540 */
/* Signature: int __stdcall pthread_atfork(__prepare * __prepare, __parent * __parent, __child * __child) */

int pthread_atfork(__prepare *__prepare,__parent *__parent,__child *__child)

{
  int iVar1;
  
  iVar1 = __register_atfork(__prepare,__parent,__child,DAT_0004a590 + 0x4a574);
  return iVar1;
}


