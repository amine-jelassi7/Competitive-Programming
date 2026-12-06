import sys

def solve():
    input_data = sys.stdin.read().splitlines()
    if not input_data:
        return
    
    n = int(input_data[0])
    for i in range(1, n + 1):
        s = input_data[i]
        print(s[0].upper() + s[1:])

if __name__ == "__main__":
    solve()