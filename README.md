# AVC 22 Plan

**Team Members**
- Nick (atkinsnich@ecs.vuw.ac.nz)
- Arushi (bhatnaarus@ecs.vuw.ac.nz)
- Amelie (chowwamel@ecs.vuw.ac.nz)
- Hayley (farhayl@ecs.vuw.ac.nz)
- Vista (mcnuttadam@ecs.vuw.ac.nz)

**Roles**
| Role | Team Member | Description |
--- | --- | ---
Hardware | Nick | Making a prototype of the robot and figure out the best way to assemble all the elements (raspberry pi, battery, wheels, etc).
Software | Amelie, Arushi, Hayley, Vista | Planning code functions by writing pseudo-code. As everyone will be involved with coding some functions, making the plan easy to understand so anyone can pick a function to write in the lab.
Testing | All | Making sure our code compiles and functions. Testing the robot and changing code/thresholds when required.
Coordinator | Hayley | Ensuring that our team is on track and following the roadmap as closely as possible. Checking in on everyone and organising 'team meetings' where we come together and see how our team is progressing. 

**General Design of Software**<br/>
<u>Quadrant 1: Hayley</u><br/>
open_gate function:<br/>
Set the address and port (given on the gate)<br/>
Connect to the server, passing the address and port<br/>
If connection was successful, return 1<br/>
If not successful, print error and return false<br/>
Create message "Please", passing the message<br/>
Create an array to hold the response, receive from the server the response, and send it back<br/>
Return true<br/>
<u>Quadrant 2: Amelie</u><br/>

isBlack function:
When white → r,g,b are all higher values near each other (not exactly 255, but could be around that)
When black → r,g,b are all lower values near each other 
get_pixel(row, col, 3) → returns average colour
When is pixel white: when avg color is above threshold
When is pixel black: when avg color is below threshold
How do we decide threshold? 
For now 255/2 = around 128
When we will do testing 
<br/>

<u>Quadrant 3: Arushi</u><br/>
<br/>
<b><p> Make sharp turns. Logic of direction section <p/><b/>
<ul>
<li> Make colors vector <li/> 
<li> For each column in the middle row (row 160) <li/>
<ul>
<li> If the pixel is back <li/>
<li> Add 1 to color vector <li/>
<li> Else <li/>
<li> Add 0 to color vector <li/>
<ul/>
<ul>
<li> Set up total1 as 0 <li/>
<li> For every element in color vector (color is either 1 or 0) <li/>
<li> Add every element to total1 <li/>

<li> Set up total2 as 0 <li/>
<li> For every element from the 0th element to middle element (160) → LHS of screen <li/>
<li> Add every element to total2 <li/>

<li> Set up total3 as 0 <li/>
<li> For every element from the middle element (160) to the last element  → RHS of screen <li/>
<li> Add every element to total3 <li/>

<li> If total1 is equal to (or in range of) 320 (total amount of pixels in camera width/row) <li/>
<li> Turn left for 90 degrees <li/>

<li> The else if parts will ONLY happen if total 1 ISN’T equal to 320 <li/>
<li> ELSE If total2 is equal to (or in range of) 160 (amount of pixels in camera height/row) <li/>
<li> Turn left for 90 degrees <li/>

<li> ELSE If total2 is equal to (or in range of) 160 (amount of pixels in camera height/row) <li/>
<li> Turn right for 90 degrees <li/>

<li> Clear the color vector so that we can re-check white and black values AFTER the robot has turned <li/>
<li> For each column in middle row (row 160) <li/>
<li> If isBlack <li/>
<li> Add 1 to vector <li/>
<li> Else <li/>
<li> Add 0 to vector <li/>

<li> Set total4 as 0 <li/>
<li> For every element in colors <li/>
<li> Add the element to total4 <li/>

<li> If total4 is less than a certain amount (to the point where hardly any black pixels are present) <li/>
<li> Turn right 180 degrees <li/>
<ul>

<u>Quadrant 4: Vista</u><br/>
 
  open the display
  take a picture
set the number of runs to zero and check it until it reaches the specified number for every check that it is less than the specified number add one to the count.
	take a picture
create an integer value called red
	create an integer value called green
	create an integer value called blue
	create an integer value called black
  start checking rows and after each row check the next until 240 rows have been checked
		start checking columns and after each column check the next until 320 columns have been checked
 integer value red equals the value of the pixel that is on both the column and the row being checked
		   integer value green equals the value of the pixel that is on both the column and the row being checked
		    integer value blue equals the value of the pixel that is on both the column and the row being checked
		integer value black equals the value of the pixel that is on both the column and the row being checked
