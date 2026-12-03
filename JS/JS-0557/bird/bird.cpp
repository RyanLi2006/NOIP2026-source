#include <iostream>
using namespace std;
int a[5005];
int main()
{
    int c,t;
    cin >> c >> t;
    while (t--)
    {
        int n,p;
        cin >> n >> p;
        for (int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
    }
    return 0;
}
