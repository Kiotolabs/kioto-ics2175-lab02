# ICS 2175 – Laboratory 02 Report

## Student Details

- **Name:** Newton Otieno
- **Registration Number:** ENB211-0117/2025
- **Programme:** Agricultural Engineering and Biosystems
- **Laboratory:** Laboratory 02 – Selection and Decision-Making

---

## 1. Introduction

This laboratory exercise focused on selection and decision-making in the C programming language. It provided practical experience using relational and logical operators, `if`, `if-else`, `else-if` statements, and `switch` statements to make decisions in a program.

The exercise involved developing two C programs to read a student's mark, determine the corresponding grade, and display whether the student had passed or failed.

## 2. Objectives

The objectives of this laboratory were to:

1. Understand and apply relational and logical operators.
2. Implement decision-making using `if`, `if-else`, and `else-if` statements.
3. Use a `switch` statement to implement multi-way selection.
4. Apply input validation to handle invalid marks and non-numeric input.
5. Test programs using normal, boundary, and invalid input values.
6. Practise Git and GitHub version control and submission procedures.

## 3. Development Environment

The following environment was used during the laboratory exercise:

| Component | Environment |
|---|---|
| Operating system | Windows 11 |
| Development environment | Ubuntu on Windows Subsystem for Linux (WSL) |
| Programming language | C |
| Compiler | GCC 15.2.0 |
| Compiler standard | C11 |
| Compiler options | `-Wall -Wextra -std=c11` |
| Version control | Git |
| Repository hosting | GitHub |

The programs were written, compiled, and executed using the Ubuntu terminal in WSL.

## 4. Exercise Implementation

### 4.1 Program One: Selection Using if/else-if

The first program was implemented in `main.c`.

It accepts an integer mark between 0 and 100 and assigns a grade according to the following grading scale:

| Mark range | Grade | Status |
|---|---|---|
| 80–100 | A | Pass |
| 70–79 | B | Pass |
| 60–69 | C | Pass |
| 50–59 | D | Pass |
| 0–49 | F | Fail |

The program uses an `if/else-if` ladder to determine the grade. It also uses an `if-else` statement to determine the pass or fail status.

Input validation was implemented to reject non-integer input and marks outside the permitted range.

**Compilation command:**

```bash
gcc -Wall -Wextra -std=c11 -o program main.c
```

**Evidence:**
- `main_source_01.png`
- `main_source_02.png`

### 4.2 Program Two: Selection Using switch

The second program was implemented in `grading_switch.c`.

This program performs the same grading task but uses a `switch` statement to determine the grade.

The mark is divided by 10 to obtain a grade band. The `switch` statement then assigns the appropriate grade. For example, grade bands 8, 9, and 10 receive grade A.

Input validation and pass/fail determination were also included.

**Compilation command:**

```bash
gcc -Wall -Wextra -std=c11 -o /tmp/grading_switch grading_switch.c
```

**Evidence:**
- `grading_switch_01.png`
- `grading_switch_02.png`
- `grading_switch_03.png`

## 5. Testing and Results

Both programs were tested using the required test cases, boundary values, and invalid inputs.

### 5.1 Required Test Cases

| Input mark | Expected grade | Expected status | Result |
|---:|---|---|---|
| 85 | A | Pass | Passed |
| 72 | B | Pass | Passed |
| 40 | F | Fail | Passed |
| 50 | D | Pass | Passed |
| 80 | A | Pass | Passed |
| 0 | F | Fail | Passed |
| 100 | A | Pass | Passed |
| 79 | B | Pass | Passed |

All eight required test cases produced the expected results in both implementations.

**Evidence:** `required_test_cases.png`

### 5.2 Boundary Testing

Boundary tests were conducted to verify that marks at the grade limits were classified correctly.

The tested marks were:

`0, 49, 50, 59, 60, 69, 70, 79, 80, 100`

All ten boundary test cases produced the expected grades and pass/fail statuses in both implementations.

**Evidence:** `boundary_tests.png`

### 5.3 Invalid Input Testing

