def rabin_karp(text, pattern):
    d = 256        # number of characters in input alphabet
    q = 101        # a prime number
    m = len(pattern)
    n = len(text)
    p = 0          # hash value for pattern
    t = 0          # hash value for text window
    h = 1

    # Calculate h = d^(m-1) % q
    for i in range(m - 1):
        h = (h * d) % q

    # Calculate initial hash values
    for i in range(m):
        p = (d * p + ord(pattern[i])) % q
        t = (d * t + ord(text[i])) % q

    # Slide the pattern over text
    for i in range(n - m + 1):
        if p == t:   # hash match
            if text[i:i + m] == pattern:  # exact match
                print("Pattern found at index", i)

        # Calculate hash for next window
        if i < n - m:
            t = (d * (t - ord(text[i]) * h) + ord(text[i + m])) % q
            if t < 0:
                t += q


text = "GEEKS FOR GEEKS"
pattern = "GEEK"
rabin_karp(text, pattern)
