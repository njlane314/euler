# Project Euler C++

Small, separate programs keep each solution easy to read and easy to run.

## Layout

- `NNN/main.cpp`: one standalone solution per problem.
- `common/euler.hpp`: minimal common include for new solutions.
- `common/*.hpp`: reusable helpers shared by solutions.
- `problem.mk`: shared Makefile entrypoint used by each numbered directory.
- `tools/`: project commands used by the top-level wrappers.

## Workflow

```sh
./new 006 "Sum square difference"
make PROBLEM=006 run
make solutions
```

From inside a problem directory, `make run` delegates back to the root build while keeping the local workflow short.

Each problem should keep I/O out of the solution logic:

```cpp
std::uint64_t solve();
```

`main()` should only start the standard timer and print `solve()`. Define `EULER_TEST` before including a problem source in a future test file to omit that problem's `main()`.

Every problem uses `euler::Timer` for quick local performance feedback:

```cpp
int main() {
    euler::Timer timer("problem NNN");
    std::cout << solve() << '\n';
    return 0;
}
```

The timer writes to `stderr`, so `stdout` stays reserved for the answer.
