# Folder: 01_basics

All commands below are run from project root:
C:\Users\timot\code\2026\Codex-Test\LearningCPP\cpp_quickstart_cheatsheet

## Important Note (`using namespace std;`)

These learning examples often use `using namespace std;` to reduce visual noise.

In real projects, this is usually discouraged:
- prefer explicit `std::` (`std::string`, `std::vector`, `std::cout`)
- it makes symbol origin clear
- it reduces naming collisions as the codebase and dependencies grow

Production-style C++ usually avoids global `using namespace std;` in source files and especially in headers.

## Important Note (Headers, Header / Source Split and Header Only)

Section 14 (`14_code_organization_approaches`) is about **development structure standards**, not just syntax.

- `single-file` style is best for learning, tiny experiments, and fast iteration.
- `header + source split` is the normal standard for medium/large production codebases.
- `header-only` is useful for small reusable utilities and templates, but can increase compile times.
- `Modules` they are not ready jet and literaly a pain in the *** to get to work in IDE's and editors.

Practical team standard:
- learning/prototyping: single-file is fine
- production apps/libraries: prefer header/source split
- header-only: use intentionally, not by default

New C++ developers are often surprised by this transition from tutorial style to production structure.

## Important Note (Public API Stability)

When a header is part of a public API, changing it can break consumers.

- keep public headers small and intentional
- avoid exposing internals unless needed
- prefer stable interfaces and evolve implementations behind them

This matters more as soon as your code is reused by other modules, teams, or external users.

## Important Note (Build Mode and Warnings)

Tutorial code often compiles with permissive defaults, but production standards are stricter.

- keep one clear C++ standard per project
- treat warnings as errors in CI (`-Werror` style policy)
- test both `Debug` and `Release` builds

Many “works on my machine” issues come from warning/config differences between local and CI builds.

## Subfolders
- 01_values_and_output
- 02_std_data_types
- 03_common_data_structures
- 04_strings_and_patterns
- 05_numbers_and_number_systems

## Run Entire Basics Section
```powershell
.\run_file.ps1 -File '01_basics\01_values_and_output\variables_and_output.test.cpp' -Std c++17
.\run_file.ps1 -File '01_basics\02_std_data_types\std_data_types.test.cpp' -Std c++17
.\run_file.ps1 -File '01_basics\03_common_data_structures\common_data_structures.test.cpp' -Std c++17
.\run_file.ps1 -File '01_basics\04_strings_and_patterns\strings_and_patterns.test.cpp' -Std c++17
.\run_file.ps1 -File '01_basics\05_numbers_and_number_systems\numbers_and_number_systems.test.cpp' -Std c++17
```

## Run Entire Package
```powershell
.\run_all_tests.ps1
```
