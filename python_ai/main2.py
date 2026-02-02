def xinchao():
    print("xin chao")

def xinchao(ten):
    print("xin chao ban ", ten)

def isChan(n):
    if n % 2 == 0:
        return True
    else:
        return False
'''
cho day so tu 5->100.
1. chan le
1. cac so chia cho 3 and 5 -> tinh tbc cua 3 va 5
2. in ra cac so chinh phuong
3. in ra cac so nguyen to
4. tinh tong ca so nguyen to cua day
5. in ra cac so hoan thien 
6.tinh tbc cac so hoan thien
'''
def isLe(n):
    if n % 2 != 0:
       return True
    else:
       return False
for i in range (5,100):
    if isLe(i):
        print("so le la", i)
def chia_het3_va5(n):
    if n%3==0 and n%5==0:
        return True
    else:
        return False
tong = 0
dem = 0
for i in range (5,101):
    if chia_het3_va5(i):
        print("So chia het cho 3 va 5 la:",i)
        tong = tong + i
        dem = dem +1
print("trung binh cong",tong/dem)
        
import math
def kt_chinh_phuong(n):
        can = math.isqrt(n)
        return can*can == n
for i in range(5,101):
    if kt_chinh_phuong(i):
        print("So chinh phuong la:",i)
def so_nguyen_to(n):
    if n == 0 or n == 1:
        return False
    elif n == 2:
        return True
    else:
        for i in range (3, n-1):
            if n % i == 0:
                return False
        return True
for i in range (5, 105):
        if so_nguyen_to(i):
            print("Số nguyên tố là: ", i)
