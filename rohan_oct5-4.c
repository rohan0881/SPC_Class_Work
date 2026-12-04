#include <stdio.h>
int main()
{
    // reverse an array
    int n;
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int first_number = 0;
    int last_number = 0;
    for (int i = 0; i < n / 2; i++)
    {
        first_number = arr[i];
        last_number = arr[n - i - 1];
        arr[i] = last_number;
        arr[n - i - 1] = first_number;
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d", arr[i]);
    }
}