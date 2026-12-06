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
        idx += 1
        
        M = 0               
        m = float('inf')    
        par = -1            
        ok = True
        
        for i in range(1, n + 1):
            x = int(input_data[idx])
            idx += 1
            
            if i % 2 == 1:
                if x > M:
                    M = x
            else:
                if x < m:
                    m = x
                if par == -1:
                    par = x % 2
                elif par != x % 2:
                    ok = False
                    
        if m < M:
            ok = False
            
        out.append("YES" if ok else "NO")
        
    sys.stdout.write("\n".join(out) + "\n")

if __name__ == "__main__":
    solve()