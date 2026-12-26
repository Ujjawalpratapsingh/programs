num = [-10, 9, 4, 14, 2, 0, 5, -3, 5, 5, 5, 5, 5, 9]
num2 = [None] * len(num)

for i in num:
    # Find magnitude of i using if-else
    if i < 0:
        a = -i
    else:
        a = i

    # Count how many elements have smaller magnitude
    pos = 0
    for j in num:
        if j < 0:
            b = -j
        else:
            b = j

        if a > b:
            pos += 1

    # Keep moving pos forward while the slot is already occupied
    while pos < len(num2) and num2[pos] is not None:
        pos += 1

    num2[pos] = i

print(num2)
