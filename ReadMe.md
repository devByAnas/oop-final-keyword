# Final Keyword in C++ with OOP

## Overview
This project demonstrates the **`final` keyword** in C++, which is used to prevent inheritance and function overriding in object-oriented programming.

## What is the Final Keyword?

The `final` keyword was introduced in **C++11** to restrict inheritance and method overriding. It provides two main uses:

### 1. **Final Virtual Function**
Prevents a virtual function from being overridden in derived classes.

```cpp
class Base {
public:
    virtual void show() final {
        cout << "Base show" << endl;
    }
};

class Derived : public Base {
    // ERROR: Cannot override show() - it's final
};
```

### 2. **Final Class**
Prevents a class from being inherited.

```cpp
class FinalBase final {
    // This class cannot be inherited
};

class Derived : public FinalBase {
    // ERROR: FinalBase is final
};
```

## Code Structure

### File: `final-keyword.cpp`

#### Example 1: Final Virtual Function
- **Class `Base`**: Contains two virtual functions
  - `show()` - marked as `final` (cannot be overridden)
  - `display()` - can be overridden
- **Class `Derived`**: Inherits from `Base` and overrides only `display()`

#### Example 2: Final Class
- **Class `FinalBase`**: Declared as `final` to prevent inheritance
- Demonstrates that a final class cannot be used as a base class

## Compilation & Execution

### Compile the program:
```bash
g++ final-keyword.cpp -o final-keyword
```

### Run the program:
```bash
./final-keyword
```

## Expected Output
```
Base class show function
I am Derived
This is a final class
```

## Key Points

✅ **Use `final` on virtual functions when:**
- You want to lock in a critical method implementation
- Prevent subclasses from breaking important behavior
- Enforce a specific behavior across all derived classes

✅ **Use `final` on classes when:**
- The class is not designed to be inherited
- You want to prevent accidental misuse through inheritance
- The class has specific implementation details that shouldn't be extended

## Why Use Final?

1. **Design Intent** - Clearly communicates that a class/function should not be extended
2. **Performance** - Allows compiler optimizations when it knows a method won't be overridden
3. **Safety** - Prevents unintended modifications in derived classes
4. **Documentation** - Acts as self-documenting code for developers

## C++ Standard
- `final` keyword requires **C++11 or later**
- Compile with `-std=c++11` or higher:
  ```bash
  g++ -std=c++11 final-keyword.cpp -o final-keyword
  ```

## Common Errors

### Error 1: Attempting to inherit from a final class
```cpp
class FinalBase final {};
class Derived : public FinalBase {};  // ❌ Compile Error
```

### Error 2: Attempting to override a final function
```cpp
class Base {
    virtual void show() final {}
};
class Derived : public Base {
    void show() override {}  // ❌ Compile Error
};
```

## Practice Exercises

1. Create a `Shape` base class with a `calculateArea()` method marked as final
2. Derive `Circle` and `Rectangle` classes that override other methods but not `calculateArea()`
3. Create a final `Triangle` class that cannot be inherited further

## References

- [C++ Final Keyword - cppreference.com](https://en.cppreference.com/w/cpp/language/final)
- [C++11 Standard](https://en.wikipedia.org/wiki/C%2B%2B11)
- Object-Oriented Programming Concepts
---

## 👨‍💻 Author
> devByAnas
