/* Function: KeyBox   @   0009a898 */
/* Signature: undefined __thiscall KeyBox(KeyBox * this, char * param_1, int param_2) */

/* android::KeyBox::KeyBox(char const*, int) */

KeyBox * __thiscall android::KeyBox::KeyBox(KeyBox *this,char *param_1,int param_2)

{
  int iVar1;
  
  android::RefBase::RefBase((RefBase *)(this + 0x110));
  iVar1 = *(int *)(DAT_0009a8e0 + 0x9a8b2);
  *(int *)(this + 0x110) = iVar1 + 0x30;
  *(int *)this = iVar1 + 0xc;
  pthread_mutex_init((pthread_mutex_t *)(this + 0x10c),(pthread_mutexattr_t *)0x0);
  *(int *)(this + 4) = param_2;
  strncpy((char *)(this + 8),param_1,0xff);
  *(undefined4 *)(this + 0x108) = 0;
  return this;
}


