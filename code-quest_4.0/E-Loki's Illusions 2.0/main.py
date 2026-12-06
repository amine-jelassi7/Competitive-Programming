import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    t = int(input_data[0])
    out = [str(int(input_data[i]) - 1) for i in range(1, t + 1)]
    
    sys.stdout.write("\n".join(out) + "\n")

if __name__ == "__main__":
    solve()