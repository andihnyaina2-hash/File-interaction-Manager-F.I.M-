#include "../include/delete.h"
#include "../include/move.h"

void delete_file(char *__file){
  mkdir("/home/.trash",0700);
  move_file(__file,"/home/.trash");
}
