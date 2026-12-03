#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <string>
#include <map>
using namespace std;
long long sum=1;
long long a, b;
void zhao(long long a, long long b, long long z1)
{
    long long d=min(a, b)/2;
    for(long long s=z1; s<=d; s++)
    {
        if(a%s==0&&b%s==0)
        {
            sum*=s;
            a/=s;
            b/=s;
            zhao(a, b, s);
            break;
        }

    }
    return ;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    long long c, t;
    cin >> c >> t;
    for(int i=1; i<=t; i++)
    {
        sum=1;
        cin >> a >> b;
        if(a*b==0)
        {
            a++;
            b++;
        }
        long long xiao=min(a, b);
        long long da=max(a, b);
        long long cha=da-xiao;
        if((a%b==0||b%a==0))
        {
            cout << da << endl;
            continue;
        }
        if(a==b)
        {
            cout << a << endl;
            continue;
        }
        long long ans=0;
        if(cha>=xiao)
        {
            ans=2*cha;
        }
        long long x=xiao, y=da;
        for(long long j=a+1; j<=cha; j++)
        {
            x=j;
            y=j+cha;
            if(y%x==0)
            {
                long long ans1=y;
                if(ans1<ans||ans==0)
                {
                    ans=ans1;
                    break;
                }
            }
            if(y>ans)
            {
                break;
            }
        }
        if(ans!=0)
        {
            cout << ans << endl;
            continue;
        }
        if(a<100000000&&b<100000000)
            zhao(a, b, 2);
        cout << a*b/sum << endl;
    }
    return 0;
}
