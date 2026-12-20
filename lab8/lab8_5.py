"""
lab8_5.py
Рекурсивный обход бинарного дерева (симуляция на списках).
Узел: [значение, левое поддерево, правое поддерево], пустое поддерево — None.
"""

# ====== Рекурсивные обходы ======


def preorder(tree):
    """Pre-order (прямой): корень -> левое -> правое"""
    if tree is None:
        return []
    value, left, right = tree
    return [value] + preorder(left) + preorder(right)


def inorder(tree):
    """In-order (центровой): левое -> корень -> правое"""
    if tree is None:
        return []
    value, left, right = tree
    return inorder(left) + [value] + inorder(right)


def postorder(tree):
    """Post-order (обратный): левое -> правое -> корень"""
    if tree is None:
        return []
    value, left, right = tree
    return postorder(left) + postorder(right) + [value]


# ====== Дополнительные рекурсивные функции ======


def count_nodes(tree):
    """Количество узлов"""
    if tree is None:
        return 0
    _, left, right = tree
    return 1 + count_nodes(left) + count_nodes(right)


def sum_tree(tree):
    """Сумма значений"""
    if tree is None:
        return 0
    value, left, right = tree
    return value + sum_tree(left) + sum_tree(right)


def tree_height(tree):
    """Высота дерева"""
    if tree is None:
        return 0
    _, left, right = tree
    return 1 + max(tree_height(left), tree_height(right))


def max_value(tree):
    """Максимальное значение"""
    if tree is None:
        return float("-inf")
    value, left, right = tree
    return max(value, max_value(left), max_value(right))


def find(tree, target):
    """Поиск значения в дереве"""
    if tree is None:
        return False
    value, left, right = tree
    if value == target:
        return True
    return find(left, target) or find(right, target)


def print_tree(tree, indent="", last=True):
    """Визуализация дерева отступами"""
    if tree is None:
        print(indent + ("└── " if last else "├── ") + "∅")
        return
    value, left, right = tree
    print(indent + ("└── " if last else "├── ") + str(value))
    indent += "    " if last else "│   "
    print_tree(left, indent, last=False)
    print_tree(right, indent, last=True)


# ====== Безопасный ввод ======


def read_int(prompt):
    """Ввод целого числа с проверкой"""
    while True:
        s = input(prompt).strip()
        try:
            return int(s)
        except ValueError:
            print("  Ошибка! Ожидается целое число. Повторите ввод.")


def read_choice(prompt, options):
    """Ввод выбора из списка допустимых вариантов"""
    while True:
        s = input(prompt).strip().lower()
        if s in options:
            return s
        print(f"  Неверный выбор. Допустимые значения: {', '.join(options)}")


# ====== Интерактивное построение дерева ======


def build_tree_interactive(prompt="Корень"):
    """Рекурсивный опрос пользователя: значение узла, затем левая и правая ветви"""
    print(f"\n--- {prompt} ---")
    raw = input("  Значение (Enter = пусто): ").strip()
    if raw == "":
        return None
    try:
        value = int(raw)
    except ValueError:
        print("  Нужно целое число! Ветвь считается пустой.")
        return None

    print(f"  Левая ветвь от узла [{value}]:")
    left = build_tree_interactive(f"{prompt} -> лево")
    print(f"  Правая ветвь от узла [{value}]:")
    right = build_tree_interactive(f"{prompt} -> право")
    return [value, left, right]


# ====== Главная функция ======


def main():
    print("=" * 55)
    print("  Рекурсивный обход бинарного дерева (на списках)")
    print("=" * 55)

    # Единственный готовый пример дерева
    example_tree = [
        1,
        [2, [4, None, None], [5, None, None]],
        [3, None, [6, None, None]],
    ]

    print("\nДоступные действия:")
    print("  1. Готовое дерево (узлы 1..6)")
    print("  2. Построить своё дерево")
    print("  0. Выход")

    choice = read_choice("\nВыберите действие: ", ["0", "1", "2"])

    if choice == "0":
        print("Пока!")
        return

    if choice == "2":
        tree = build_tree_interactive("Корень дерева")
    else:
        tree = example_tree

    if tree is None:
        print("\nДерево пустое — нечего обходить.")
        return

    print("\nСтруктура дерева:")
    print_tree(tree)
    print("\nСтатистика:")
    print(f"   Узлов:    {count_nodes(tree)}")
    print(f"   Высота:   {tree_height(tree)}")
    print(f"   Сумма:    {sum_tree(tree)}")
    print(f"   Максимум: {max_value(tree)}")

    print("\nВыберите обход:")
    print("  p — Pre-order  (прямой:      корень -> левое -> правое)")
    print("  i — In-order   (центровой:   левое -> корень -> правое)")
    print("  o — Post-order (обратный:    левое -> правое -> корень)")
    print("  a — Все три сразу")

    traversal = read_choice("Ваш выбор: ", ["p", "i", "o", "a"])

    if traversal in ("p", "a"):
        print(f"\n   Pre-order  : {preorder(tree)}")
    if traversal in ("i", "a"):
        print(f"   In-order   : {inorder(tree)}")
    if traversal in ("o", "a"):
        print(f"   Post-order : {postorder(tree)}")

    print()
    ask = read_choice("Поиск значения в дереве? (y/n): ", ["y", "n"])
    if ask == "y":
        target = read_int("  Введите искомое число: ")
        found = find(tree, target)
        print(f"   Результат: {'найдено' if found else 'не найдено'}")

    print("\nГотово!")


if __name__ == "__main__":
    main()
