# Генератор чётных чисел из диапазона [start, stop] включительно
def even_numbers(start, stop):
    if start % 2 != 0:      # встаём на первое чётное число
        start += 1
    while start <= stop:
        yield start
        start += 2          # шаг 2 — дальше идут только чётные


# Ввод целого числа с проверкой корректности
def read_int(prompt):
    while True:
        try:
            return int(input(prompt))
        except ValueError:
            print("Ошибка! Введите целое число.")


start = read_int("Начало диапазона: ")
stop = read_int("Конец диапазона: ")
print("все четные числа в диапазоне:")
for n in even_numbers(start, stop):
    print(n, end=" ")
print()
# сдача работы