if int black is greater than -1,5*green and is greater than -1.5*blue and is greater than -1.5*red
				set the pixel in the row and column that is being checked to RGB value 0,55,200
Switch from line following to Cylinder tracking
Detect where the cylinders are 
Move towards the nearest cylinder but maintain a minimum distance
	Constantly search for the finish line
Move towards the next closest cylinder
	Constantly search for the finish line
If finish line not found 
keep driving around cylinders until it is found
If found finish line
	Drive towards it,
Avoid obstacles



**General Design of Hardware**<br/>







Research:

3/5/23
The basic design of the robot (prototype) 
Using popsicle sticks hot glued together make the base of the robot/car 
Drill holes and use the screwdriver to perhaps attach raspberry pie
Start working on connecting the wheels on the popsicle stick base
Assign roles
Start planning software functions 



13/5/2024
The AVC plan is due.

23/5/2024
The AVC report is due.
Value of threshold better be adaptable (changing lightning conditions)Value of threshold better be adaptable (changing lightning conditions)

n for left motor = 0
n for right motor = 1

turnRight function:
Pass an angle to function
For loop to count from 0 until angle
Move left wheel 

turnLeft function:
Pass an angle to function
For loop to count from 0 until angle
Move right wheel 

Stop function
set(n,48)

Move function:
set_motor(n, speed)
n = motor number for the two wheels
hardware_exchange() actually tells the motors the things
If statement for when it passes through the gate: speed is faster than usual

connect function:
3 functions
int connect_to_server(char server_addr[15], int port);
To connect to gate-opening , use port 1024
File transfer, 22
80, http
int send_to_server(char message[24]);
int receive_from_server(char message[24]);

Find computer address
Raspberry pi: 10.141.214.103



Quadrant 1: Open the gate by exchanging with the server over wifi
Set the address and port (address of the gate and port given to us)
Connecting to the server and pass through address and gate
If the connection was successful it should return 1
If not, print error and return false
Create message “Please” and send to the server
Create an array to hold a response, receive from the server the response and send it back
Return true

Function called once at the beginning to check when gate opens
Have to connect to wifi as the first step
The gate is only open for 4 seconds
Speed of the robot has to be fast enough to get through the gate. Speed has to be dependent on the gate initially (then we could change the speed when going through course)
set_motor(1,30)
set_motor(2,30)

ssh pi@10.141.214.103
To run file on raspberry pi
make
sudo ./q1

Quadrant 2: Follow the line
Pass blackPixel array 
Get size of vector, divide by 2, this is the middle index 
Get index of all the times when 1 occurs in vector → get the average of the index?
If indexAvg < middleIndex
TURN RIGHT (increase speed of left wheel)
If indexAvg = middleIndex 
Continue straight
set_ 
If indexAvg > middleIndex 
TURN LEFT (increase speed of right wheel)
Index vector (negative values (on the left) and positive values (on the right) with zero in the middle)
Compare the isBlack function with the Index vector. (find the average)
If the result is negative, robot needs to turn left
If the result is positive, robot needs to turn right


Quadrant 3: Make sharp turns. Logic of direction section
Make colors vector 
For each column in the middle row (row 160)
If the pixel is back 
Add 1 to color vector
Else
Add 0 to color vector
Set up total1 as 0
For every element in color vector (color is either 1 or 0) 
Add every element to total1

Set up total2 as 0
For every element from the 0th element to middle element (160) → LHS of screen
Add every element to total2

Set up total3 as 0
For every element from the middle element (160) to the last element  → RHS of screen
Add every element to total3

If total1 is equal to (or in range of) 320 (total amount of pixels in camera width/row)
Turn left for 90 degrees

The else if parts will ONLY happen if total 1 ISN’T equal to 320 
ELSE If total2 is equal to (or in range of) 160 (amount of pixels in camera height/row)
Turn left for 90 degrees 

ELSE If total2 is equal to (or in range of) 160 (amount of pixels in camera height/row)
Turn right for 90 degrees 

Clear the color vector so that we can re-check white and black values AFTER the robot has turned
For each column in middle row (row 160)
If isBlack 
Add 1 to vector
Else
Add 0 to vector

Set total4 as 0
For every element in colors 
Add the element to total4

If total4 is less than a certain amount (to the point where hardly any black pixels are present)
Turn right 180 degrees



