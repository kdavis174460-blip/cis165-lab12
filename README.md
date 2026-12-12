# cis165-lab12
Name: Kamryn Davis

Course section: CIS-165-W099
# Step-by-Step Process
  	array_min_max.cpp 
    (1) Declare an integer array of 5 elements named values     
  	(2) Use rand() and for loop 
  	(3) Use for loop to find the largest and smallest array values 
    (4) Display results 
    
    count_less.cpp
    (1)Use a named constant SIZE=10 
  	(2) Use rand() and for loop 
  	(3) Ask user for an integer target 
    (4) Use for loop to count array elements 
    (5) Display the array, target, and count with clear labels 
	
# Test Table 
Restored it back to random generation, even though the test table also shows fixed arrays. Ran it again after restoring it.

| Value Used | Expected Results | Actual Output | Match or Fix |
| --- | --- | --- |  --- |
| Program 1: [8,3,12,3,6] | 	Smallest 3; largest 12. | 	Smallest 3; largest 12. |Match |
 | Program 1: [-8,-3,-12,-3,-6] | 	Smallest -12; largest -3. | Smallest -12; largest -3.  | Match |
| Program 1: [5,5,5,5,5] | Smallest 5; largest 5. | Smallest 5; largest 5. | Match |
 | Program 2: [8,10,125,17,50,5,13,138,87,90], target 10| 2 values below target; 10 itself is excluded. | 2 below;10 itself excluded  | Match |
 | Same Program 2 array, target 0  | 0 values below target.  | 0 values below target. | Match |
 | Same Program 2 array, target 200  | 10 values below target.  |10 values below target. | Match |
 | [14,2,19,7,11] | Smallest Value: 2; Largest Value: 19 | Smallest Value: 2; Largest Value: 19 | Match |
| [4,12,6,20,8,2,15,10,3,18] | Target 10; Values below target: 5 | Target 10; Values below target: 5 | Match |
|90,68,49,93,89 | Smallest Value: 49; Largest Value: 93  | Smallest Value: 49; Largest Value: 93| Match |
| 94,86,54,74,88,57,75,71,3,36  | Target: 10; Values below target: 1 | Target: 10; Values below target: 1 | Match |


# How To Run The Program 
	1.Copy the code from the file 
  	2.Go to	[OnlineGDB](https://www.onlinegdb.com/) and paste the code 
	3.Make sure the language is C++ and click "Run" 

# Explanation 
**Why should minimum and maximum start with an actual array element?**
The minimum and maximum should start with an actual array element to make sure the comparison functions correctly. 
**How do your for-loop bounds match the array sizes?**
My for-loop bounds match the array sizes by using int i = SIZE; i < SIZE; i++. For the first program, the SIZE equals to 5, while for program 2, it is 10. 
**Why does the count use < rather than <=, and when is the counter initialized?**
The count uses < rather than <= because the values that are equal to the target should not be counted. The counter starts at zero before the counting loop starts.
**What do your zero-match, all-match, and repeated-value tests check?**
The zero-match test ensures that the program correctly returns zero when none of the values qualify. The all-match test checks that all the elements are counted even when the values are below the target. The repeated-value test verifies that the minimum and maximum are still right when every array element is the same. 
