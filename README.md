# Student Information Manager (SIM)

A console-based Student Information Management System written in C.

---

##  About

**SIM** is a command-line application for managing students, courses,
grades, and academic staff with role-based access control. All data is
persisted in plain-text files that are **created automatically** on first
use — no manual setup required.

---

##  Features

-  **Multi-role login system**
  - Admin
  - Department Head
  - Academic Staff
-  **Student management** — add, edit, search
-  **Course management** — create, edit, deactivate
-  **Grade management** — register and edit grades
-  **GPA calculation** — per student and per course
-  **Reports**
  - Student list (sortable by name / GPA)
  - Course list (active / inactive)
  - Students who passed or failed a specific course
  - Unqualified students (GPA < 12)
  - Unqualified students in a specific course
  - Students by birth-date range or birth city
-  **Activity logging** — login / logout history
-  **Backup utility** — copy any data file to a chosen location
-  **Dark / Light theme toggle**

---

##  Requirements

- **Windows only** — the project uses:
  - `windows.h` for `Sleep`, `SetConsoleTextAttribute`, `GetStdHandle`
  - `conio.h` for `getch`
  - `system("color ...")` for theme switching
- A C compiler:
  - **GCC** (MinGW / MSYS2 / TDM-GCC)
  - **MSVC** (Visual Studio)
  - **Code::Blocks** / **Dev-C++**

>  Linux/macOS are **not** supported without porting the Windows-specific
> parts (`conio.h`, `strlwr`, `strupr`, `SetConsoleTextAttribute`, etc.).

---

##  Build & Run

### Using GCC (MinGW / MSYS2)

```bash
gcc project.c -o sim.exe
./sim.exe
```

### Using Code::Blocks / Dev-C++

1. Create a new **Console Application** project.
2. Add `project.c` to it.
3. Build & Run (F9).

### Using Visual Studio

1. Create an **Empty C++ Project** (or C project).
2. Add `project.c` as a source file.
3. Build (Ctrl+Shift+B) and run (F5).

>  **No setup required.** The following files are created automatically
> in the working directory the first time the program needs them:
>
> - `StudentInfo.txt`
> - `AcademicStaff.txt`
> - `DepartmentHead.txt`
> - `CourseList.txt`
> - `StudentGrade.txt`
> - `LoginReport.txt`
>
> They are **not** included in this repository because they hold
> personal data (names, national IDs, phone numbers, emails, passwords).
> Each one is created the first time you add a record or open the
> related report.

---

##  Default Admin Credentials

| Field    | Value       |
|----------|-------------|
| Username | `Admin`     |
| Password | `Admin1404` |

>  Change these in `adminLogin()` before deploying in a real environment.

---

##  Project Structure

```
.
├── project.c      # Main source file (single-file project)
├── README.md
└── .gitignore
```

---

##  Quick Tour

1. **Launch** — you are greeted with the start menu.
2. **Login as Admin** (`Admin` / `Admin1404`) —
   create Department Heads and Academic Staff.
3. **Login as Department Head** —
   register courses, enter and edit grades, generate reports.
4. **Login as Academic Staff** —
   add students, edit student info, register grades, generate reports.

---

## 📝 Notes / Known Limitations

- **Windows only.** See *Requirements* for details.
- Uses `strlwr` / `strupr` (Microsoft extension, not standard C).
- `main` is declared as `void main()` — non-standard; compiles on most
  Windows compilers with a warning.
- **Data files are plain text and not encrypted.** Passwords are stored
  in **clear text**. Do **not** use this project in production.
- The program keeps data in memory as linked lists and rewrites the
  file on each modification — fine for small datasets, not scalable.
- No input-length overflow checks on `scanf("%s", ...)` — a maliciously
  long input could corrupt memory.
- Theme toggle uses `system("color ...")`, which is Windows-specific.