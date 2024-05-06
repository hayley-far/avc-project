#include <iostream> 
#include <math.h>  
#include <vector> 
#include "E101.h"

//Assuming  that the dimensions of the camera is the same as with the ruby program.

using namespace std; 

//connecting and exchanging messages to get password
bool open_gate() {
    char server_addr[] = "130.195.3.53"; // 

    //gate-opening server port number
    int port = 1024;

    // Connecting to the server
    int client = connect_to_server(server_addr, port);
    //if successful, it will return 1
    if (client == -1) {
        cerr << "Error: Failed to connect to the server" << endl;
        return false;
    }

    // Send message to open the gate
    char message[] = "Please";
    send_to_server(message);

    // Get password from the server and send it back
    char response[24];
    receive_from_server(response);
    send_to_server(response);

    return true; 
}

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

void turnRight(){
	//write function code here
	//increase the speed of the left wheel
}

void turnLeft(){
	//write function code here
	//increas the speed of the right wheel
}
 
int main(){ 
	int err = init(0);
	cout<<"Error: "<<err<<endl;
	open_screen_stream();
	take_picture();
	update_screen();
	
	open_gate();
	/*
	std::vector<int> index;
	std::vector<int> colors;
	int middle = 160;

	//infinite while loop for the robot, all code MUST go inside this loop
	while(1){
		take_picture();
		//make index vector with values ranging from -160 to 159 with zero in the centre
		//this is to make the length of the vector the same as the length of the colour vector
		for (int num = 0; num < 320; num++){
			index.push_back(num-middle);
		}
		
		//set the row value to be half way down the image (this could be changed in testing later or changed for different quadrant testing)
		int row = 120;
		
		//create array of 1s and 0s if pixel is black or white
		for (int col = 0; col < 320; col++){
			//add one to the array if the colour is black
			if (isBlack(row, col)){
				colors.push_back(1);
			//adds zero to the array if the pixel is white
			}else{
				colors.push_back(0);
			}
		}
		
		//loop over all of the items in both of the vectors, multiply them together and add to the total
		int total = 0;
		for (int i : colors){
			int color = colours[i];
			int index = index[i];
			total += color * index;
		}
		if (total > 0){ //maybe instead of zero, change to be a value slightly higher, so that the robot does not turn if it is still really cl;ose to being in the centre
			//if statements if the total is positive (call turnRight function)
		} else if (total < 0){ //same with this threshold. Something that we can test with the robot at a later date.
			//if statement if the total is negative (call turnLeft function)
		}else{
			//robot is already centred
		}
	
		
		
		//all code must go before this break statement
		break;
	}*/
   return 0; 
}

