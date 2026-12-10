#include "../include/copy.h"
#include "../include/create.h"
#include "../include/delete.h"
#include "../include/move.h"

int dir_test(char *__name){
    DIR *test = opendir(__name);
    if(test == NULL){
        closedir(test);
        return -1;
    }
    return 0;
}

int main(int narg,char *carg[]){
    if(narg > 3 || narg < 1){
        fprintf(stderr,"usage : %s <option> <action>\n",carg[0]);
        return -1;
    }

    if(strcmp(carg[1],"-c")==0){
        copy(carg[2],carg[3]);
    }
    else if(strcmp(carg[1],"-d")==0){
        if(dir_test(carg[2])==0){
            delete_dir(carg[2]);
        }
        else{
            delete_file(carg[2]);
        }
    }
    return 0;    
}
