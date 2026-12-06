import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    n = int(input_data[0])
    C = int(input_data[1])
    
    v = []
    idx = 2
    for _ in range(n):
        s = int(input_data[idx])
        f = int(input_data[idx + 1])
        idx += 2
        v.append((f, s))
        
    v.sort()
    
    last = float('-inf')
    cnt = 0
    for f, s in v:
        if s >= last:
            cnt += 1
            last = f + C
            
    print(cnt)

if __name__ == "__main__":
    solve()