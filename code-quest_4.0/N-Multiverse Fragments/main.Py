import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return
    
    n = int(input_data[0])
    strings = input_data[1:n + 1]
    strings.sort(key=len)
    
    for i in range(n - 1):
        if strings[i] not in strings[i + 1]:
            print("NO")
            return
            
    sys.stdout.write("YES\n" + "\n".join(strings) + "\n")

if __name__ == "__main__":
    solve()