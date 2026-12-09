#include < raylib.h >
int main()
{

	const int screen_x = 400;
	const int screen_y = 400;
	
	Rectangle player = {
		screen_x/2,
		screen_y/2,
		50, //player length
		50 //player width
	}
	Rectangle enemy = {
		screen_x/4,
		screen_y/4,
		50, //Enemy length
		50 //Enemy width
         }

TargetFPS(60);
InitWindow();
while(!WindowShouldClose){
  if(IsKeyDown(KEY_RIGHT)) player.x += 5.0;
BeginDrawing();
    DrawText("What is going on here boy?", screen_x/2, /*Vertical Position*/ 5 ,/*Font size*/ 20, RED);
EndDrawing();

 }
return 0;

}
