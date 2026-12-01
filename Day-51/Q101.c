/*
Day 51 - Q101 (Logic Enhancers)

Write a Program to take a sorted array (nums[]) and an integer (target) as inputs.
The elements in the sorted array might be repeated. Print the first and last
occurrence indices of target. Print -1, -1 if target is not present.

Sample:
nums = [5,7,7,8,8,10], target = 8
Output: 3,4

nums = [5,7,7,8,8,10], target = 6
Output: -1,-1

Follow-up: Can you do it in O(log n) time complexity?
*/
#include <stdio.h>

#define MAX_SIZE 100000

int firstOccurrence(const int nums[], int n, int target) {
    int left = 0, right = n - 1, answer = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            answer = mid;
            right = mid - 1;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return answer;
}

int lastOccurrence(const int nums[], int n, int target) {
    int left = 0, right = n - 1, answer = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (nums[mid] == target) {
            answer = mid;
            left = mid + 1;
        } else if (nums[mid] < target) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    return answer;
}

int main(void) {
    int nums[MAX_SIZE];
    int n, target;

    /*
       Input format:
       n
       sorted array elements
       target

       Example:
       6
       5 7 7 8 8 10
       8
    */
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE) {
        return 0;
    }

    for (int i = 0; i < n; i++) {
        if (scanf("%d", &nums[i]) != 1) {
            return 0;
        }
    }

    if (scanf("%d", &target) != 1) {
        return 0;
    }

    int first = firstOccurrence(nums, n, target);
    int last = lastOccurrence(nums, n, target);

    if (first == -1) {
        printf("-1,-1\n");
    } else {
        printf("%d,%d\n", first, last);
    }

    return 0;
}
