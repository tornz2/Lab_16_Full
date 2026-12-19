#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <locale.h>

double* def_1(double *lst, int size) {
    int i;
    for (i = 0; i < size; i++) {
        lst[i] = sin(i * 0.5) * 10.0;
    }
    return lst;
}

double* def_2(double *lst, int size) {
    double *res;
    int i;
    res = (double*)malloc(size * sizeof(double));
    if (res == NULL) {
        puts("error");
        return NULL;
    }
    for (i = 0; i < size; i++) {
        res[i] = lst[i] * lst[i] - 1.0;
    }
    return res;
}

int def_3(double *lst, int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%8.2f", lst[i]);
    }
    printf("\n");
    return i;
}


double* def_4(double *ptr_array, int size) {
    int i;
    for (i = 0; i < size; i++) {
        ptr_array[i] = (double)rand() / RAND_MAX * 2.0 - 1.0;
    }
    return ptr_array;
}

int def_5(double *ptr_array, int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%8.3f", ptr_array[i]);
    }
    printf("\n");
    return i;
}

int def_6(double *ptr_arr, int size, int k) {
    int i;
    for (i = k; i < size - 1; i++) {
        ptr_arr[i] = ptr_arr[i + 1];
    }
    return size - 1;
}

double* def_7(double *ptr_arr, int *size, int index, double num) {
    int size_n = *size + 1;
    int i;
    double *ptr_arr_n = (double*)realloc(ptr_arr, size_n * sizeof(double));
    if (ptr_arr_n == NULL) {
        return ptr_arr;
    }
    ptr_arr = ptr_arr_n;
    for (i = size_n - 1; i > index + 1; i--) {
        ptr_arr[i] = ptr_arr[i - 1];
    }
    ptr_arr[index + 1] = num;
    *size = size_n;
    return ptr_arr;
}

int def_4_1() {
    double *arr;
    int size, k, pos;

    printf("Скока: ");
    scanf("%d", &size);

    arr = (double*)malloc(size * sizeof(double));

    def_4(arr, size);
    printf("Был:\n");
    def_5(arr, size);

    printf("0-%d: ", size - 1);
    scanf("%d", &k);
    if (k >= 0 && k < size) {
        size = def_6(arr, size, k);
    }
    printf("Стал:\n");
    def_5(arr, size);

    pos = rand() % size;
    arr = def_7(arr, &size, pos, -999.0);
    printf("После вставки -999 после %d:\n", pos);
    def_5(arr, size);

    return 0;
}

int main() {
    setlocale(LC_ALL, ".UTF8");

    double *lst;
    double *new_lst;
    int size;

    printf("Скока ");
    scanf("%d", &size);

    lst = (double*)malloc(size * sizeof(double));
    if (lst == NULL) {
        puts("No");
        return -1;
    }

    def_1(lst, size);
    new_lst = def_2(lst, size);
    if (new_lst == NULL) {
        return -1;
    }

    printf("Был:\n");
    def_3(lst, size);

    printf("Стал:\n");
    def_3(new_lst, size);

    def_4_1();

    return 0;
}





