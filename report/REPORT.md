# ICS 2175 – LABORATORY 02 REPORT
## Selection and Decision-Making in C

### 1. Cover Information

- **Name:** Lawrence Ndiritu
- **Registration Number:** ENB211-0011/2024
- **Programme:** Agricultural and Biosystems Engineering
- **Institution:** Jomo Kenyatta University of Agriculture and Technology (JKUAT)
- **Unit:** ICS 2175 – Introduction to Computer Programming
- **Laboratory Number:** 02
- **Date Performed:** 15 December 2026

### 2. Objective

The objective of this laboratory was to understand and apply selection statements in C programming. The exercise involved using `if`, `else if`, `else`, and `switch` statements to classify marks, determine pass or fail status, and provide performance feedback.

It also aimed to develop skills in input validation, compilation, debugging, and testing boundary values.

### 3. Environment and Setup

The practical was carried out on a Windows 10 laptop using Ubuntu through Windows Subsystem for Linux (WSL).

The following tools were used:

- **Programming Language:** C
- **Compiler:** GCC 15.2.0
- **Version Control:** Git 2.53.0
- **Code Editor:** Visual Studio Code
- **Repository Management:** GitHub Desktop

The project was obtained from the official Kiotolabs Laboratory 02 repository:

https://github.com/Kiotolabs/kioto-ics2175-lab02

The project contained `main.c`, a Makefile, README, and a report template. An additional program, `improved.c`, was developed as part of the exercise.

### 4. Exercise – Selection and Decision-Making

Two grading programs were implemented.

**Program 1: Grading with Feedback (`main.c`)**

The program accepts a student's mark, validates the input, and assigns a grade using an `if/else-if` ladder. It determines the pass or fail status and uses a `switch` statement to display additional performance feedback.

**Program 2: Basic Grading (`improved.c`)**

The program accepts a mark, checks that the input is valid and within the range of 0–100, assigns a grade using conditional statements, and displays the student's pass or fail status.

**Grading Scale**

| Mark | Grade | Status |
|---|---|---|
| 80–100 | A | Pass |
| 70–79 | B | Pass |
| 60–69 | C | Pass |
| 50–59 | D | Pass |
| 0–49 | F | Fail |

The programs demonstrate conditional branching, relational operators, input validation, and multi-way selection.

**Sample Output 1: `main.c`**

For a mark of 85:

```text
Enter your mark (0-100): 85
Grade: A
Status: Pass
Excellent performance!
```

**Sample Output 2: `improved.c`**

For a mark of 50:

```text
Enter mark (0-100): 50
Grade: D
Status: Pass
```

### 5. Testing and Troubleshooting

Both programs were compiled and tested using the Makefile.

The boundary tests included the following marks:

`0, 49, 50, 59, 60, 69, 70, 79, 80, 100`

The observed outputs matched the expected grade classification and pass or fail status. The tests confirmed that the programs correctly handled the transition points between grades, particularly the minimum pass mark of 50.

Invalid-input tests were also performed to check the handling of non-numeric inputs and marks outside the permitted range of 0–100.

During file inspection, an extra period was mistakenly added to the command `cat improved.c`. This caused a file-not-found error. The issue was corrected by using the proper command.

The testing process helped identify and correct command-entry mistakes and verify the expected program behaviour.

### 6. GitHub Workflow

Git and GitHub were used for version control, source-code management, and submission.

- **Official Repository:** https://github.com/Kiotolabs/kioto-ics2175-lab02
- **Personal Fork:** https://github.com/Lawrencegitonga091-dot/kioto-ics2175-lab02
- **Working Branch:** `student/ENB211-0011/2024/lab02`
- **Source Files:** `main.c`, `improved.c`
- **Build File:** `Makefile`
- **Report File:** `report/REPORT.md`
- **Commit Message:** `Complete Lab 02 selection and decision-making`
- **Commit ID:** `5eec9cd`
- **Pull Request:** https://github.com/Kiotolabs/kioto-ics2175-lab02/pull/42

The completed source code, report, and supporting screenshots were committed and pushed to my personal GitHub fork.

A pull request (PR #42) was subsequently created from my personal working branch to the `main` branch of the official Kiotolabs repository for review.

### 7. Reflection

The practical improved my understanding of conditional statements and their application in decision-making.

I learned how to use an `if/else-if` ladder to classify marks and a `switch` statement to provide additional feedback. I also gained experience compiling C programs using GCC, testing boundary values, validating user input, and troubleshooting terminal commands.

The exercise demonstrated the importance of testing different inputs to ensure that a program produces accurate and reliable results.

In future exercises, I would test invalid inputs earlier and maintain clear differences between basic and enhanced program versions.

### 8. Conclusion

The laboratory objectives were achieved through the implementation and testing of two C grading programs.

Both programs correctly classified marks and displayed pass or fail status. The enhanced program also provided performance feedback using a `switch` statement.

The exercise strengthened my understanding of selection statements, input validation, compilation, program testing, and GitHub version control.

### 9. Evidence

The following screenshots are included in the `report/screenshots/` directory to demonstrate the practical work completed:

1. `01_main_source_code.png` – Main program source code.
2. `02_improved_source_code_01.png` – Improved program source code.
3. `03_improved_source_code_02.png` – Improved program source code.
4. `04_improved_source_code_03.png` – Improved program source code.
5. `05_successful_build_log.png` – Successful build evidence.
6. `06_main_program_output_01.png` – Main program execution.
7. `07_main_program_output_02.png` – Main program execution.
8. `08_main_boundary_tests_01.png` – Main program boundary tests.
9. `09_main_boundary_tests_02.png` – Main program boundary tests.
10. `10_improved_program_output_01.png` – Improved program execution.
11. `11_improved_program_output_02.png` – Improved program execution.
12. `12_improved_boundary_tests_01.png` – Improved program boundary tests.
13. `13_improved_boundary_tests_02.png` – Improved program boundary tests.
14. `14_invalid_input_tests.png` – Invalid-input testing.
15. `15_github_fork.png` – Personal GitHub fork.
16. `16_github_pull_request.png` – Submitted GitHub Pull Request #42.