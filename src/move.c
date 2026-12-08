#include "../include/move.h"
#include <stdio.h>

void move_file(char *__src,char *__dst){
  copy(__src,__dst);
  remove(__src);  
}

void move_dir(char *src_dir, char *dst_dir){
  copy_dir(src_dir,dst_dir);
  rmdir(src_dir);
}
