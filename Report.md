# Assignment 1 Report: Loops and Functions

Muhammad Muaz | Roll No. 22 | Registration No. 2026-uam-5622

## Q1. Hostel Electricity Meter (while loop)

Inputs: daily units, ending with -1. Outputs: days, total, average, highest and days above 10 units. Stopping condition: the sentinel value -1.

Pseudocode: Read a reading; while it is not -1, reject other negatives, otherwise update days, total, highest and the above-10 count, then read again. After the loop print the summary, or 'No readings entered' if days is 0.

### Test 1 (normal)

Input: 8 12 15 6 -1

```
Enter units (-1 to stop): Enter units (-1 to stop): Enter units (-1 to stop): Enter units (-1 to stop): Enter units (-1 to stop): Days recorded: 4   Total: 41   Average: 10.25
Highest: 15   Days above 10 units: 2
```

### Test 2 (normal)

Input: 10 20 -1

```
Enter units (-1 to stop): Enter units (-1 to stop): Enter units (-1 to stop): Days recorded: 2   Total: 30   Average: 15.00
Highest: 20   Days above 10 units: 1
```

### Test 3 (boundary / invalid)

Input: -5 -1

```
Enter units (-1 to stop): Invalid reading. Enter 0 or more, or -1 to stop.
Enter units (-1 to stop): No readings entered
```

## Q2. Bank ATM Simulator (do-while loops)

Inputs: PIN, menu choice and amounts. Outputs: balance, withdrawal/deposit messages and errors. Stopping conditions: 3 wrong PINs, or menu choice 0.

Pseudocode: Repeat the PIN prompt with do-while until correct or 3 attempts are used. Then repeat the menu with do-while; validate each amount before changing the balance; stop on choice 0.

### Test 1 (normal)

Input: 1111 4321 2 2300 2 2500 0

```
Enter PIN: Wrong PIN (2 attempts left)
Enter PIN: 1 Balance 2 Withdraw 3 Deposit 0 Exit
Choice: Amount: Invalid amount: must be a multiple of 500
1 Balance 2 Withdraw 3 Deposit 0 Exit
Choice: Amount: Please collect Rs. 2500. New balance: Rs. 7500
1 Balance 2 Withdraw 3 Deposit 0 Exit
Choice: Thank you
```

### Test 2 (normal)

Input: 4321 1 3 1000 1 0

```
Enter PIN: 1 Balance 2 Withdraw 3 Deposit 0 Exit
Choice: Balance: Rs. 10000
1 Balance 2 Withdraw 3 Deposit 0 Exit
Choice: Amount: Deposited Rs. 1000. New balance: Rs. 11000
1 Balance 2 Withdraw 3 Deposit 0 Exit
Choice: Balance: Rs. 11000
1 Balance 2 Withdraw 3 Deposit 0 Exit
Choice: Thank you
```

### Test 3 (boundary / invalid)

Input: 1111 2222 3333

```
Enter PIN: Wrong PIN (2 attempts left)
Enter PIN: Wrong PIN (1 attempts left)
Enter PIN: Card blocked
```

## Q3. Cricket Tournament Scoreboard (nested for loops)

Inputs: runs for 4 teams x 3 matches, each 0 to 500. Outputs: each team total and average, and the best team. Stopping condition: both for loops finish.

Pseudocode: Outer loop runs for each team and resets total to 0. Inner loop reads and validates 3 match scores and adds them. Print the team result and remember the highest total.

### Test 1 (normal)

Input: 120 95 115 100 110 90 140 130 140 80 85 90

```
Team 1, match 1 runs: Team 1, match 2 runs: Team 1, match 3 runs: Team 1 total: 330   average: 110.00
Team 2, match 1 runs: Team 2, match 2 runs: Team 2, match 3 runs: Team 2 total: 300   average: 100.00
Team 3, match 1 runs: Team 3, match 2 runs: Team 3, match 3 runs: Team 3 total: 410   average: 136.67
Team 4, match 1 runs: Team 4, match 2 runs: Team 4, match 3 runs: Team 4 total: 255   average: 85.00
Best team: Team 3 with 410 runs
```

### Test 2 (normal)

Input: 0 0 0 10 10 10 20 20 20 5 5 5

