import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    t = int(input_data[0])
    out = []
    
    for i in range(1, t + 1):
        n = int(input_data[i])
        a = n * (n + 1) // 2
        b = n * (n - 1) // 2
        out.append(f"{a} {b}")
        
    sys.stdout.write("\n".join(out) + "\n")

if __name__ == "__main__":
    solve()