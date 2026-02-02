# dtb = float(input("nhap diem trung binh \n"))
# if(dtb < 0 or dtb > 10):
#     print("dtb ko hop le")
# elif dtb < 5:
#     print("dan da rot mon")
# else:
#     print("dan da pass mon")

# n = int(input("nhap mot so nguyen duong n"))
# if n < 0:
#     print("gia tri khong hop le")
# else:
#     i = 0
#     sum = 0
#     for i in range(n):
#         if i % 4 == 0:
#             print ("ca so chia het cho 4 la %i \n", i)
#             sum+=i
#     print("tong cac so chia het cho 4 la %i \n", sum)

ds = []
n = int(input("nhap sl sinh vien \n"))
for i in range(n):
    ten = input(f"nhap ten sinh vien thu {i}")
    ds.append(ten)
isFound = False
for i in range(len(ds)):
    print("ten nhan vien la %s", i)
    if ds[i].lower() == "mai":
        isFound = True

if(isFound):
    print("mai co trong ds")
else:
    print("mai ko co trong ds")