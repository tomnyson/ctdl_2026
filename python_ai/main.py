# dsdiem1 = (5,6,7,8.5, 9)
# dsdiem2 = (1,2,7,4, 9)

# dulieu1 = {5,6,6,8.5, 9}
# dulieu2 = {1,2,7,6, 9}
# print(dulieu1.difference(dulieu2) )
# dsdiem[0] = 4
#|, &, -
# print(type(dsdiem))
# print(dsdiem[2])
# print(dsdiem[0:2])
'''
Docstring for python_ai.main
{
  "mssv": "SV001",
  "name": "Nguyen Van A",
  "class": "K20",
  "scores": {"python": 8.5, "excel": 7.0, "web": 9.0}
}

'''
dssv = [{
    'mssv': 'PK04722',
    'name': 'Nguyen Xuan Truong',
    'class': 'k21',
    'diem_tb': 5.0,
}]
def them_sv(mssv, name,lop , diem_tb):
    dssv.append({
    'mssv': mssv,
    'name': name,
    'class': lop,
    'diem_tb': diem_tb,
    })

def thong_tin_sv(dssv):
    for i in range(len(dssv)):
        print("thong tin sinh vien")
        print("mssv", dssv[i]['mssv'])
        print("name", dssv[i]['name'])
        print("class", dssv[i]['class'])
        print("diem_tb", dssv[i]['diem_tb'])





them_sv('PK04728','Nguyen van a','K21',7)
thong_tin_sv(dssv)