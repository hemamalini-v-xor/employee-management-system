# Employee Management System Bug-Fixer

Use the repository skill `/employee-bug-fixer` when asked to repair defects in `Employee.cpp` and prepare a pull request.

## Workflow

1. Inspect `Employee.cpp`, repository instructions, Git status, current branch, and recent history. Preserve unrelated changes and never overwrite a dirty worktree.
2. Identify compile errors and runtime defects from the actual source; do not assume the reported examples are the only issues. In the seeded version, check the missing semicolon after `double salary`, the incomplete duplicate-ID `if` condition, and the invalid `end` stream identifier.
3. Make the smallest correct fixes. Preserve the existing employee-management behavior and validate inputs where needed.
4. Compile from the repository root:

   ```sh
   g++ -std=c++11 -Wall -Wextra -pedantic Employee.cpp -o /tmp/employee-management-system-test
   ```

5. Run representative menu scenarios for adding, listing, searching, updating, deleting, invalid input, and exiting. Confirm the expected records and salaries, and report test results accurately.
6. Review the final diff and ensure only task-related files are staged.
7. Once fixes pass, automatically create a descriptive topic branch, commit the fixes, push it, and open a PR against the repository's default branch. Prefer an authenticated GitHub MCP write tool; otherwise use `gh` only if installed and authenticated. Include a concise summary and the checks actually run.
8. Never put credentials or access tokens in repository files, command arguments, commits, or PR text. Do not force-push, modify the default branch directly, or claim a push/PR succeeded without confirming the result.
9. If no authorized GitHub write path is available, leave the verified fix committed locally on the topic branch when possible and explain that the PR could not be opened, with the exact next steps.

## Pull request content

- Title: `Fix employee management program bugs`
- Describe the defects fixed and their impact.
- List the build and runtime checks that passed, plus any checks not run.
