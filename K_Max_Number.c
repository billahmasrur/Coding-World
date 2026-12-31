// 1. WITH RETURNING
#include <stdio.h>
long long int max_max(long long int ar[], int n, int i)
{
    if (i == n - 1)
        return ar[i];
    long long int mx = max_max(ar, n, i + 1);
    // if (ar[i] > mx)
    //     return ar[i];
    // else
    //     return mx;
    return ar[i] > mx ? ar[i] : mx;
}
int main()
{
    int n;
    scanf("%d", &n);
    long long int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%lld", &ar[i]);
    printf("%lld", max_max(ar, n, 0));
    return 0;
}
// 2. WITHOUT RETURNING
//  #include <stdio.h>
//  #include <limits.h>
//  long long int max = LLONG_MIN;
//  void max_max(long long int ar[], int n, int i)
//  {
//      if (i == n)
//          return;
//      if (ar[i] > max)
//          max = ar[i];
//      max_max(ar, n, i + 1);
//  }
//  int main()
//  {
//      int n;
//      scanf("%d", &n);
//      long long int ar[n];
//      for (int i = 0; i < n; i++)
//          scanf("%lld", &ar[i]);
//      max_max(ar, n, 0);
//      printf("%lld", max);
//      return 0;
//  }
