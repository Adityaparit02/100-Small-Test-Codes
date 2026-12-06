student = {
    "name": input("Student name: "),
    "roll_number": int(input("Roll number: ")),
    "marks": float(input("Marks: "))
}
for key, value in student.items():
    print(f"{key}: {value}")
