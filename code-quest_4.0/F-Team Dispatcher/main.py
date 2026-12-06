import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    t = int(input_data[0])
    idx = 1
    out = []
    
    for _ in range(t):
        n = int(input_data[idx])
        q = int(input_data[idx + 1])
        idx += 2
        
        pre = [0] * (n + 1)
        for i in range(1, n + 1):
            pre[i] = pre[i - 1] + int(input_data[idx])
            idx += 1
            
        best = [-1] * (n + 1)
        total = 0
        
        for _ in range(q):
            k = int(input_data[idx])
            idx += 1
            
            if best[k] < 0:
                mx = 0
                for j in range(0, n, k):
                    r = n if j + k > n else j + k
                    diff = pre[r] - pre[j]
                    if diff > mx:
                        mx = diff
                best[k] = mx
                
            total += best[k]
            
        out.append(str(total))
        
    sys.stdout.write("\n".join(out) + "\n")

if __name__ == "__main__":
    solve()