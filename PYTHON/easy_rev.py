g_key = b"R3vFl"

g_cipher_a = [
    0x3B, 0x24, 0x2A, 0x6F, 0x44, 0x64,
    0x54, 0x8D, 0x78, 0x6D, 0x63, 0x8E,
    0xAD, 0x56, 0x96, 0x00
]

g_cipher_b = [
    0x69, 0x31, 0x3B, 0x36, 0x7E, 0x7E,
    0x60, 0x41, 0x7F, 0x9F,
    0x86, 0x65, 0xB4, 0x98
]

cipher = []
ia = ib = 0
for i in range(100):
    if i % 2 == 0:
        if ia < len(g_cipher_a):
            cipher.append(g_cipher_a[ia]); ia += 1
        else:
            break
    else:
        if ib < len(g_cipher_b):
            cipher.append(g_cipher_b[ib]); ib += 1
        else:
            break

flag_chars = []
for i in range(len(cipher)):
    t = (cipher[i] - 3 * i - 7) & 0xFF
    flag_chars.append(chr(t ^ g_key[i % 5]))

flag = "".join(flag_chars)
print(flag)