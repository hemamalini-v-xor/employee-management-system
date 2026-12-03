---
name: employee-bug-fixer
description: Diagnose and fix compile-time and runtime bugs in the employee-management C++ program, validate Employee.cpp, and create a GitHub pull request when authorized tools are available. Use when asked to fix employee-management bugs or prepare a bug-fix PR.
---

# Employee Management System Bug-Fixer

Follow the repository workflow in [`../../../skills/skills.md`](../../../skills/skills.md).

Inspect the current source rather than relying only on known examples. The seeded defects may include a missing semicolon after `double salary`, a malformed duplicate-ID condition, and an invalid `end` stream identifier.

Compile and run focused interactive checks for add, display, search, salary update, deletion, invalid input, and exit. Fix all confirmed issues in scope and preserve unrelated work.

After validation, create a topic branch, commit and push only the verified changes, and open a pull request against the default branch using an available authenticated GitHub MCP write tool or authenticated `gh` CLI. Confirm that the push and PR succeeded before reporting success. If no authorized write tool is available, explain the limitation and the remaining steps; never embed or expose credentials.
