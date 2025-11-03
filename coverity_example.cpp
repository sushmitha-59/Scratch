#include <iostream>
#include <string>
#include <cstring>
#include <fstream>
#include <thread>

// --- Memory leak ---
void memory_leak_example() {
    int* ptr = new int[10];
    ptr[0] = 42;
    // Forgot to delete[] ptr
}

// --- Use after free ---
void use_after_free_example() {
    int* p = new int(5);
    delete p;
    *p = 10; // Use after free
}

// --- Null pointer dereference ---
void null_deref_example() {
    int* p = nullptr;
    *p = 10; // Dereference null
}

// --- Uninitialized variable ---
void uninitialized_example() {
    int x;
    int y = x + 1; // x is uninitialized
    std::cout << y << std::endl;
}

// --- Buffer overflow ---
void buffer_overflow_example() {
    char buf[5];
    strcpy(buf, "abcdef"); // Overflows buffer
}

// --- Resource leak ---
void resource_leak_example() {
    FILE* f = fopen("test.txt", "w");
    if (f)
        fprintf(f, "hello world");
    // Forgot fclose(f)
}

// --- Dead code ---
void dead_code_example() {
    return;
    std::cout << "This is never executed"; // Dead code
}

// --- Data race ---
int shared_resource = 0;
void race_condition_example() {
    for (int i = 0; i < 1000; ++i) {
        shared_resource++; // Unsynchronized access
    }
}

// --- Uncaught exception ---
void exception_example() {
    throw std::runtime_error("Exception not caught");
}

// --- Unchecked return value ---
void unchecked_return_example() {
    std::ofstream out("output.txt");
    out << "data";
    // Did not check if write succeeded
}

int main() {
    memory_leak_example();
    use_after_free_example();
    null_deref_example();
    uninitialized_example();
    buffer_overflow_example();
    resource_leak_example();
    dead_code_example();
    unchecked_return_example();

    std::thread t1(race_condition_example);
    std::thread t2(race_condition_example);
    t1.join();
    t2.join();

    try {
        exception_example();
    } catch (...) {
        std::cout << "Caught exception" << std::endl;
    }

    std::cout << "Program completed" << std::endl;
    return 0;
}
