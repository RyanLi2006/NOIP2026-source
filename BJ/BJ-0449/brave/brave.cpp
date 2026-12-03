#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <string>
#include <map>
using namespace std;
long long a[200005];//第几个的攻击力
long long a1[200005];//第几个的位置
map<long long, long long> x;//某位置的攻击力
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    long long c, t;
    cin >> c >> t;
    for(long long i=1; i<=t; i++)
    {
        long long n, q;
        cin >> n >> q;
        for(long long j=1; j<=n; j++)
        {
            cin >> a[j];
        }
        for(long long j=1; j<=n; j++)
        {
            cin >> a1[j];
        }
        for(long long j=1; j<=q; j++)
        {
            for(long long s=1; s<=n; s++)
            {
                x[a1[s]]=a[s];
            }
            int f=1;//方向
            long long b, y, r;
            cin >> b >> y >> r;
            int bai=0;//失败次数
            while(r>0)
            {
                r--;
                y+=f;
                if(x[y]==0)
                    continue;
                if(b>=x[y])
                {
                    bai=0;
                    b+=x[y];
                    x[y]=0;
                }
                else
                {
                    bai++;
                    f*=-1;
                }
                if(bai==2)
                {
                    break;
                }
            }
            cout << b << " ";
        }
        for(long long s=1; s<=n; s++)
        {
            x[a1[s]]=0;
        }
        memset(a, 0, sizeof(a));
        memset(a1, 0, sizeof(a1));
        cout << endl;
    }
    return 0;
}

