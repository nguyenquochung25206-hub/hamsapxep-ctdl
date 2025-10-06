#pragma once
// ham minh hoa cho thuc toan chon truc tiep
void SelectionSort(int a[], int n) {
    int min; // min dung de luu chi so cua phan tu nho nhat
    for (int i = 0; i < n - 1; i++) {
        min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min]) {
                min = j;
            }
        }
        if (min != i) {
            int temp = a[i]; // doi cho a[i] va a[min]
            a[i] = a[min];
            a[min] = temp;
        }
    }
}
// minh hoa giai thuat sap xep doi cho truc tiep INTERCHANGE SORT
void INTERCHANGE_SORT(int a[], int n) {
    int i, j;
    for (int i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[i]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}
// CHÈN TRỰC TIẾP – INSERTION SORT
void INSERTION_SORT(int a[], int n) {
    int pos, i, x;
    for (i = 1; i < n; i++) {
        x = a[i]; pos = i - 1;
        while (pos >= 0 && a[pos] > x) {
            a[pos + 1] = a[pos]; pos--;
        }
        a[pos + 1] = x;
    }

}
// SẮP XẾP NỔI BỌT – BUBBLE SORT
void BUBBLE_SORT(int a[], int n) {
    int i, j;
    for (int i = 0; i < n - 1; i++) {
        for (j = n - 1; j > i; j--) {
            if (a[j] < a[j - 1]) {
                int temp = a[j];
                a[j] = a[j - 1];
                a[j - 1] = temp;
            }
        }
    }
}
// SẮP XẾP NHANH – QUICK SORT
void QUICK_SORT(int a[], int left, int right) {
    int i, j, x, t;
    x = a[left + right / 2]; // chon phan tu o giua lam chot
    i = left, j = right;
    do {
        while (a[i] < x) i++;
        while (a[j] > x) j--;
        if (i <= j) { t = a[i]; a[i] = a[j]; a[j] = t; i++; j--; }
    } while (i < j);
    if (left < j)  
        QUICK_SORT(a, left, j);
    if (i < right) 
        QUICK_SORT(a, i, right);
}
// SẮP XẾP VUN ĐỐNG – HEAP SORT
void HEAP_SORT (){}