The programs were tested with the following invalid inputs:

| Input | Expected behaviour | Actual result |
|---|---|---|
| -1 | Reject mark outside range | Correctly rejected |
| 101 | Reject mark outside range | Correctly rejected |
| abc | Reject non-integer input | Correctly rejected |

Each invalid input produced an appropriate error message and returned exit code 1.

**Evidence:** `invalid_inputs_output.png`

### 5.4 Testing Summary

| Test category | Number of tests per program | Result |
|---|---:|---|
| Required test cases | 8 | All passed |
| Boundary test cases | 10 | All passed |
| Invalid input cases | 3 | All rejected correctly |
| **Total** | **21** | **Successful** |

Both implementations produced the same expected grading and validation behaviour. Each program successfully completed all 21 test cases.

## 6. Git and GitHub Workflow

Git and GitHub were used to manage the laboratory project and submit the completed work.

The project was forked from the official Kiotolabs laboratory repository to my GitHub account. Development was carried out in the following student branch:

`student/ENB211-0117/2025/lab02`

The project includes the completed `main.c` implementation using an `if/else-if` ladder and the additional `grading_switch.c` implementation using a `switch` statement.

### 6.1 GitHub Submission Details

- **Official repository:** https://github.com/Kiotolabs/kioto-ics2175-lab02
- **Personal fork:** https://github.com/newtonotieno25-bot/kioto-ics2175-lab02
- **Pull request:** https://github.com/Kiotolabs/kioto-ics2175-lab02/pull/43
- **Pull request number:** #43
- **Pull request status:** Open
- **Base branch:** `main`
- **Student branch:** `student/ENB211-0117/2025/lab02`
- **Commit:** `c843138` – Complete Laboratory 02 selection and decision-making

The pull request was created from my personal fork to the official Kiotolabs repository for review. It is open and has not been merged.

**Evidence:**
- `github_fork.png`
- `pull_request_43.png` (include after saving the screenshot)

## 7. Challenges and Troubleshooting

One important consideration was ensuring that the grading boundaries were correctly implemented. Boundary testing helped verify that marks such as 49, 50, 59, 60, 69, 70, 79, and 80 received the correct grades.

Input validation was also necessary to prevent invalid marks and non-numeric values from being processed.

The programs were compiled using GCC with warning options enabled. Both compiled successfully without reported compiler warnings or errors.

## 8. Reflection and Learning Outcomes

Through this exercise, I gained practical experience implementing selection structures in C.

I learned how an `if/else-if` ladder can be used to evaluate several conditions and how a `switch` statement can provide an alternative approach to multi-way selection.

I also improved my understanding of input validation, relational operators, logical operators, boundary testing, and the use of Git and GitHub for managing programming projects.

Comparing the two implementations demonstrated that different selection structures can solve the same problem while producing identical results.

## 9. Conclusion

The laboratory exercise successfully demonstrated the use of selection and decision-making structures in C programming.

Two programs were implemented: one using `if/else-if` statements and another using a `switch` statement. Both programs correctly assigned grades, determined pass/fail status, and rejected invalid input.

All 21 required, boundary, and invalid-input tests produced the expected behaviour in each implementation. The exercise strengthened my understanding of decision-making structures, program testing, and version control.

## 10. Appendix: Evidence

All laboratory screenshots are stored in:

`report/screenshots/`

The evidence includes:

1. `main_source_01.png` – First part of the main program source code.
2. `main_source_02.png` – Remaining part of the main program source code.
3. `required_test_cases.png` – Results of the eight required test cases.
4. `boundary_tests.png` – Results of the ten boundary test cases.
5. `invalid_inputs_output.png` – Results of invalid input testing.
6. `grading_switch_01.png` – First part of the switch implementation.
7. `grading_switch_02.png` – Second part of the switch implementation.
8. `grading_switch_03.png` – Final part of the switch implementation.
9. `github_fork.png` – Evidence of the personal GitHub fork.
10. `pull_request_43.png` – Evidence of Pull Request #43 (include after saving the screenshot).