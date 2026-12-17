# OOP with C++ · 25CS301

Each example is a standalone C++14 program. Compile one file at a time from the repository root. For example, in PowerShell run

```powershell
g++ -std=c++14 -Wall -Wextra -pedantic unit1/swap_values.cpp -o example.exe
.\example.exe
```

Keep assertions enabled. Try predicting the output, run the program, then change one input and update the expected result.

## Practice index

### Unit 1 · Functions and C++ basics

- [Swap two measurements through references](unit1/swap_values.cpp)
- [Calculate prices with a default discount](unit1/discount.cpp)
- [Overload area for squares and rectangles](unit1/areas.cpp)
- [Return a pointer to the first matching value](unit1/pointer_search.cpp)
- [Resolve a shadowed variable using global scope](unit1/scope.cpp)
- [Convert Celsius to Fahrenheit with an inline function](unit1/temperature.cpp)
- [Modify array elements with a reference loop](unit1/range_update.cpp)
- [Multiply a variable number of factors](unit1/variadic_product.cpp)
- [Return quotient and remainder through output parameters](unit1/division.cpp)
- [Trace Euclid's recursive common divisor algorithm](unit1/recursion.cpp)
- [Compare procedural and object based counters](unit1/counter.cpp)
- [Reverse a string without changing the original](unit1/value_copy.cpp)

### Unit 2 · Classes and object lifetime

- [Protect a balance from invalid withdrawals](unit2/wallet.cpp)
- [Verify independent copies of a notebook](unit2/copy.cpp)
- [Generate sequential student identifiers with static data](unit2/serial.cpp)
- [Represent a route with nested coordinates](unit2/nested.cpp)
- [Chain member calls using the this pointer](unit2/builder.cpp)
- [Transfer exclusive ownership with move](unit2/handoff.cpp)
- [Detect expiration of shared objects with weak pointers](unit2/observer.cpp)
- [Compare private lap times using a friend function](unit2/friend_compare.cpp)
- [Read private sensor data through a diagnostic class](unit2/friend_class.cpp)
- [Restore a setting when a local object is destroyed](unit2/scope_guard.cpp)
- [Traverse a chain of nonowning node pointers](unit2/linked_nodes.cpp)
- [Allocate an array of objects with automatic cleanup](unit2/dynamic_array.cpp)

### Unit 3 · Overloading and conversions

- [Add complex numbers using a member operator](unit3/complex_add.cpp)
- [Distinguish prefix and postfix increment](unit3/prefix_postfix.cpp)
- [Format coordinates with stream insertion](unit3/stream.cpp)
- [Provide checked indexing for a row](unit3/index.cpp)
- [Compare time values with equality operators](unit3/equality.cpp)
- [Support scalar multiplication on either side](unit3/scale.cpp)
- [Convert a result explicitly to bool](unit3/truth.cpp)
- [Accumulate distances with compound assignment](unit3/compound.cpp)
- [Delegate square and default constructors to a rectangle](unit3/delegation.cpp)
- [Reverse a displacement using unary minus](unit3/negation.cpp)
- [Overload the call operator for linear functions](unit3/callable.cpp)
- [Order events by hour then minute](unit3/ordering.cpp)

### Unit 4 · Inheritance and polymorphism

- [Extend a user with a student roll number](unit4/single.cpp)
- [Trace properties through three inheritance levels](unit4/multilevel.cpp)
- [Resolve conflicting names from two base classes](unit4/multiple.cpp)
- [Share a virtual base across two inheritance paths](unit4/diamond.cpp)
- [Expose protected state through a controlled operation](unit4/protected_access.cpp)
- [Record constructor and destructor order](unit4/construction_order.cpp)
- [Verify derived cleanup through a base pointer](unit4/virtual_cleanup.cpp)
- [Compare virtual calls after copying and referencing](unit4/slicing.cpp)
- [Build a clock from an independent minute counter](unit4/composition.cpp)
- [Restore hidden base overloads with a using declaration](unit4/overload_visibility.cpp)
- [Calculate fares through an abstract interface](unit4/abstract_fares.cpp)
- [Check a downcast before accessing derived features](unit4/checked_cast.cpp)

### Unit 5 · Templates and the STL

- [Count repeated words using a map](unit5/frequency.cpp)
- [Remove duplicate registration numbers using a set](unit5/unique_ids.cpp)
- [Validate balanced parentheses using a stack](unit5/brackets.cpp)
- [Process requests in arrival order](unit5/service_queue.cpp)
- [Deduce a mixed type template result](unit5/mixed_types.cpp)
- [Use a size parameter in a class template](unit5/fixed_buffer.cpp)
- [Erase low scores using a captured threshold](unit5/filter.cpp)
- [Contrast bidirectional and random access iterators](unit5/iterator_walk.cpp)
- [Find insertion positions in a sorted vector](unit5/binary_search.cpp)
- [Keep arrival order when priorities match](unit5/stable_sort.cpp)
- [Transform readings and compute their sum](unit5/transform.cpp)
- [Search different containers with one function template](unit5/generic_find.cpp)