```
Team 1, match 1 runs: Team 1, match 2 runs: Team 1, match 3 runs: Team 1 total: 0   average: 0.00
Team 2, match 1 runs: Team 2, match 2 runs: Team 2, match 3 runs: Team 2 total: 30   average: 10.00
Team 3, match 1 runs: Team 3, match 2 runs: Team 3, match 3 runs: Team 3 total: 60   average: 20.00
Team 4, match 1 runs: Team 4, match 2 runs: Team 4, match 3 runs: Team 4 total: 15   average: 5.00
Best team: Team 3 with 60 runs
```

### Test 3 (boundary / invalid)

Input: 600 100 100 100 100 100 100 100 100 100 100 100 100

```
Team 1, match 1 runs: Invalid runs. Enter a value from 0 to 500.
Team 1, match 1 runs: Team 1, match 2 runs: Team 1, match 3 runs: Team 1 total: 300   average: 100.00
Team 2, match 1 runs: Team 2, match 2 runs: Team 2, match 3 runs: Team 2 total: 300   average: 100.00
Team 3, match 1 runs: Team 3, match 2 runs: Team 3, match 3 runs: Team 3 total: 300   average: 100.00
Team 4, match 1 runs: Team 4, match 2 runs: Team 4, match 3 runs: Team 4 total: 300   average: 100.00
Best team: Team 1 with 300 runs
```

Explanation: The inner loop body runs 12 times in total, because it runs 3 times for each of the 4 teams (4 x 3 = 12).

## Q4. Courier Delivery Charges (functions and assert)

Inputs: weight, distance and express choice. Output: delivery cost. Stopping condition: an invalid parcel or negative distance ends the program with an error.

Pseudocode: Test shippingCost and isValidParcel with assert. Read and validate the parcel, then call shippingCost; express adds 25 percent to 120 + 40 per kg + 5 per km.

### Test 1 (normal)

Input: 2 10 0

```
Enter parcel weight (kg): Enter distance (km): Express delivery? (1 = yes, 0 = no): Delivery cost: Rs. 250.00
```

### Test 2 (normal)

Input: 2 10 1

```
Enter parcel weight (kg): Enter distance (km): Express delivery? (1 = yes, 0 = no): Delivery cost: Rs. 312.50
```

### Test 3 (boundary / invalid)

Input: 31

```
Enter parcel weight (kg): Invalid parcel: weight must be more than 0 kg and at most 30 kg.
```

## Q5. Class Test Results (overloading and references)

Inputs: three marks. Outputs: averages from the overloaded functions, lowest and highest. Stopping condition: program ends after printing.

Pseudocode: Three average functions differ by parameter types/count. minMax returns two answers through reference parameters. assert checks the given examples.

### Test 1 (normal)

Input: 70 92 85

```
Enter three marks: Average of first two marks: 81.00
Average of three marks: 82.33
Average of 2.5 and 3.5: 3.00
Lowest: 70   Highest: 92
```

### Test 2 (normal)

Input: 60 70 80

```
Enter three marks: Average of first two marks: 65.00
Average of three marks: 70.00
Average of 2.5 and 3.5: 3.00
Lowest: 60   Highest: 80
```

### Test 3 (boundary / invalid)

Input: 0 0 0

```
Enter three marks: Average of first two marks: 0.00
Average of three marks: 0.00
Average of 2.5 and 3.5: 3.00
Lowest: 0   Highest: 0
```

Explanation: The call average(70, 2.5) is ambiguous: the (int, int) overload needs 2.5 converted to int, while the (double, double) overload needs 70 converted to double. Both need one conversion, so the compiler cannot choose and reports an ambiguous overload error.

## Q6. Parking System (scope and lifetime)

Input: none. Output: the three lines printed by issueTicket and main. Stopping condition: main ends.

Pseudocode: Predicted output before running:
local 4, global 10, ticket 1
local 4, global 10, ticket 2
main 15
The actual output matched the prediction exactly.

### Test 1 (normal)

Input: (no input)

```
local 4, global 10, ticket 1
local 4, global 10, ticket 2
main 15
```

### Test 2 (normal)

Input: (no input)

```
local 4, global 10, ticket 1
local 4, global 10, ticket 2
main 15
```

### Test 3 (boundary / invalid)

Input: (no input)

```
local 4, global 10, ticket 1
local 4, global 10, ticket 2
main 15
```

Explanation: Name hiding means the local variable slots hides the global variable with the same name inside issueTicket. Writing ::slots uses the scope resolution operator to reach the global slots. The static variable tickets is created once and keeps its value between calls, so it is not reset to 0 on the second call.

## Q7. Smart Campus Water-Usage Report (loops and functions)

