# Читает URL из файла и выводит уникальные домены
with open("lab10_3.txt", "r", encoding="utf-8") as file:
    domains = set() # список с уникальными доменами
    for line in file:
        url = line.strip()
        if "://" not in url:
            continue  # строка не URL — пропускаем
        rest = url.split("://", 1)[1]
        domains.add(rest.split("/")[0])

print("Уникальные домены:")
for domain in sorted(domains):
    print(domain)
print("Количество:", len(domains))
