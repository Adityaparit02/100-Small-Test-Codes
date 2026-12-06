numbers = list(map(int, input("Enter numbers separated by spaces: ").split()))
for end in range(len(numbers) - 1, 0, -1):
    swapped = False
    for index in range(end):
        if numbers[index] > numbers[index + 1]:
            numbers[index], numbers[index + 1] = numbers[index + 1], numbers[index]
            swapped = True
    if not swapped:
        break
print("Sorted:", numbers)
