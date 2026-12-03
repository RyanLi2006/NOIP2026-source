#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int a[1000];

int main()
{
    //freopen(".in","r",stdin);freopen(".out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    for(int i = 1 ; i <= 100 ; i++)
    {
        a[i] = i;
    }
    a[49]=50;
    int id = lower_bound(a+1,a+101,50)-a;
    cout << id;
    return 0;
}
