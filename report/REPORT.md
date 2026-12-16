

# ICS 2175 – LABORATORY 02 REPORT
## Selection and Decision-Making in C

### 1. Cover Information

- **Name:** Lawrence Ndiritu
- **Registration Number:** ENB211-0011/2024
- **Programme:** Agricultural and Biosystems Engineering
- **Unit:** ICS 2175 – Introduction to Computer Programming
- **Laboratory Number:** 02
- **Date Performed:** 15 December 2026

### 2. Objective

The objective of this laboratory was to understand and apply selection statements in C programming. The exercise involved using `if`, `else if`, `else`, and `switch` statements to classify marks, determine pass or fail status, and provide feedback. It also aimed to develop skills in input validation, compilation, debugging, and testing boundary values.

### 3. Environment and Setup

The practical was carried out on a Windows 10 laptop using Ubuntu through Windows Subsystem for Linux (WSL). The programs were written in C and compiled using GCC 15.2.0. Git 2.53.0 was used for version control.

The project was obtained from the Kiotolabs Laboratory 02 repository:

https://github.com/Kiotolabs/kioto-ics2175-lab02

The project contained `main.c`, `improved.c`, a Makefile, README, and a report template.

### 4. Exercise – Selection and Decision-Making

Two grading programs were implemented.

**Program 1: Grading with Feedback (`main.c`)**

The program accepts a mark, validates the input, and assigns a grade using an `if/else-if` ladder. It determines pass or fail status and uses a `switch` statement to display performance feedback.

**Program 2: Basic Grading (`improved.c`)**

The program validates the mark, assigns a grade using conditional statements, and displays the student's pass or fail status.

The programs use the following grading scale:

| Mark | Grade | Status |
|---|---|---|
| 80–100 | A | Pass |
| 70–79 | B | Pass |
| 60–69 | C | Pass |
| 50–59 | D | Pass |
| 0–49 | F | Fail |

The programs demonstrate conditional branching, relational operators, input validation, and multi-way selection.

**Sample Output**

For a mark of 85 in `main.c`:

```text
Enter your mark (0-100): 85
Grade: A
Status: Pass
Excellent performance!
```

For a mark of 50 in `improved.c`:

```text
Enter mark (0-100): 50
Grade: D
Status: Pass
```

### 5. Testing and Troubleshooting

Both programs were compiled and tested using the Makefile. The boundary tests included marks 0, 49, 50, 59, 60, 69, 70, 79, 80, and 100.

The observed outputs matched the expected grade classification and pass/fail status. The tests confirmed that the program correctly handles the transition points between grades, particularly the minimum pass mark of 50.

During file inspection, an extra period was mistakenly added to the command `cat improved.c.` This caused a file-not-found error. The issue was corrected by using the proper command `cat improved.c`.

The programs also contain validation to reject non-numeric inputs and marks outside the range 0–100.

### 6. GitHub Workflow

- **Official Repository:** https://github.com/Kiotolabs/kioto-ics2175-lab02
- **Personal Fork:** [Insert personal fork URL]
- **Working Branch:** `student/ENB211-0011/2024/lab02`
- **Source Files:** `main.c`, `improved.c`
- **Build File:** `Makefile`
- **Report File:** `report/REPORT.md`
- **Commit Summary:** [Insert actual commit summary]
- **Pull Request:** [Insert pull request URL]

The source code and report are to be committed and pushed to the personal fork before submitting a pull request to the official Kiotolabs repository.

### 7. Reflection

The practical improved my understanding of conditional statements and their application in decision-making. I learned how to use an `if/else-if` ladder to classify marks and a `switch` statement to provide additional feedback.

I also gained experience compiling C programs using GCC, testing boundary values, validating user input, and troubleshooting terminal commands. The main challenge was ensuring that the programs received the correct input during testing.

In future exercises, I would test invalid inputs earlier and maintain clear differences between the basic and enhanced program versions.

### 8. Conclusion

The laboratory objectives were achieved through the implementation and testing of two C grading programs. Both programs correctly classified marks and displayed pass/fail status. The enhanced program also provided performance feedback using a `switch` statement. The exercise strengthened my understanding of selection statements, input validation, compilation, and program testing.

### 9. Evidence

The following evidence will be included in the final submission:

1. Screenshot of the final `main.c` source code.
2. Screenshot of the final `improved.c` source code.
3. Screenshot showing successful compilation and execution.
4. Screenshot showing boundary test results.
5. Screenshot showing invalid-input test results.
6. Screenshot of the GitHub repository and working branch.
7. Screenshot or link to the submitted pull request.

