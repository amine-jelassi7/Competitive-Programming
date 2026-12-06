import sys

MAXV = 1_000_000

def precompute():
    pw = tuple(10**i for i in range(1, 14))
    pre = [0] * (MAXV + 1)
    cnt = 0
    
    for x in range(1, MAXV + 1):
        s = x * x
        for p in pw:
            a, b = divmod(s, p)
            if b > 0 and a + b == x:
                cnt += 1
                break
        pre[x] = cnt
        
    return pre

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    pre = precompute()
    
    t = int(input_data[0])
    idx = 1
    out = []
    
    for _ in range(t):
        L = int(input_data[idx])
        R = int(input_data[idx + 1])
        idx += 2
        out.append(str(pre[R] - pre[L - 1]))
        
    sys.stdout.write("\n".join(out) + "\n")

if __name__ == "__main__":
    solve()