

#include <stdio.h>
#include <dirent.h>
#include <fcntl.h>
#include <unistd.h>


#ifndef DELETE_H
#define DELETE_H

//Deletion with trash file

void delete_file(char *__file);
void delete_dir(char *__dir);

//Perma deletion
void pdelete_file(char *__file);
void pdelete_dir(char *__dir);

#endif
