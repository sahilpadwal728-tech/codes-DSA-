
def naive_string_matching(text, pattern):
    n = len(text)
    m = len(pattern)
    found = False

    for i in range(n - m + 1):
        j = 0

        while j < m and text[i + j] == pattern[j]:
            j += 1

        if j == m:
            print("Pattern found at index:", i)
            found = True

    if not found:
        print("Pattern not found!")


# Main program
text = input("Enter Text: ")
pattern = input("Enter Pattern: ")

naive_string_matching(text, pattern)
