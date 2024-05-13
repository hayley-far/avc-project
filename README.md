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
<li>Set the address and port (given on the gate)<br/>
<li>Connect to the server, passing the address and port<br/>
<li>If connection was successful, return 1<br/>
<li>If not successful, print error and return false<br/>
<li>Create message "Please", passing the message<br/>
<li>Create an array to hold the response, receive from the server the response, and send it back<br/>
<li>Return true<br/><br/>

<b>Quadrant 2: Amelie</b><br/>
isBlack function:
<ul>
<li>When white → r,g,b are all higher values near each other (not exactly 255, but could be around that)
<li>When black → r,g,b are all lower values near each other
<li>get_pixel(row, col, 3) → returns average colour
<li>When is pixel white: when avg color is above threshold
<li>When is pixel black: when avg color is below threshold
<li>Set the threshold for: 255/2 = around 128
<ul/>
<br/>


Quadrant 2 function:<br/>
<li>Get size of vector, divide by 2, this is the middle index
<li>Get index of all the times when 1 occurs in the vector, and multiply it by the same index in the index vector.<br>
<li>If indexAvg < middleIndex: TURN RIGHT (increase speed of left wheel)
<li>If indexAvg = middleIndex (or close to the middle): Continue straight
<li>If indexAvg > middleIndex: TURN LEFT (increase speed of right wheel)<br/>
<li>Index vector (negative values (on the left) and positive values (on the right) with zero in the middle)<br/>
<li>Compare the isBlack function with the Index vector. (multiply the values together from the vectors with the same index and adding it all to the total)<br/>
<li>If the result is negative, robot needs to turn left
<li>If the result is positive, robot needs to turn right<br/>
<br/>

<b>Quadrant 3: Arushi</b>

<p>turnLeft function<p/> 
<li> pass an angle to the function
<li> using a for loop, count from 0 to the angle number
<li> move right wheel
<br/>
<br/>
<p>turnRight function<p/> 
<li> pass an angle to the function
<li> using a for loop, count from 0 to the angle number
<li> move left wheel<br/>
<br/>
<p>quadrant 3 function<p/>
<li> Make colors vector
<li> For each column in the middle row (row 160)
<li> If the pixel is back
<li> Add 1 to color vector
<li> Else
<li> Add 0 to color vector
<li> Set up total1 as 0
<li> For every element in color vector (color is either 1 or 0)
<li> Add every element to total1
<li> Set up total2 as 0
<li> For every element from the 0th element to middle element (160) → LHS of screen
<li> Add every element to total2
<li> Set up total3 as 0
<li> For every element from the middle element (160) to the last element  → RHS of screen
<li> Add every element to total3
<li> If total1 is equal to (or in range of) 320 (total amount of pixels in camera width/row)
<li> Turn left for 90 degrees
<li> The else if parts will ONLY happen if total 1 ISN’T equal to 320
<li> ELSE If total2 is equal to (or in range of) 160 (amount of pixels in camera height/row)
<li> Turn left for 90 degrees
<li> ELSE If total2 is equal to (or in range of) 160 (amount of pixels in camera height/row)
<li> Turn right for 90 degrees
<li> Clear the color vector so that we can re-check white and black values AFTER the robot has turned
<li> For each column in middle row (row 160)
<li> If isBlack
<li> Add 1 to vector
<li> Else
<li> Add 0 to vector
<li> Set total4 as 0
<li> For every element in colors
<li> Add the element to total4
<li> If total4 is less than a certain amount (to the point where hardly any black pixels are present)
<li> Turn right 180 degrees
<br/><br/>
<b>Quadrant 4: Vista</b><br/>

<li>open the display
<li>take a picture
<li>set the number of runs to zero and check it until it reaches the specified number for every check that it is less than the specified number add one to the count.
<li>take a picture
<li>create an integer value called red
<li>create an integer value called green
<li>create an integer value called blue
<li>create an integer value called black
<li>start checking rows and after each row check the next until 240 rows have been checked
<li>start checking columns and after each column check the next until 320 columns have been checked
<li>integer value red equals the value of the pixel that is on both the column and the row being checked
<li>integer value green equals the value of the pixel that is on both the column and the row being checked
<li>integer value blue equals the value of the pixel that is on both the column and the row being checked
<li>integer value black equals the value of the pixel that is on both the column and the row being checked
<li>if int black is greater than -1,5*green and is greater than -1.5*blue and is greater than -1.5*red
	<li>set the pixel in the row and column that is being checked to RGB value 0,55,200
<li>Switch from line following to Cylinder tracking
<li>Detect where the cylinders are 
<li>Move towards the nearest cylinder but maintain a minimum distance
<li>Constantly search for the finish line
<li>Move towards the next closest cylinder
<li>Constantly search for the finish line
<li>If finish line not found 
	<li>keep driving around cylinders until it is found
<li>If found finish line
	<li>Drive towards it,
<li>Avoid obstacles<br/>

**General Design of Hardware**<br/>
The design should implement a few core ideas:
 <li> Compact length for a smaller overall footprint to move around objects more easily
 <li> Wide wheel base for more efficient torque application and more control.
 <li> The wheels are to be mounted so the center of gravity is between the front wheels, and the rear slip pad.
 <li> The center of gravity should be as low as possible for improved stability. To this end, the battery should be mounted beneath the base plate, and the R.Pi should be on top. 
 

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
-- | Robot Demonstration/Testing | All | 31/5/24