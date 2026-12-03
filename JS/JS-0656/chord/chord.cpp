#include<bits/stdc++.h>
using namespace std;
int c,t,cnt;
long long a,b,p[100005];
void dofirst()
{
    bool vis[100005];
    memset(vis,0,sizeof(vis));
    for(int i=2;i<=1e5;i++)
    {
        if(!vis[i])
        {
            p[++cnt]=i;
        }
        for(int j=1;j<=cnt&&1ll*p[j]*i<=1e5;j++)
        {
            vis[p[j]*i]=1;
            if(i%p[j]==0)
            {
                break;
            }
        }
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    dofirst();
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> a >> b;
        if(b>a)
        {
            swap(a,b);
        }
        if(a%b==0)
        {
            cout << a << '\n';
        }
        else if(abs(a-b)==1)
        {
            cout << a/__gcd(a,b)*b << '\n';
        }
        else
        {
            long long deg=abs(a-b);
            if(deg==0)
            {
                cout << a << '\n';
            }
            else
            {
                if(a%deg==0)
                {
                    cout << a/__gcd(a,b)*b << '\n';
                }
                else
                {
                    if(deg>b)
                    {
                        for(int i=1;i<=cnt;i++)
                        {
                            while(deg%p[i]==0&&deg/p[i]>=b)
                            {
                                deg/=p[i];
                            }
                        }
                    }
                    long long x=deg-b%deg;
                    cout << (a+x)/__gcd(a+x,b+x)*(b+x) << '\n';
                }
            }
        }
    }
    return 0;
}
