/* Function: ~Mutex   @   00070310 */
/* Signature: undefined __thiscall ~Mutex(Mutex * this) */

/* android::Mutex::~Mutex() */

Mutex * __thiscall android::Mutex::~Mutex(Mutex *this)

{
  pthread_mutex_destroy((pthread_mutex_t *)this);
  return this;
}


