text = input("Enter text: ")
frequency = {}
for character in text:
    if not character.isspace():
        frequency[character] = frequency.get(character, 0) + 1
for character, count in sorted(frequency.items()):
    print(f"{character}: {count}")
