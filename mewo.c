#include <stdio.h>
#include <time.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

const char *meows[] = {
    "meow","mewo",
    "nya","miau",
    "mrow","*purrs*",
    "mrew","wawa",
    "mew", NULL
};

const char *faces[] = {
    ":3","^^","uwu",
    ":D","^w^", NULL
};

int lengthof(const char **vector){
    int len = 0;
    while(vector[len] != NULL) len++;
    return len;
}

int ismeow(const char *meow){
    int meowlen = lengthof(meows);
    int facelen = lengthof(faces);
    for(int i = 0; i < meowlen; i++){
        if(strcmp(meow,meows[i]) == 0){
            return 1;
        }
    }
    for(int i = 0; i < facelen; i++){
        if(strcmp(meow,faces[i]) == 0){
            return 1;
        }
    }
    return 0;
}

int main(int argc,char **argv){
    srand(time(NULL));


    if(
        argc >= 2 &&
        (
        strcmp(argv[1],"-h") == 0 || 
        strcmp(argv[1],"--help") == 0 || 
        strcmp(argv[1],"help") == 0
        )
    ){
        printf("\033[1;33m* \033[1;36mbash meow v0.1.0 by TinyVirtual :3 \033[1;33m*\n\n\033[0m thewe is nothing much to say, i\'m a little kitten and i can meow when you meow :3\n the more meows, more i meows please don\'t bark, it\'s supr scawy :<\n\n also i don\'t have super cow powers, cuz im a kitty uwu\n");
        return 0;
    }

    for(int i = 1; i < argc; i++){
        for(int j = 0; argv[i][j] != '\0'; j++){ 
            argv[i][j] = (char)tolower((unsigned char)argv[i][j]);
        }
        if(strcmp(argv[i],"woof") == 0 || strcmp(argv[i],"bark") == 0){
            printf(((rand()%50)<=15)?"so scawy... :<\n":"mewo... :<\n");
            return 1;
        }
        if(
            (strcmp(argv[i],"grow") == 0 && i+1<argc && strcmp(argv[i+1],"up") == 0) ||
            strcmp(argv[i],"grow up") == 0
        ){
            printf("NEVER!!! meow meow :3\n");
            return 0;
        }
        if(strcmp(argv[i],"moo") == 0){
            printf("im not a cow, im a wittle kitty :3 uwu\n");
            return 0;
        }
    }
    printf("mewo~ ");
    int meowtable[argc];
    int meowcount = 0;
    for(int i = 0; i < argc; i++) meowtable[i] = 0;

    for(int i = 1; i < argc; i++){
        int validmeow = ismeow(argv[i]);
        meowtable[i] = validmeow;
        meowcount += validmeow;
        //printf("%d true\n",i);
    }

    for(int i = 1; i < argc; i++){
        if(meowtable[i] == 1){
            printf("%s%s ",meows[rand()% lengthof(meows)],((rand()%50)<=15)?"~":"" );
        }
    }
    int facecount = ((meowcount>=4)?4:meowcount);
    printf(":3 ");
    for(int i = 0; i < facecount; i++){
        printf("%s ",faces[rand()% lengthof(faces)]);
    }
    printf("\n");
    return 0;
}
