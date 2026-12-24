# Restaurant Management System (C++ OOP)

A console-based **Restaurant Management System** developed in C++ for the **CSI2217 – Object-Oriented Programming with C++** module. The project evolved across three progressive assignments to digitize core restaurant operations—from menu and customer management to order processing, billing with tax, and cash/card payments.

## Key Features

- **Menu Management (`FoodItem`):** Add, display, check availability, remove items, and update item pricing or both price and availability.
- **Customer Management (`Customer`):** Register customers, update contact details, display profiles, and search by Customer ID.
- **Order Management (`Order` & `OrderItem`):** Create orders, add/remove items, update order status, calculate order totals and line-item subtotals, and validate quantities.
- **Billing Management (`Bill`):** Automatically builds bills from `Order` and `Customer` objects with a default 10% tax calculation, plus bill display and printing.
- **Payment Processing (`payment`, `CashPayment`, `CardPayment`):** Processes cash payments (validating cash received and calculating change) and card payments (tracking card type such as Visa).

## Class Structure

| Class | Role |
| :--- | :--- |
| `FoodItem` | Menu item details, availability, and overloaded update operations |
| `Customer` | Customer records, contact updates, and ID lookup |
| `Order` | Order lifecycle, status updates, and total calculations |
| `OrderItem` | Line-item quantity validation and subtotal calculations |
| `Bill` | Bill generation with subtotal, 10% tax, and final total |
| `payment` *(Parent Class)* | Shared payment attributes (`protected`) and base payment methods |
| `CashPayment` *(Child Class)* | Inherits from `payment`; adds cash received and change logic |
| `CardPayment` *(Child Class)* | Inherits from `payment`; adds card type handling |

## OOP Concepts Implemented

1. **Classes & Objects (Assignment 01):** Modeled real-world restaurant entities with attributes and member functions interacting in `main()`.
2. **Encapsulation (Assignment 02):** Restricted attributes using `private` and `protected` access specifiers with `public` getters/setters and input validation (e.g., blocking non-positive prices/IDs, negative quantities, and insufficient cash).
3. **Inheritance (Assignment 02):** Single-level public inheritance where `CashPayment` and `CardPayment` inherit shared payment fields and behaviors from `payment`.
4. **Constructors & Destructors (Assignment 03):** Implemented default constructors, parameterized constructors (routing values through setters to preserve validation), parent-to-child constructor chaining (`: payment(...)`), and destructors demonstrating reverse-order cleanup.
5. **Polymorphism (Assignment 03):**
   - *Compile-Time (Method Overloading):* `FoodItem::updateFoodItem(double)` and `FoodItem::updateFoodItem(double, bool)`.
   - *Method Overriding:* `CashPayment` and `CardPayment` override `processPayment()` and `displayPayment()` from `payment`.
6. **Abstraction (Assignment 03):** Achieved using classes and access specifiers (`private`, `protected`, `public`), hiding internal tax, subtotal, and change calculations behind clean public interfaces.

## How to Run

### Using Visual Studio (Windows)
1. Clone or download this repository.
2. Open the solution file (`.sln`) in **Visual Studio**.
3. Press **Ctrl + F5** (Start Without Debugging) to compile and run `main.cpp`.

### Using g++
```bash
g++ -std=c++11 main.cpp -o restaurant_system
./restaurant_system
```

## Author

- **Danika Randeniya** — [GitHub](https://github.com/danikarandeniya-hub)
