#include <stdio.h>
#include <limits.h>
Void printSubarray(int arr[], int start, int end) {
Printf(“{ “);
For (int i = start; i <= end; i++) {
Printf(“%d “, arr[i]);
}
Printf(“}”);
}
Int max(int a, int b) {
Return (a > b) ? a : b;
}

Int max_of_three(int a, int b, int c) {
Return max(max(a, b), c);
}

Int maxCrossingSum(int arr[], int low, int mid, int high) {
Int sum = 0;
Int left_sum = INT_MIN;
For (int i = mid; i >= low; i--) {
Sum = sum + arr[i];
If (sum > left_sum) {
Left_sum = sum;
}
}

Sum = 0;
Int right_sum = INT_MIN;
For (int i = mid + 1; i <= high; i++) {
Sum = sum + arr[i];
If (sum > right_sum) {
Right_sum = sum;
}
}

Return max_of_three(left_sum + right_sum, left_sum,
right_sum);
}

Int maxSumRecursive(int arr[], int low, int high) {
If (low == high) {
Printf(“Individual element found: %d\n”, arr[low]);
Return arr[low];
}

Int mid = low + (high – low) / 2;

Printf(“\n--- Dividing array segment “);
printSubarray(arr, low, high);
printf(“ ---\n”);
printf(“First subarray: “);
printSubarray(arr, low, mid);
printf(“\nSecond subarray: “);
printSubarray(arr, mid + 1, high);
printf(“\n”);

int left_max_sum = maxSumRecursive(arr, low, mid);
int right_max_sum = maxSumRecursive(arr, mid + 1, high);

int cross_max_sum = maxCrossingSum(arr, low, mid, high);

printf(“\n--- Applying Concept for segment “);

printSubarray(arr, low, high);
printf(“ ---\n”);
printf(“Max sum in left half: %d\n”, left_max_sum);
printf(“Max sum in right half: %d\n”, right_max_sum);
printf(“Max sum for crossing subarray: %d\n”, cross_max_sum);

int result = max_of_three(left_max_sum, right_max_sum,
cross_max_sum);
printf(“=> Maximum of (%d, %d, %d) is %d\n”, left_max_sum,
right_max_sum, cross_max_sum, result);

return result;
}

Int main() {

Int originalArray[] = {1, 2, 3, 4, 5, 6, 7};
Int size = sizeof(originalArray) / sizeof(originalArray[0]);

Printf(“Applying Maximum Sum Subarray using Divide and
Conquer:\n”);
Printf(“Original Array: “);
printSubarray(originalArray, 0, size – 1);

printf(“\n”);

int maxSum = maxSumRecursive(originalArray, 0, size – 1);

printf(“\n------------------------------------------------\n”);
printf(“Final Maximum Sum of a Contiguous Subarray is: %d\n”,
maxSum);
printf(“------------------------------------------------\n”);

return 0;
}
