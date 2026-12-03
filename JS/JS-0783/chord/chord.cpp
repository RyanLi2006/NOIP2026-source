#include <bits/stdc++.h>
#define int long long
using namespace std;
int lcm(int x,int y)
{
    int f=__gcd(x,y);
    return x*y/f;
}
int p[1000010];
vector<int>prime(1);
int cnt=0;
void init()
{
    for(int i=2;i<=1e6;i++)
    {
        if(p[i]==0)
        {
            prime.push_back(i);
            cnt++;
            for(int j=i;j<=1e6;j+=i)
            {
                p[j]=1;
            }
        }
    }
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin >> c >> T;
    init();
    while(T--)
    {
        int a,b,t;
        cin >> a >> b;
        if(a>b)swap(a,b);
        t=b-a;
        int k=a+t-1;
        if(t!=0)k=k/t;
        else 
        {
            cout << a << endl;
            continue;
        }
        k*=t;
        int op=a;
        int ans=lcm(k,k+t);
        int te=t;
        for(int i=1;i<=cnt;i++)
        {
            if(prime[i]>=a&&te%prime[i]==0)
            {
                op=prime[i];
                break;
            }
            while(te%prime[i]==0&&te/prime[i]>a)
            {
                te/=prime[i];
            }
            if(te/prime[i]<=a)
            {
                break;
            }
        }
        op=te;
        ans=min(ans,lcm(a,a+t));
        if(op>a)ans=min(ans,lcm(op,op+t));
        cout << ans << endl;
    }
    return 0;
}