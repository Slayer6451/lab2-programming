# поиск нод

#вычисление нод
def gcd(a, b):
    while b != 0:
        a, b = b, a % b
    return a

# ввод чисел
num1 = int(input("Введите первое число: "))
num2 = int(input("Введите второе число: "))

result = gcd(num1, num2)
#вывод чисел
print(f"НОД({num1}, {num2}) = {result}") 