from pathlib import Path

file_name = input("Text file path: ")
path = Path(file_name)
if not path.is_file():
    print("File not found")
else:
    content = path.read_text(encoding="utf-8")
    print("Words:", len(content.split()))