Inputs: litres for 3 hostels x 7 days, each 0 to 20000. Outputs: hostel total, average, peak day, limit status, campus total and highest hostel. Stopping condition: both for loops finish.

Pseudocode: assert-test averageOf and isOverLimit first. Outer loop for hostels, inner loop for days; readLitres validates with do-while, updatePeak tracks the peak through references, and each hostel report is printed.

### Test 1 (normal)

Input: 3800 4100 4200 4300 6100 2900 3000 3500 3600 3400 3500 4200 3200 3500 3000 3100 3200 3300 3400 3500 3600

```
Hostel 1, day 1 litres: Hostel 1, day 2 litres: Hostel 1, day 3 litres: Hostel 1, day 4 litres: Hostel 1, day 5 litres: Hostel 1, day 6 litres: Hostel 1, day 7 litres: Hostel 1: total 28400 L, average 4057.14 L, peak day 5 (6100 L), OVER LIMIT
Hostel 2, day 1 litres: Hostel 2, day 2 litres: Hostel 2, day 3 litres: Hostel 2, day 4 litres: Hostel 2, day 5 litres: Hostel 2, day 6 litres: Hostel 2, day 7 litres: Hostel 2: total 24900 L, average 3557.14 L, peak day 5 (4200 L), Within limit
Hostel 3, day 1 litres: Hostel 3, day 2 litres: Hostel 3, day 3 litres: Hostel 3, day 4 litres: Hostel 3, day 5 litres: Hostel 3, day 6 litres: Hostel 3, day 7 litres: Hostel 3: total 23100 L, average 3300.00 L, peak day 7 (3600 L), Within limit
Campus total: 76400 L
Highest weekly use: Hostel 1
```

### Test 2 (normal)

Input: 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000 4000

```
Hostel 1, day 1 litres: Hostel 1, day 2 litres: Hostel 1, day 3 litres: Hostel 1, day 4 litres: Hostel 1, day 5 litres: Hostel 1, day 6 litres: Hostel 1, day 7 litres: Hostel 1: total 28000 L, average 4000.00 L, peak day 1 (4000 L), Within limit
Hostel 2, day 1 litres: Hostel 2, day 2 litres: Hostel 2, day 3 litres: Hostel 2, day 4 litres: Hostel 2, day 5 litres: Hostel 2, day 6 litres: Hostel 2, day 7 litres: Hostel 2: total 28000 L, average 4000.00 L, peak day 1 (4000 L), Within limit
Hostel 3, day 1 litres: Hostel 3, day 2 litres: Hostel 3, day 3 litres: Hostel 3, day 4 litres: Hostel 3, day 5 litres: Hostel 3, day 6 litres: Hostel 3, day 7 litres: Hostel 3: total 28000 L, average 4000.00 L, peak day 1 (4000 L), Within limit
Campus total: 84000 L
Highest weekly use: Hostel 1
```

### Test 3 (boundary / invalid)

Input: -50 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0

```
Hostel 1, day 1 litres: Invalid: enter a value from 0 to 20000
Hostel 1, day 1 litres: Hostel 1, day 2 litres: Hostel 1, day 3 litres: Hostel 1, day 4 litres: Hostel 1, day 5 litres: Hostel 1, day 6 litres: Hostel 1, day 7 litres: Hostel 1: total 0 L, average 0.00 L, peak day 1 (0 L), Within limit
Hostel 2, day 1 litres: Hostel 2, day 2 litres: Hostel 2, day 3 litres: Hostel 2, day 4 litres: Hostel 2, day 5 litres: Hostel 2, day 6 litres: Hostel 2, day 7 litres: Hostel 2: total 0 L, average 0.00 L, peak day 1 (0 L), Within limit
Hostel 3, day 1 litres: Hostel 3, day 2 litres: Hostel 3, day 3 litres: Hostel 3, day 4 litres: Hostel 3, day 5 litres: Hostel 3, day 6 litres: Hostel 3, day 7 litres: Hostel 3: total 0 L, average 0.00 L, peak day 1 (0 L), Within limit
Campus total: 0 L
Highest weekly use: Hostel 1
```

Explanation: A do-while loop is used for input checking because the user must be asked at least once and asked again while the value is invalid. For loops suit hostels and days because their counts (3 and 7) are known in advance. Functions keep main short: readLitres handles validation, averageOf the calculation, updatePeak the peak tracking and isOverLimit the limit decision.

## GitHub Repository

https://github.com/muazofficial96-collab/Assigment-1
