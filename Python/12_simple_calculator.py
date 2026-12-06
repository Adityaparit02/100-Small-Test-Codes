first = float(input("First number: "))
operator = input("Operator (+, -, *, /): ").strip()
second = float(input("Second number: "))

if operator == "+":
    result = first + second
elif operator == "-":
    result = first - second
elif operator == "*":
    result = first * second
elif operator == "/":
    result = "Cannot divide by zero" if second == 0 else first / second
else:
    result = "Unsupported operator"
print("Result:", result)
