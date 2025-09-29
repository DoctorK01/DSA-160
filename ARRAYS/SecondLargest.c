#include <stdio.h>

int main()
{
  int a[] = {12, 35, 1, 10, 34, 1}; // Example: should return 34
  int n = 6;

  if (n < 2)
  { // If array size < 2
    printf("-1\n");
    return 0;
  }

  int max1, max2;

  for (int i = 0; i < n; i++)
  {
    if (a[i] > max1)
    {
      max2 = max1;
      max1 = a[i];
    }
    else if (a[i] > max2 && a[i] != max1)
    {
      max2 = a[i];
    }
  }

  if (max2 == -1)
    printf("-1\n"); // No second largest
  else
    printf("Second Largest Element is %d\n", max2);

  return 0;
}
