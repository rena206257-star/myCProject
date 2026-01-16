#include <stdio.h>

int main(){

int sum = 0;
int arr[] = {2, 7, 8, 9, 3, 2};
int size = sizeof(arr)/ sizeof(arr[0]);

for(int i = 0; i < size; i++){
sum = sum + arr[i];
}

printf("The sum of the array is: %d\n", sum);
return 0;
}
