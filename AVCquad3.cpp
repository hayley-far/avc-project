#include <iostream> 
#include <math.h>  
#include <vector> 

//Assuming  that the dimensions of the camera is the same as with the ruby program.

using namespace std; 

//chars not string for message
//isBlack function: this will need practical testing with the hardware to check values are detecting the black and white pixels correctly
bool isBlack(int row, int col){
	int average = (int)get_pixel(row, col, 3);
	if (average < 128){//condition to check if average is below the threshold (black pixel)
		return true;
	}else{ //(white pixel)
		return false;
	}
}

bool isRed(int row, int col){
	int red, green, blue;
	red = (int)get_pixel(row, col, 0);
	green = (int)get_pixel(row, col, 1);
	blue = (int)get_pixel(row, col, 2);
	if(red>green*1.5 && red>blue*1.5){
		set_pixel(row, col, 255, 0, 0);
		return true;
	}
	else{
		return false;
	}
}

void turnRight(int angle){
	for(int a = 0; a<angle; a++){
		//assume n=0 is left motor
		set_motor(0,15);
	}

void turnLeft(int angle){
	for(int a = 0; a<angle; a++){
		// assume n=1 is right motor
		set_motor(1,15);
	}
}

void stop(){
// a function to stop
}

void turnAround(){
	
}

void openGate(){
// open gate and connect to server
}

void quadrant2(){
	std::vector<int> index;
	std::vector<int> colors;
	// 320 divided by 2
	int middle = 160;
	//set the row value to be half way down the image (this could be changed in testing later or changed for different quadrant testing)
	int row = 120;
	int width = 320;
		//make index vector with values ranging from -160 to 159 with zero in the centre
		//this is to make the length of the vector the same as the length of the colour vector
		for (int num = 0; num < width; num++){
			index.push_back(num - middle);
		}
		
		//create array of 1s and 0s if pixel is black or white
		for (int col = 0; col < width; col++){
			//add one to the array if the colour is black
			if(isBlack(row, col)){
				colors.push_back(1);
			//adds zero to the array if the pixel is white
			}else{
				colors.push_back(0);
			}
		}
		
		//loop over all of the items in both of the vectors, multiply them together and add to the total
		int error = 0;
		for(int i : colors){
			int color = colors[i];
			int index = index[i];
			error += color * index;
		}
		int range = 2;
		if (total < 0-range){ 
			//if statements if the total is negative (call turnLeft function)
			turnLeft(90);
		else{
			//robot is greater than 0, call turnRight
			turnRight(90);
		}	
}

void quadrant3(){
	int midRow = 160;
	int width = 320;
	int height = 240;
	int range = 50;
	std::vector<int> colors;
	int width = colors.size();
	//adds values of 1s and 0s if pixel is black or white
		for (int col = 0; col < width; col++){
			//add one to the array if the colour is black
			if(isBlack(row, col)){
				colors.push_back(1);
			//adds zero to the array if the pixel is white
			}else{
				colors.push_back(0);
			}
		}
	// add upp all values in color vector
	/*ideally, if the whole intersection is black (can go left or right) then adding up most of the values in
	 the vector should give near 320 */
	 int total1 = 0;
	 for(int i : colors){
		 total1 = total1 + i; 
	 }
	 total2 = 0;
	 // for each index from start of vector of indexes to middle
	for(int i = 0; i < width/2; i++){
		// for each color
		for(int i : colors){
		 total2 = total2 + i; 
		 }
	}	
	 total3 = 0;
	 // for each index from mid of vector of to end
	for(int i = width/2; i < index.size(); i++){
		// for each color
		for(int i : colors){
		 total3 = total3 + i; 
		 }
	} 
	 // check if the total amount of black in a row is equal to width
	 if(total1 > width - range && total1 < width + range){
		 // always make the robot turn right if there is an intersection
		 turnLeft(90);
	 } 
	 
	 /* THESE CONDITIONS ONLY HAPPEN IF TOTAL BLACK IN ROW IS NOT EQUAL TO 320 */
	 
	// now checking if left side mainly has black
	// if no of black pixels is between 160+range or 160-range --> there is mainly black on left 
	else if(total2 >= midRow - range && total2 <= midRow + range){
		turnLeft(90);
	}
	// now checking if right side mainly has black
	// if no of black pixels is between 160+range or 160-range --> there is mainly black on right 
	else if(total3 >= midRow - range && total3 <= midRow + range){
		turnRight(90);
	}
	
	// if row has not black, then stop??
	else{
		stop();
	}
	
	for(int col = 0; col < width; col++){
		for(int row = 0; row < height; row++){
			if(!isBlack){
				// stop left motor
				set_motor(0,48);
				// stop right motor
				set_motor(1,48);
				// turn around 180 degrees
				turnRight(180);
		}
	}
}
 
int main(){
	//infinite while loop for the robot, all code MUST go inside this loop
	while(1){ 
		take_picture();
		update_screen();
	//all code must go before this break statement
	break;
	}

   return 0; 
}


