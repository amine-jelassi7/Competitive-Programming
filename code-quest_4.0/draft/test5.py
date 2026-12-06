

def solve():
    n = int(input())
    n = n**3
    b=0
    a =((n+(b*b))**(0.5))
    while not(a.is_integer()) :
        b+=1
        a =((n+(b*b))**(0.5))

    print(int(a))
    print(b)




def main():
    t = int(input())
    for i in range(t) :
        solve()
    
    


if __name__ =="__main__":
    main()

    