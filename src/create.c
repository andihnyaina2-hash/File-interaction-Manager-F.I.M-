#include "../include/create.h"

void __file_create(char *__file_name){
  int fd_create=open(__file_name,O_CREAT,0644);
  close(fd_create);
}

void __dir_create(char *__dir_name){
  mkdir(__dir_name,0755);  
}

