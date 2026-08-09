/* Function: ~KeyBox   @   000a15d8 */
/* Signature: undefined __thiscall ~KeyBox(KeyBox * this) */

/* android::KeyBox::~KeyBox() */

KeyBox * __thiscall android::KeyBox::~KeyBox(KeyBox *this)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_000a1604 + 0xa15e2);
  *(int *)(this + 0x110) = iVar1 + 0x30;
  *(int *)this = iVar1 + 0xc;
  pthread_mutex_destroy((pthread_mutex_t *)(this + 0x10c));
  android::RefBase::~RefBase((RefBase *)(this + 0x110));
  return this;
}


