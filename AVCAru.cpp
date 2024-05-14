#include <iostream> 
#include <math.h>  
#include <vector> 
#include "E101.h"

//Assuming  that the dimensions of the camera is the same as with the ruby program.

using namespace std; 

//chars not string for message
//isBlack function: this will need practical testing with the hardware to check values are detecting the black and white pixels correctly
bool isBlack(int row, int col){
	int average = (int)get_pixel(row, col, 3);
	if (average < 60){//condition to check if average is below the threshold (black pixel)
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

bool rowIsRed(){
	// initially made rowRed false 
	bool rowRed = false
	int range = 5;
	int midRow = 120;
	int red, green, blue;
	for(int col = 0; col < 320; col++){
		// going through each column and each row get red, green, blue
		red = (int)get_pixel(midRow, col, 0);
		green = (int)get_pixel(midRow, col, 1);
		blue = (int)get_pixel(midRow, col, 2);
		// if for each column in the middle row if red is greater than green and blue, there is red in that pixel
		// if we detect ANY red, we want to change quadrants
		if(red>green*1.5 && red>blue*1.5){
			// then set rowRed as true
			rowRed = true; 
		}
	}
	return rowRed;
}

void turnRight(int angle){
	for(int a = 0; a<angle; a++){
		//n=1 is left motor
		set_motors(1,60);
		hardware_exchange();
		sleep1(200);
	}
	set_motors(1,48);
	hardware_exchange();
}

void turnLeft(int angle){
	for(int a = 0; a<angle; a++){
		//n=3 is right motor
		set_motors(3,30);
		hardware_exchange();
		sleep1(200);
	}
	set_motors(3,48);
	hardware_exchange();
}

void moveForwards(){
	set_motors(1,60);
	set_motors(3,30);
	hardware_exchange();
	sleep1(1000);
	set_motors(1,48);
	set_motors(3,48);
	hardware_exchange();
}

void moveCamera(){
//camera is using motor n=5
//change between camera angles  when swapping the quadrant code
}

void stop(){
// a function to stop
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
		cout<<"index value: ";
		for (int num = 0; num < width; num++){
			index.push_back(num - middle);
			cout<<index[num];
		}
		cout<<endl;
		//create array of 1s and 0s if pixel is black or white
		cout<<"colour value: ";
		int count = 0;
		for (int col = 0; col < width; col++){
			//add one to the array if the colour is black
			if(isBlack(row, col)){
				colors.push_back(1);
				count++;
			//adds zero to the array if the pixel is white
			}else{
				colors.push_back(0);
			}
			cout<<colors[col];
		}
		
		if(count == 0){
			turnLeft(20);
		}
		
		//loop over all of the items in both of the vectors, multiply them together and add to the total
		int error = 0;
		int ind = 0;
		for(int i : colors){
			int color = colors[ind];
			int indx = index[ind];
			error += color * indx;
			ind++;
		}
		cout<<"error: "<<error<<endl;
		int range = 700;
		while(error < 0-range){ 
			//if statements if the total is negative (call turnLeft function)
			turnLeft(20);
			moveForwards();
		}
		while(error > range){
			//robot is greater than 0, call turnRight
			turnRight(20);
			moveForwards();
		}
		moveForwards()
}

void quadrant3(){
	int midRow = 120;
	int width = 320;
	//int height = 240;
	int range = 50;
	std::vector<int> colors;
	//adds values of 1s and 0s if pixel is black or white
		for (int col = 0; col < width; col++){
			//add one to the array if the colour is black
			if(isBlack(midRow, col)){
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
	 int total2 = 0;
	 // for each index from start of vector of indexes to middle
	for(int a = 0; a < width/2; a++){
		// for each color
		for(int i : colors){
		 total2 = total2 + i; 
		 }
	}	
	 int total3 = 0;
	 // for each index from mid of vector of to end
	for(int a = width/2; a <= width; a++){
		// for each color
		for(int i : colors){
		 total3 = total3 + i; 
		 }
	} 
	 // check if the total amount of black in a row is equal to width
	 if(total1 > width - range && total1 < width + range){
		 // always make the robot turn right if there is an intersection
		 turnLeft(90);
		 moveForwards();
	 } 
	 
	 /* THESE CONDITIONS ONLY HAPPEN IF TOTAL BLACK IN ROW IS NOT EQUAL TO 320 */
	 
	// now checking if left side mainly has black
	// if no of black pixels is between 160+range or 160-range --> there is mainly black on left 
	else if(total2 >= midRow - range && total2 <= midRow + range){
		turnLeft(90);
		moveForwards();
	}
	// now checking if right side mainly has black
	// if no of black pixels is between 160+range or 160-range --> there is mainly black on right 
	else if(total3 >= midRow - range && total3 <= midRow + range){
		turnRight(90);
		moveForwards();
	}
	
	// clear vector once the robot has made its decision and turned right/left
	colors.clear();
	// re-add values to vector  for every column in middle row 160
	for(int col = 0; col < width; col++){
		// adds 1 if black
		if(isBlack(midRow, col)){
				colors.push_back(1);
		//adds zero to the array if the pixel is white
		}else{
				colors.push_back(0);
		}
	}
	// once again add all the values in the new color vector 
	//now that its been cleared and new values added
	int total4 = 0;
	 for(int i : colors){
		 total4 = total4 + i; 
	 }
	 // if the total4 is LESS than 160 - range*2, not enough back pixels 
	 if(total4 < 160 - range*2){
		 // therefore, turn right 180 degree
		 turnRight(180);
		 moveForwards();
	 }
}

void quadrant4(){
  take_picture();
  int countrun = 0
while(countrun < 1000000); { // set the number of runs to zero and check it until it reaches the specifyed number for every check that it is less than the specified number add one to the count
	take_picture(); // take a picture  
	std::vector<int> red;
	std::vector<int> green;
	std::vector<int> blue;
	// 320 divided by 2
	int middle = 160;
	//set the row value to be half way down the image (this could be changed in testing later or changed for different quadrant testing)
	int row = 120;
	int width = 320;
		//make index vector with values ranging from -160 to 159 with zero in the centre
		//this is to make the length of the vector the same as the length of the colour vector
		cout<<"index value: ";
		for (int num = 0; num < width; num++){
			index.push_back(num - middle);
			cout<<index[num];
		}
		cout<<endl;
		//create array of 1s and 0s if pixel is black or white
		cout<<"colour value: ";
		int count = 0;
		for (int col = 0; col < width; col++){
			//add one to the array if the colour is black
		    if (isRed()){
				red.pushBack(1);	
			}else{
				red.push_back(0);
			}//loop over all of the items in both of the vectors, multiply them together and add to the total
		int error = 0;
		int ind = 0;
		for(int i : red){
			if(i==1){countr++;}
			int redr = red[ind];
			int indx = index[ind];
			error += redr * indx;
			ind++;
			cout<<"redr:"<<redr<<endl;
			cout<<"indx:"<<indx<<endl;
			
		}
		cout<<"error: "<<error<<endl;
		int range = 700;
		if (error < 0-range){ 
			//if statements if the total is negative (call turnLeft function)
			turnLeft(20);
		}else if(error > range){
			//robot is greater than 0, call turnRight
			turnRight(20);
		}else{
			moveForwards();
		}
			
			 if ((blue>1.5*green)&&(blue>1.5*red)){
				blue.pushBack(1);	
			}else{
				blue.push_back(0);
			}
			int error = 0;
		int ind = 0;
		for(int i : blue){
			countb++;
			int blueb = blue[ind];
			int indx = index[ind];
			error += blueb * indx;
			ind++;
			cout<<"blueb:"<<blueb<<endl;
			cout<<"indx:"<<indx<<endl;
		}
		cout<<"error: "<<error<<endl;
		int range = 700;
		if (error < 0-range){ 
			//if statements if the total is negative (call turnLeft function)
			turnLeft(20);
		}else if(error > range){
			//robot is greater than 0, call turnRight
			turnRight(20);
		}else{
			moveForwards();
		}
			 if ((green>1.5*red)&&(green>1.5*blue)){
				green.pushBack(1);	
			}else{
				green.push_back(0);
			}
			int error = 0;
		int ind = 0;
		for(int i : green){
			countg++
			int greeng = green[ind];
			int indx = index[ind];
			error += greeng * indx;
			ind++;
			cout<<"greeng:"<<greeng<<endl;
			cout<<"indx:"<<indx<<endl;
		}
		cout<<"error: "<<error<<endl;
		int range = 700;
		if (error < 0-range){ 
			//if statements if the total is negative (call turnLeft function)
			turnLeft(20);
		}else if(error > range){
			//robot is greater than 0, call turnRight
			turnRight(20);
		}else{
			moveForwards();
		}
			get_pixel(row, col, 0);
		    green = (int)get_pixel(row, col, 1);
		    blue = (int)get_pixel(row, col, 2);
			red = (int)get_pixel(row, col, 3);
			}	
		}		
	}
 
int main(){
	//infinite while loop for the robot, all code MUST go inside this loop
	int err = init(0);
	int count = 0;
	//set_motors(5, 46);
	hardware_exchange();
	sleep1(1000);
	set_motors(5,48);
	hardware_exchange();
	while(1){ 
		take_picture();
		update_screen();
		openGate();
		moveForwards();
		quadrant2();
		// if there is red in the middle column and middle row
		if(rowIsRed()){
			// call quadrant 3
			quadrant3();
		}
		if(rowIsRed()){
			//quadrant4(); 
		}
		count++;
		//quadrant3();
	//all code must go before this break statement
		if(count >=5){
			break;
		}
	}

   return 0; 
}
