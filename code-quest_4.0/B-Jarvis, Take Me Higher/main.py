import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    n = int(input_data[0])
    k = int(input_data[1])
    
    x = [0] * n
    y = [0] * n
    idx = 2
    for i in range(n):
        x[i] = int(input_data[idx])
        y[i] = int(input_data[idx + 1])
        idx += 2

    def count_visible(H):
        cnt = 0
        bn = 0
        bd = 0
        for xi, yi in zip(x, y):
            num = yi - H
            if bd == 0 or num * bd >= bn * xi:
                cnt += 1
                if bd == 0 or num * bd > bn * xi:
                    bn = num
                    bd = xi
        return cnt

    lo = 0
    hi = 10_000_000_000
    while lo < hi:
        mid = (lo + hi) // 2
        if count_visible(mid) >= k:
            hi = mid
        else:
            lo = mid + 1

    print(lo)

if __name__ == "__main__":
    solve()