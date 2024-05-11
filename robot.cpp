
#include <iostream> 
#include <math.h>  
#include <vector> 
#include "E101.h"

//Assuming  that the dimensions of the camera is the same as with the ruby program.
using namespace std;
int main() {
	

}
// Function to control motors for differential steering
void controlMotors(double left_speed, double right_speed) {
    // Code to control motors goes here
}

// Function to detect obstacles
bool detectObstacle() {
    int totRed = 0.0; // create an interger value called totRed and set its value to 0
	int red;
	int green;
	int blue;
	int black;
	int rubyPix = 0.0;
    // for all pixels in latest image
    for (int row = 0 ; row < 240 ; row++) {	//start checking rows and after each row check the next untill 240 rows have been checked
		for (int col = 0; col < 320; col++) { // start checking colums and after each colums check the next untill 320 colums have been checked
		    red = get_pixel(row, col, 0);
		    green = (int)get_pixel(row, col, 1);
		    blue = (int)get_pixel(row, col, 2);
		    black = (int)get_pixel(row,col,3)u
		    if ((black>-1,5*green)&&(black>-1.5*blue)&&(black>-1.5*red)) {
				set_pixel(row,col,0,55,200);
			}	
		}		
	}
}

int err = init(0);
  cout<<"Error: "<<err<<endl;
  open_screen_stream();
  take_picture();
 for (int countrun = 0; countrun < 1000000; countrun++) { // set the number of runs to zero and check it until it reaches the specifyed number for every check that it is less than the specified number add one to the count
	take_picture(); // take a picture  
    
        

        // Check if obstacle detected
        if (detectObstacle()) {
			controlMotors(0, 0);
            controlMotors(50, -50); //
            sleep1(1); 

        } else {
           
        }

        update_screen();
    }

    return 0;
}	
	
  
 
	
	