Different options:
Full row black: 90 degree turn left
Only left half black: 90 degree turn left
Only right half black: 180 degree turn (go back)
Full row white: 180 degree turn (go back)

Quadrant 4: Come close to coloured cylinders (not hitting them) and drive to the finish line.
Push the ball off the table and don’t fall down
Maintain a minimum distance from the cylinder
Detect a large object of primarily one colour 
Use red ruby code??
Check width to determine if it should be hit or avoided
Path around object

Switch between line following to Cylinder tracking
Detect where the cylinders are 
Move towards the nearest cylinder but maintain a minimum distance
	Constantly search for the finish line
Move towards the next closest cylinder
	Constantly search for the finish line
If finish line not found 
keep driving around cylinders until it is found
If found finish line
	Drive towards it,
Avoid obstacles


Road Map

Start date
Task description
Responsible team member
Due date
Conflicts:
Outcome
3/5
Creating a prototype of the robot
Nick - prototype, figuring out a good design
10/5/24




3/5
Planning software functions
Amelie - quadrant functions basic pseudocode


Arushi - colours (black line) pseudocode
Hayley - quadrant 1
Vista - Quatrent 4 pseudocode
10/5/24




3/5
Complete AVC Plan
All
Vista - Copied over plan to GitLab
13/5




7/5/24
Write the basic working code
All - Write the code so that the robot goes through Q1&Q2

Arushi - pseudo code for turn right and turn left function. Q3 code and plan for making the robot go left at a ‘T’ intersection,  turning right at a ‘right’ intersection and left at a ‘left’ intersection. 

- move forwards function

Amelie - isBlack function, base c++ code for Q2

Hayley - coding for opening the gate function


28/5/24




8/5/24
AVC Plan
Hayley - setting up avc plan on gitlab (readme)
10/5




8/5/24


Hayley and Amelie: - Worked on getting the code for Q1 to work on the raspberry pi, got the gate to open

Amelie - debug code for Q1 and Q2 from gitlab

Arushi: finish quadrant3, so that robot turns around (180 degrees) once it reaches a dead end. 
Create a turnLeft and turnRight function, which have angles passed to them. For both functions, use a for loop which runs until end of angle. turnRight function, make it turn right by accelerating the left wheel, for turn left, it accelerates the right wheel.

Vista - pseudocode for q4






7/5/24
AVC progress report
ALL
23/5/24




14/5/24
Finalise robot
NICK
21/5/24




10/5/24
Test robot and code
VISTA
30/5/24











Design Ideas
Feel free to share your thoughts with these/add anything you think is important 🙂

The robot should be as compact lengthwise, but as wide as possible. 
A wider wheelbase will apply torque more efficiently for greater control
Too wide and it will be difficult to fit through tighter passageways 
It should be long enough to securely hold the pi and give enough room for the camera with its motor. 
The farther forward the front wheels are, the more stable the robot will be. The farther back the front wheels are, the less the tail end will sweep out. 
Keeping the robot as short as possible will help mitigate this.
This may take some fine-tuning with the prototype. 

I like the idea of keeping the centre of gravity as low as possible for increased stability. 
To this end, the battery should be mounted as low as possible. 
There needs to adequate ground clearance. 
There should be a cut-out in the front side of the base for the camera to be mounted. The camera will be mounted directly above this - on one side with a motor, and a pivot support on the other. This will allow the robot to “look” up and down. 
It should have a smooth surface interfacing with the ground to support the back. This will give some added friction. This friction should be constant, so we should be able to control the robot with it.
This should be as far back as possible:
This will maximise the base of support
We may want to play around with this as farther forward might handle more easily.
Thinking about the robot in horizontal layers: 
The Pi should be on top of the base so we can easily access the ports. It is also relatively light.
The battery should be attached to the bottom. This attachment needs to accommodate for both styles of battery (the flat rectangle, and the long tube). I’m wondering if we just roll some zip ties here. They tick the boxes for adaptability, security and simplicity. We should incorporate some loops in the base plate for the zip ties to run through. 
(also could do rubber bands?)
I’ll get a few drawings drafted up in the morning.


3/5/24
Prototype hardware
Nick
10/5/24
3/5/24
Software planning
Hayley - q1
Amelie - q2
Arushi - q3
Vista - q4
10/5/24
7/5/24
Writing the basic working code
Hayley - q1
Amelie - q2
Arushi - q3


8/5/24






8/5/24
Debugging q2 code
Amelie, Arushi


8/5/24
AVC plan on gitlab (readme)
Hayley
10/5/24










