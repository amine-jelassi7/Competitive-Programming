import sys

MOD = 1_000_000_007

def solve():
    input_data = sys.stdin.read().split()
    if len(input_data) < 2:
        return
    
    s = input_data[0]
    ch = input_data[1]
    n = len(s)
    m = len(ch)

    fact = [1] * (n + 1)
    for i in range(1, n + 1):
        fact[i] = fact[i - 1] * i % MOD

    inv = [1] * (n + 1)
    inv[n] = pow(fact[n], MOD - 2, MOD)
    for i in range(n, 0, -1):
        inv[i - 1] = inv[i] * i % MOD

    def C(a, b):
        if b < 0 or b > a:
            return 0
        return fact[a] * inv[b] % MOD * inv[a - b] % MOD

    cs = [0] * 26
    cc = [0] * 26
    for x in s:
        cs[ord(x) - 97] += 1
    for x in ch:
        cc[ord(x) - 97] += 1

    total = 1
    for x in range(26):
        total = total * C(cs[x], cc[x]) % MOD

    dp = [0] * (m + 1)
    dp[0] = 1
    
    pos = [[] for _ in range(26)]
    for j in range(m, 0, -1):
        pos[ord(ch[j - 1]) - 97].append(j)

    for x in s:
        for j in pos[ord(x) - 97]:
            val = dp[j] + dp[j - 1]
            dp[j] = val - MOD if val >= MOD else val

    ans = (total - dp[m]) % MOD
    print(ans)

if __name__ == "__main__":
    solve()