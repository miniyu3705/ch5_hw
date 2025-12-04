#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int binarySearch(int array[], int left, int right, int key) {
    if (left > right) {
        return -1;    
    }

    int mid = (left + right) / 2;

    if (array[mid] == key) {
        return mid;  
    }
    else if (key < array[mid]) {
        return binarySearch(array, left, mid - 1, key);  
    }
    else {
        return binarySearch(array, mid + 1, right, key); 
    }
}

int main() {
    int array[] = { 2, 5, 7, 12, 18, 21, 34, 50, 67, 89 };
    int size = sizeof(array) / sizeof(array[0]);
    int key;

    printf("請輸入要搜尋的數字：");
    scanf("%d", &key);

    int result = binarySearch(array, 0, size - 1, key);

    if (result != -1) {
        printf("找到 %d ，其陣列下標為：%d\n", key, result);
    }
    else {
        printf("找不到 %d。\n", key);
    }

    return 0;
}
