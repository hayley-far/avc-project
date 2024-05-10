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
<b>Quadrant 1: Hayley</b><br/>
open_gate function:<br/>
Set the address and port (given on the gate)<br/>
Connect to the server, passing the address and port<br/>
If connection was successful, return 1<br/>
If not successful, print error and return false<br/>
Create message "Please", passing the message<br/>
Create an array to hold the response, receive from the server the response, and send it back<br/>
Return true<br/>

<b>Quadrant 2: Amelie</b><br/>
isBlack function:
<ul>
*When white → r,g,b are all higher values near each other (not exactly 255, but could be around that)
*When black → r,g,b are all lower values near each other
*get_pixel(row, col, 3) → returns average colour
*When is pixel white: when avg color is above threshold
*When is pixel black: when avg color is below threshold
*Set the threshold for: 255/2 = around 128
<ul/>
<br/>


Quadrant 2 function:
*Get size of vector, divide by 2, this is the middle index
*Get index of all the times when 1 occurs in the vector, and multiply it by the same index in the index vector.<br>
If indexAvg < middleIndex
TURN RIGHT (increase speed of left wheel)
If indexAvg = middleIndex (or close to the middle)
Continue straight
If indexAvg > middleIndex
TURN LEFT (increase speed of right wheel)<br/>
Index vector (negative values (on the left) and positive values (on the right) with zero in the middle)<br/>
Compare the isBlack function with the Index vector. (multiply the values together from the vectors with the same index and adding it all to the total)<br/>
If the result is negative, robot needs to turn left
If the result is positive, robot needs to turn right<br/>

<b>Quadrant 3: Arushi</b><br/>
<p>turnLeft function<p/> 
<li> pass an angle to the function <li/>
<li> using a for loop, count from 0 to the angle number <li/>
<li> move right wheel <li/>
<br/>
<p>turnRight function<p/> 
<li> pass an angle to the function <li/>
<li> using a for loop, count from 0 to the angle number <li/>
<li> move left wheel <li/>
<br/>
<p>quadrant 3 function<p/>
<b><p> Make sharp turns. Logic of direction section <p/><b/>
<li> Make colors vector <li/> 
<li> For each column in the middle row (row 160) <li/>
<br/>
<li> If the pixel is back <li/>
<li> Add 1 to color vector <li/>
<li> Else <li/>
<li> Add 0 to color vector <li/>
<br/>
<li> Set up total1 as 0 <li/>
<li> For every element in color vector (color is either 1 or 0) <li/>
<li> Add every element to total1 <li/>
<br/>
<li> Set up total2 as 0 <li/>
<li> For every element from the 0th element to middle element (160) → LHS of screen <li/>
<li> Add every element to total2 <li/>
<br/>
<li> Set up total3 as 0 <li/>
<li> For every element from the middle element (160) to the last element  → RHS of screen <li/>
<li> Add every element to total3 <li/>
<br/>
<li> If total1 is equal to (or in range of) 320 (total amount of pixels in camera width/row) <li/>
<li> Turn left for 90 degrees <li/>
<br/>
<li> The else if parts will ONLY happen if total 1 ISN’T equal to 320 <li/>
<li> ELSE If total2 is equal to (or in range of) 160 (amount of pixels in camera height/row) <li/>
<li> Turn left for 90 degrees <li/>
<br/>
<li> ELSE If total2 is equal to (or in range of) 160 (amount of pixels in camera height/row) <li/>
<li> Turn right for 90 degrees <li/>
<br/>
<li> Clear the color vector so that we can re-check white and black values AFTER the robot has turned <li/>
<li> For each column in middle row (row 160) <li/>
<li> If isBlack <li/>
<li> Add 1 to vector <li/>
<li> Else <li/>
<li> Add 0 to vector <li/>
<br/>
<li> Set total4 as 0 <li/>
<li> For every element in colors <li/>
<li> Add the element to total4 <li/>
<br/>
<li> If total4 is less than a certain amount (to the point where hardly any black pixels are present) <li/>
<li> Turn right 180 degrees <li/>

<b>Quadrant 4: Vista</b><br/>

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
need to do

**Road Map**
| Start Date | Task Description | Responsible Team Member | End Date |
--- | --- | --- | ---
3/5/24 | Designing and building the robot. Testing that it works (motors) | Nick | 10/5/24
3/5/24 | Software Planning. Writing pseudocode for qudrants and isBlack function | Hayley - Q1<br/> Amelie - Q2, isBlack<br/> Arushi - Q3, isBlack, turnLeft, turnRight<br/> Vista - Q4 | 8/5/24
8/5/24 | AVC Plan | All | 13/5/24
8/5/24 | Writing code for functions and quadrants (not debugged or tested) | Hayley - Q1<br/> Amelie - Q2, isBlack<br/> Arushi - Q3, isBlack, turnLeft, turnRight, isRed | 13/5/24
13/5/24 | Debugging and testing, Q1 and Q2 and functions | Amelie, Arushi, Hayley | 17/5/24
13/5/24 | Start writing Q4 code | Vista | 15/5/24
13/5/24 | Start making a function to move the robot forward and add this to the quadrants (pseudocode and writing) | Hayley, Nick | 17/5/24
13/5/24 | AVC Progress Report | All | 23/5/24
17/5/24 | Combining Q1 and Q2 (including functions) and test to see if it works (pseudocode and code) | Amelie, Arushi, Hayley | 21/5/24
20/5/24 | Debugging and testing, Q3 and Q4 | Arushi, Vista | 24/5/24
22/5/24 | Adding Q3 and Q4 to main function | Arushi, Nick | 26/5/24
29/5/24 | Extra Days<br/>Mistakes, Better code, extra time if we fall behind | All | 30/5/24
-- | Project 3 testing/grading | All | 31/5/24