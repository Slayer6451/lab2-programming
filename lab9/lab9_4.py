"""Лабораторная работа №9, вариант 6. Менеджер задач.

Задачи посвящены теме «История развития ЭВМ: от ламповых гигантов
до современных процессоров». Статус True означает «выполнено».
"""

# Начальный словарь: название задачи -> статус выполнения
tasks: dict[str, bool] = {
    "Изучить ламповые ЭВМ и ЭНИАК": True,
    "Подготовить раздел о транзисторах": True,
    "Найти материал об интегральных схемах": False,
    "Собрать данные об Intel 4004": False,
    "Сравнить Intel 4004 и Apple M2": False,
    "Оформить слайды презентации": False,
}


def read_int(prompt: str) -> int:
    """Считывает целое число, повторяя ввод при ошибке."""
    while True:
        try:
            return int(input(prompt))
        except ValueError:
            print("Ошибка: введите целое число.")


def show_all(tasks: dict[str, bool]) -> None:
    """Выводит все задачи с их статусами."""
    print("\nВсе задачи:")
    for name, done in tasks.items():
        status = "выполнено" if done else "не выполнено"
        print(f"  [{status}] {name}")


def pending_tasks(tasks: dict[str, bool]) -> list[str]:
    """Возвращает названия невыполненных задач (list comprehension)."""
    return [name for name, done in tasks.items() if not done]


def show_pending(tasks: dict[str, bool]) -> None:
    """Выводит только невыполненные задачи."""
    pending = pending_tasks(tasks)
    print("\nНевыполненные задачи:")
    if not pending:
        print("  таких задач нет")
    for number, name in enumerate(pending, start=1):
        print(f"  {number}. {name}")


def add_task(tasks: dict[str, bool]) -> None:
    """Добавляет новую задачу со статусом «не выполнено»."""
    name = input("Название задачи: ").strip()
    if not name:
        print("Ошибка: название не может быть пустым.")
    elif name in tasks:
        print("Такая задача уже есть.")
    else:
        tasks[name] = False
        print(f"Задача «{name}» добавлена.")


def complete_task(tasks: dict[str, bool]) -> None:
    """Отмечает задачу выполненной."""
    name = input("Название выполненной задачи: ").strip()
    if name not in tasks:
        print("Задача не найдена.")
    elif tasks[name]:
        print("Эта задача уже выполнена.")
    else:
        tasks[name] = True
        print(f"Задача «{name}» отмечена выполненной.")


def delete_task(tasks: dict[str, bool]) -> None:
    """Удаляет задачу из словаря."""
    name = input("Название задачи для удаления: ").strip()
    if tasks.pop(name, None) is None:
        print("Задача не найдена.")
    else:
        print(f"Задача «{name}» удалена.")


def main() -> None:
    """Главный цикл меню."""
    while True:
        print(
            "\nМенеджер задач\n"
            "1 - показать все задачи\n"
            "2 - добавить задачу\n"
            "3 - отметить задачу выполненной\n"
            "4 - удалить задачу\n"
            "5 - показать невыполненные задачи\n"
            "0 - выход"
        )
        choice = read_int("Выбор: ")
        if choice == 1:
            show_all(tasks)
        elif choice == 2:
            add_task(tasks)
        elif choice == 3:
            complete_task(tasks)
        elif choice == 4:
            delete_task(tasks)
        elif choice == 5:
            show_pending(tasks)
        elif choice == 0:
            print("Работа завершена.")
            break
        else:
            print("Ошибка: нет такого пункта меню.")


if __name__ == "__main__":
    main()
