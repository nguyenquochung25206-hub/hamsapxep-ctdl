
#include<iostream>
#include"hamThucToanSapXep.h"
using namespace std;

int main() {
    int n;
    cout << " nhap vao so luong phan tu cua mang:";
    cin >> n;
    int* a = new int[n];
    cout << "nhap vao cac phan tu cua mang:";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    // ham minh hoa cho thuc toan chon truc tiep
    SelectionSort(a, n);
    cout << "mang sau khi sap xep SelectionSort la:";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    // minh hoa giai thuat sap xep doi cho truc tiep INTERCHANGE SORT
    INTERCHANGE_SORT(a, n);
    cout << "mang sau khi sap xep INTERCHANGE_SORT la:";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    // SẮP XẾP NỔI BỌT – BUBBLE SORT

    BUBBLE_SORT(a, n);
    cout << "mang sau khi sap xep BUBBLE_SORT la: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    QUICK_SORT(a, 0, n - 1);
    cout << "mang sau khi sap xep QUICK_SORT la: ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    INSERTION_SORT(a, n);
    cout << "mang sau khi sap xep INSERTION_SORT: la ";
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
    delete[] a;
    return 0;
};
