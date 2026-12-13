# 01 - Variable design

This lesson introduces a consistent naming style for embedded C variables. The examples use this convention:

| Kind | Pattern | Example |
| --- | --- | --- |
| Global variable | `g_` + camelCase name + type suffix | `g_sampleCount_u16` |
| Flag | `fl_` + camelCase name + type suffix | `fl_sensorReady_u8` |
| Local variable | camelCase name + type suffix | `adcRawValue_u16` |
| Unsigned 8-bit integer | suffix `_u8`, type `uint8_t` | `sensorValue_u8` |
| Unsigned 16-bit integer | suffix `_u16`, type `uint16_t` | `sampleCount_u16` |
| Unsigned 32-bit integer | suffix `_u32`, type `uint32_t` | `timerTicks_u32` |

The `g_` prefix indicates global scope; the `fl_` prefix indicates a flag. The suffix communicates the variable's unsigned width. Use `<stdint.h>` types so the intended width is explicit. A flag stored as `uint8_t` should use `0u` for false and `1u` for true.

Keep variables at the narrowest scope that works. Initialize values when declaring them, and use `const` for values that should not change. `volatile` is for values that can change outside the current flow of execution, such as memory-mapped hardware registers; it is not a general-purpose optimization or synchronization keyword.

## Run the example

With a C compiler such as GCC:

```sh
gcc -std=c99 -Wall -Wextra -Wpedantic variable_design.c -o variable_design
./variable_design
```

## Try it

1. Add a `uint32_t` variable named `timerTicks_u32` and initialize it to `0u`.
2. Add a flag named `fl_buttonPressed_u8` and use it in an `if` statement.
3. Decide whether each new variable should be local or global. Prefer local scope unless multiple functions need the state.
