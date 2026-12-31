#include <raylib.h>
int main()
{
const int ScreenWidth = 540;
const int ScreenHeight = 360;

 SetTargetFPS(60);

	float player_pos_x = ScreenWidth/2.0;
 	float player_pos_y = ScreenHeight;
 	float player_radius = 16.0;
	float player_speed;
	float player_speed_normal = 10.0;
	float player_speed_fast = 18.5;
	

  InitWindow(ScreenWidth, ScreenHeight, "le monte");
while(!WindowShouldClose()){

	if(IsKeyDown(KEY_LEFT_SHIFT)) player_speed = player_speed_fast; 
		else player_speed = player_speed_normal;
	
  if(IsKeyDown(KEY_RIGHT)) player_pos_x += player_speed;
  if(IsKeyDown(KEY_LEFT)) player_pos_x -= player_speed;
  if(IsKeyDown(KEY_UP)) player_pos_y -= player_speed;
  if(IsKeyDown(KEY_DOWN)) player_pos_y += player_speed;

  if(player_pos_x > ScreenWidth - player_radius) player_pos_x = ScreenWidth - player_radius;
  if(player_pos_x < player_radius + 3.0) player_pos_x =  player_radius + 3.0;
  if(player_pos_y > ScreenHeight - player_radius) player_pos_y = ScreenHeight - player_radius;
  if(player_pos_y < player_radius + 3.0) player_pos_y =  player_radius + 3.0;
	
  	BeginDrawing();

	ClearBackground(GRAY);

 DrawText("You can move the Ball", ScreenWidth/2.95, 5 /* Vertical Position */, 24 /* Font size */, BLACK);

 if( player_speed == player_speed_normal ){ 
 DrawText("Speed: Normal ", 5 , 5  /* Vertical Position */, 20 /* Font size */, BLACK);
 	}else{
 DrawText("Speed: Fast ", 5 , 5 /* Vertical Position */, 20 /* Font size */, BLACK);
   }
 
 DrawCircle(player_pos_x , player_pos_y , player_radius, BEIGE);



	EndDrawing();
   
 }
return 0;
}
