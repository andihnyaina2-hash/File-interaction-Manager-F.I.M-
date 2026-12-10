#include "../include/copy.h"

//In this case the source is a file but what if it's an entire a directory ??

int copy(char *__src,char *__dst){ 

  char text[BUFF];
  int fd_src=open(__src,O_RDONLY);
  
  if(fd_src == -1){
    fprintf(stderr,"Can't access the file %s \n",__src);
    return -1;
  }

  int fd_dst=open(__dst,O_RDONLY|O_WRONLY|O_CREAT|O_TRUNC,0644);

  if(fd_dst == -1){

    DIR *dst_dir;

    //if the __dst failed to open , we verify if it's a directory or not
    
    if((dst_dir = opendir(__dst))!= NULL){
      closedir(dst_dir);

      char *token;
      char *tmp;
      char *file_src_name;
      strncpy(tmp,__src,strlen(__src));
      char *__destination;
      token=strtok(tmp,"/");

      while(token != NULL){
        file_src_name=token;
        token=strtok(NULL,"/");
      }
      
      printf("%s\n",file_src_name);
      sprintf(__destination,"%s%s",__dst,file_src_name);
      copy(__src,__destination);
      return 0;
    }
    
    else{
      fprintf(stderr,"can't access the file destination : %s \n",__dst);
      close(fd_src);
      return -1;
    }
  }
  
  ssize_t character ;

  //reading character and pasting it into the new file
  
  while((character=read(fd_src,text,BUFF))>0){
    printf("n=%lu\n",character);
    if(write(fd_dst,text,character)!=character){
      perror("write");
      _exit(EXIT_FAILURE);
    }
  }

  close(fd_src);
  close(fd_dst);

  return fd_src;
}

//case if the source is a directory 

int copy_dir(char *__src,char *__dst){
  DIR *src_dir = opendir(__src);

  if(src_dir == NULL){
    perror("Failed");
    return 1;
  }

  dirent *file_name;
  char f_src[BUFF];
  char f_dst[BUFF];
  
  //this let the program read inside the directory

  while((file_name = readdir(src_dir))!=NULL){

    if(strcmp(file_name->d_name,".")==0 || strcmp(file_name->d_name,"..")==0){
      continue;
    }
    else{
      sprintf(f_src,"%s%s",__src,file_name->d_name);
      sprintf(f_dst,"%s%s",__dst,file_name->d_name);
      copy(f_src,f_dst);
    }
  }
  
  closedir(src_dir);
  
  return 0; 
}
