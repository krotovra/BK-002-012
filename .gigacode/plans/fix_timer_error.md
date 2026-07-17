# Plan: Fix TIM1 Interrupt Compilation Error

## Problem
Compilation error: `implicit declaration of function 'Timer1_Interrupt'`

## Root Cause
- Function `Timer1_Interrupt()` is defined in `Core/Src/main.c` (line ~67)
- Function is called in `Core/Src/stm32f1xx_it.c` (line ~211)
- Function is NOT declared in any header file
- `stm32f1xx_it.c` includes `main.h`, but `main.h` doesn't contain prototype for `Timer1_Interrupt()`

## Fix Plan
1. Edit `Core/Inc/main.h`
2. Add `void Timer1_Interrupt(void);` to the section `/* Exported functions prototypes */`
3. Place it right after `void Error_Handler(void);` inside the `extern "C" { ... }` block

## Verification Steps
- Check that `main.h` now contains the prototype
- Ensure proper placement inside `extern "C"` block
- Confirm no syntax errors in modified file
- Rebuild project to confirm successful compilation

## Files to Modify
- `Core/Inc/main.h`

## Files Already Verified OK
- `Core/Src/main.c` — contains definition
- `Core/Src/stm32f1xx_it.c` — includes main.h and calls function correctly
- `Core/Inc/StandProcessorLLF.h` — already includes required prototype
