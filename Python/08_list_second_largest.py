numbers = list(map(int, input("Enter integers separated by spaces: ").split()))
unique_numbers = sorted(set(numbers))
if len(unique_numbers) < 2:
    print("At least two distinct values are required")
else:
    print("Second largest:", unique_numbers[-2])
