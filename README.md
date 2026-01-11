# C++ Programming Assignments 📘

This respository contains several C++ programs, each performing a specific computational or algorithmic task. Below it is breifly explained what a program is actually doing.  

---

### **1. Chocolate Distribution Simulator**
- Input the no. of packets, no. of chocolates per packet & no. of students.
- Distribute exactly one packet to each student.
- Choose packets such that the difference between the maximum and minimum chocolates is minimized.
- Display the minimum possible difference.

---

### **2. Decimal Number Conversion**
- Takes a decimal number as input.  
- Repeatedly divides the number by the target base (2, 8, 16).  
- Collects remainders to build the converted value.  
- Displays the binary/octal/hex result.

---

### **3. Fuel Usage Calculator**
- Inputs kilometers driven and liters used for each trip in a loop.  
- Calculates km per liter for the current trip: km / liters.  
- Accumulates total km and total liters for all trips.  
- Displays combined km/l after each recorded trip.

---

### **4. Fundraising initiative Calculator**
- Inputs number of laps completed and sponsorship rate per lap.  
- Laps up to 40 are charged at the normal rate.  
- Laps above 40 earn 50% bonus (rate × 1.5).  
- Computes total contribution based on these rules.

---

### **5. Interest Calculation Table**
- Inputs principal, interest rate, and number of years.  
- Calculates new balance each year using interest added to current balance.  
- Prints a year-by-year table showing balance growth.

---

### **6. Kadane's Algorithm**
- Reads a list of integers.  
- Maintains a running sum that resets to 0 if it becomes negative.  
- Tracks the highest sum seen during the scan.  
- Prints the maximum contiguous subarray sum.

---

### **7. Pandigital Number Checking**
- Takes a number/string as input.  
- Checks if each required digit appears exactly once.  
- Rejects numbers with repeats or missing digits.  
- Declares the number pandigital if all digits are unique and complete.

---

### **8. Pythagorean Triples Validation**
- Inputs three integer values a, b, c.  
- Applies the condition: a² + b² must equal c².  
- If true → valid Pythagorean triple.  
- Otherwise → not a valid triple.

---

### **9. Sudoku Checker**
- Inputs a 9×9 grid of digits.  
- Checks every row for repeated values.  
- Checks every column for repeated values.  
- Checks each 3×3 box for repeated values.  
- Declares the board valid only if all rules pass.

---

### **10. Two Player Dice Game**
- Each player rolls a random number between 1 and 6.  
- Scores accumulate across turns.  
- Higher total score after all rounds wins.  
- Program prints final scores and winner.

---

### **11. Water Trapping**
- Inputs an array of vertical bar heights.  
- For each index, calculates highest bar on left and right.  
- Water stored = min(leftMax, rightMax) – height[i].  
- Sums trapped water across the entire array.

---
