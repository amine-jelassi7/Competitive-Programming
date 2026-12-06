import sys

def main():
    data = sys.stdin.buffer.read().split()
    pos = 0
    t = int(data[pos]); pos += 1
    out = []
    for _ in range(t):
        n = int(data[pos]); q = int(data[pos+1]); pos += 2
        a = data[pos:pos+n]; pos += n
        c = [0] * (n + 2)
        for j in range(q):
            c[int(data[pos+j])] += 1
        pos += q
        cnt = sp = 0
        res = []
        for i in range(1, n + 1):
            cnt += c[i]
            sp += c[i] * i
            res.append(int(a[i-1]) + cnt * (i + 1) - sp)
        out.append(' '.join(map(str, res)))
    print('\n'.join(out))

if __name__ == "__main__":
    main()