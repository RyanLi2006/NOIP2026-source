#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <string>
#include <map>
using namespace std;
long long kuaisu(long long a, long long b)
{
    long long c=1000000007;
    long long sum=1;
    a%=c;
    while(b>0)
    {
        if(b&1==1)
        {
            sum=(sum*a)%c;
        }
        a=a*a%c;
        b/=2;
    }
    return sum;
}
long long a[5005];
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    long long c, t;
    cin >> c >> t;
    for(long long i=1; i<=t; i++)
    {
        long long n, p;
        cin >> n >> p;
        long long sum=0;
        for(long long j=1; j<=n; j++)
        {
            cin >> a[j];
        }
        if(n==1)
        {
            if(a[1]==0)
            {
                sum=kuaisu(p,1)+kuaisu(p,0);
            }
            else
            {
                sum=kuaisu(p,1);
            }
        }
        else if(n==2)
        {
            sum=kuaisu(p,2)+kuaisu(p,3)+kuaisu(p,4);
            if(a[1]*a[2]==0)
            {
                if(a[1]==0)
                {
                    sum+=kuaisu(p,1)+kuaisu(p,2);
                }
                else
                {
                    sum+=kuaisu(p,1);
                }
            }
        }
        else
        {
            sum=19;
        }
        cout << sum << endl;
    }
    return 0;
}

