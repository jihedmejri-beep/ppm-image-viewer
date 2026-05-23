#include<stdio.h>
#include<stdlib.h>
#include<SDL2/SDL.h>
#include <stdbool.h>
int main(){
printf("hello world!\n");
FILE * in = stdin;
char * string = (char*)calloc(1000,sizeof(char));
fgets(string,1000,in);
fgets(string,1000,in);
char * dimension = (char*)calloc(1000,sizeof(char));
fgets(dimension,1000,in);
int  width = -1 ;
int  height = -1 ;
sscanf(dimension," %d %d\n",&width,&height);
free(dimension);
fgets(string,1000,in);
free(string);
Uint32 color=0;
SDL_Rect  pixel = (SDL_Rect){0,0,1,1};
SDL_Window * window =  SDL_CreateWindow("Jihed's window",SDL_WINDOWPOS_CENTERED,SDL_WINDOWPOS_CENTERED,width,height,0);
SDL_Surface * surface = SDL_GetWindowSurface(window);
for (int i=0;i<height;i++){
	for (int j=0;j<width;j++){
		Uint8 r,g,b;
		r=(char)getchar();
	 	g=(char)getchar();
		b=(char)getchar();
		color = SDL_MapRGB(surface->format,r,g,b);
	 	pixel.x=i;
	 	pixel.y=j;
	 	SDL_FillRect(surface , &pixel , color);}}
SDL_UpdateWindowSurface(window);
bool isRunning = true;
SDL_Event event;

while (isRunning) {
    // 1. Process all events in the queue
    while (SDL_PollEvent(&event) != 0) {
        // 2. Check if the user clicked the 'X' button
        if (event.type == SDL_QUIT) {
            isRunning = false;
        }
    }
}

}
