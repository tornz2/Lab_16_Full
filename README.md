# Лабораторная работа №16
---

## 1. Вариант

**Вариант 5**

---

## 2. Условие задачи

![Условие задачи](source/LAB1.png)
![Условие задачи](source/LAB2.png)
---

## 3. Блок-схема

* **Блок-схема Main:**
  <p align="center">
  <img src="source/Lab_16.drawio.svg" alt="Main:" width="400">
</p>

---

## 4. Реализация программы

```c
#include <stdio.h>
#include <stdlib.h>

int main() {
    int na = 10 + rand() % 41, nb = 10 + rand() % 41, nc = 10 + rand() % 41;
    double a[50], b[50], c[50], d[55];
    int i, k = 0, minus = -1, take_a;

    for (i = 0; i < na; i++) {
        a[i] = (double)(rand() % 21 - 10);
    }
    for (i = 0; i < nb; i++) {
        b[i] = (double)(rand() % 21 - 10);
    }
    for (i = 0; i < nc; i++) {
        c[i] = (double)(rand() % 21 - 10);
    }

    for (i = 0; i < nb; i++) {
        if (b[i] < 0) {
            minus = i;
        }
    }

    if (minus != -1) {
        for (i = minus + 1; i < nb; i++) {
            d[k] = b[i];
            k++;
        }
    }

    take_a = na < 5 ? na : 5;
    for (i = 0; i < take_a; i++) {
        d[k] = a[i];
        k++;
    }

    printf("a: ");
    for (i = 0; i < na; i++) printf("%.1f ", a[i]);
    printf("\nb: ");
    for (i = 0; i < nb; i++) printf("%.1f ", b[i]);
    printf("\nc: ");
    for (i = 0; i < nc; i++) printf("%.1f ", c[i]);
    printf("\nd: ");
    for (i = 0; i < k; i++) printf("%.1f ", d[i]);
    printf("\n");

    return 0;
}
```

---

## 5. Результат работы программы

**Консольный вывод:**

***Вывод 1:***
```text
a: 9.0 7.0 6.0 2.0 -10.0 9.0 10.0 4.0 -5.0 3.0 
b: -4.0 -3.0 -2.0 3.0 4.0 8.0 8.0 -1.0 -1.0 7.0 -4.0 9.0 3.0 2.0 -5.0 10.0 -2.0 -2.0 2.0 -2.0 -1.0 -10.0 -6.0 -5.0 -3.0 -6.0 -7.0 
c: 7.0 8.0 1.0 -1.0 2.0 -8.0 -10.0 -6.0 -2.0 -9.0 1.0 -2.0 -3.0 8.0 -7.0 -3.0 -2.0 8.0 9.0 -9.0 0.0 1.0 4.0 5.0 5.0 3.0 0.0 7.0 -3.0 0.0 
d: 9.0 7.0 6.0 2.0 -10.0 
```
---

## 6. Информация о разработчике

*Бурыкин Александр бТИИ-262*
