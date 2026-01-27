# Copilot Instructions for Project

## Overview
This document provides essential guidelines for AI coding agents working within this codebase. It covers the architecture, workflows, conventions, and integration points necessary for effective collaboration.

## Architecture
- **Components**: The project is structured into multiple components, each responsible for specific functionalities. Key files include:
  - `main.cpp`: Entry point of the application.
  - `anomali.cpp`: Handles anomaly detection logic.
  - `Stack Algoritma.dev`: Implements stack algorithms.

- **Service Boundaries**: Each component communicates through well-defined interfaces, ensuring separation of concerns. For example, `anomali.cpp` interacts with `main.cpp` to process data inputs.

- **Data Flows**: Data is passed between components using function calls and shared data structures. Ensure to follow the established data flow patterns to maintain consistency.

## Developer Workflows
- **Building the Project**: Use the following command to build the active file:
  ```bash
  g++ -fdiagnostics-color=always -g ${file} -o ${fileDirname}/${fileBasenameNoExtension}.exe
  ```

- **Testing**: Tests are integrated within the components. Run tests using the command:
  ```bash
  ./run_tests.sh
  ```

- **Debugging**: Utilize the built-in debugger in your IDE. Set breakpoints in `main.cpp` to trace execution flow.

## Project-Specific Conventions
- **File Naming**: Follow the naming convention of `date_description.dev` for development files to maintain clarity.
- **Commenting**: Use clear and concise comments to explain complex logic, especially in `anomali.cpp` and algorithm implementations.

## Integration Points
- **External Dependencies**: Ensure all external libraries are documented in the `README.md`. Use `Makefile` for managing dependencies.
- **Cross-Component Communication**: Components communicate through function calls. For example, `Stack Algoritma.dev` calls functions from `main.cpp` to retrieve user inputs.

## Conclusion
These guidelines aim to streamline the development process and enhance productivity for AI coding agents. For any unclear sections, please provide feedback for further clarification.