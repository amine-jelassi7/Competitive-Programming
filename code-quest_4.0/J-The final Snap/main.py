import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    n = int(input_data[0])
    ans = 0
    while n > 0:
        ans += n % 3
        n //= 3
        
    print(ans)

if __name__ == "__main__":
    solve()