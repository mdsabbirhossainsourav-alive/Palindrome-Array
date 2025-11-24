#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int n;
    cin >> n;
    int a[n];
    for (int i=0; i<n; i++)
    {
        cin >> a[i];
    } 
    bool b = true;
    int left = 0, right = n-1;
    while (left < right)
    {
        if (a[left] != a[right]) 
        {
            b = false;
            break;
        }
        left++;
        right--;
    }
    if (b)
    {
        cout << "YES";
    }
    else 
    {
        cout << "NO";
    }
    return 0;
}
