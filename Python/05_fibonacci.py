terms = int(input("Number of terms: "))
if terms < 0:
    print("Enter a non-negative count")
else:
    a, b = 0, 1
    sequence = []
    for _ in range(terms):
        sequence.append(a)
        a, b = b, a + b
    print(*sequence)
