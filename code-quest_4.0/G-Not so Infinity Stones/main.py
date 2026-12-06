import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    n = int(input_data[0])
    print("Thanos" if n % 10 == 0 else "Iron Man")

if __name__ == "__main__":
    solve()