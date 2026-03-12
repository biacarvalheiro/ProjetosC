class ExPolimorfismo01:
    def __init__(self, n1=None, n2=None):
        if n1 is None and n2 is None:
            self.n1 = 0
            self.n2 = 0
        elif isinstance(n1, (int, float)) and isinstance(n2, (int, float)):
            self.n1 = n1
            self.n2 = n2
        elif isinstance(n1, str) and isinstance(n2, str):
            try:
                self.n1 = float(n1)
            except ValueError as e:
                self.n1 = 0
                print(f"Erro de conversão: {e}")
            try:
                self.n2 = float(n2)
            except ValueError as e:
                self.n2 = 0
                print(f"Erro de conversão: {e}")
        else:
            self.n1 = 0
            self.n2 = 0

    def cal_media(self):
        return (self.n1 + self.n2) / 2


e0 = ExPolimorfismo01()
print("Media = ",e0.cal_media())
e1 = ExPolimorfismo01(10, 9.5)
print("Media 1 = ",e1.cal_media())
e2 = ExPolimorfismo01("9", "1.5")
print("Media 2 = ",e2.cal_media())
e3 = ExPolimorfismo01("a", "1.5")
print(f"Media 3 = ",e3.cal_media())
'''
if __name__ == "__main__":
    e0 = ExPolimorfismo01()
    print(f"Media 0 = {e0.cal_media()}")
    e1 = ExPolimorfismo01(10, 9.5)
    print(f"Media 1 = {e1.cal_media()}")
    e2 = ExPolimorfismo01("9", "1.5")
    print(f"Media 2 = {e2.cal_media()}")
    e3 = ExPolimorfismo01("a", "1.5")
    print(f"Media 3 = {e3.cal_media()}")
'''