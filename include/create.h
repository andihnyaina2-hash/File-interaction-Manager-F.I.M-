#include <dirent.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>

#ifndef CREATE_H
#define CREATE_H

void __file_create(char *__file_name);
void __dir_create(char *__directory_name);

#endif
