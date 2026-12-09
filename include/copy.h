//Low level programming
#include <fcntl.h>
#include <unistd.h>

#include <stdlib.h>
#include <string.h>
#include <stdio.h>

//for directory manipulation 
#include <sys/stat.h>
#include <dirent.h>


#ifndef COPY_H
#define COPY_H

#define BUFF 1096

  typedef struct dirent dirent;
  int copy(char *__src,char *__dest);
  int copy_dir(char *__src,char *__dest);
      
#endif
