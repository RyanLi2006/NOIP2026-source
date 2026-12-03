#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll x,ll y) 
{
    if(y == 0)return x;
    return gcd(y,x%y);
}
ll lcm(ll x,ll y)
{
    return y/gcd(x,y)*x;
}
ll p[50],e[50];int cnt;
ll u[50];
ll c;ll a,b;
ll ans = 2e18;
void dfs(int f)
{
    if(f == cnt+1)
    {
        ll y = 1;
        for(int i = 1;i<=cnt;i++)y*=pow(p[i],u[i]);
        // cout << y << endl;
        if(y>=b&&y<=ans)
        {
            // cout << c<< endl;
            // cout << y  << " " << lcm(y,y+c) << endl;
            ans = min(ans,lcm(y,y+c));
        }
        
        return;
    }
    for(int i = 0;i<=2*e[f];i++)
    {
        u[f] = i;
        dfs(f+1);
        u[f] = 0;
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int C,t;
    cin  >> C >> t;
    while(t--)
    {
        ans = 2e18;
        cnt = 0;
        memset(p,0,sizeof(p));
        memset(e,0,sizeof(e));
        memset(u,0,sizeof(u));
        cin >> a >> b;
        if(a<b)swap(a,b);
        c = a-b;
        if(c == 0)
        {
            cout << a << endl;
            continue;
        }
        if(c>b)
        {
            ll x = c;
            for(int i = 2;i*i<=x;i++)
            {
                if(x%i == 0)p[++cnt] = i;
                while(x%i == 0)e[cnt]++,x/=i;
            }
            if(x!=1)p[++cnt] = x,e[cnt]++;
            // cout << ":" << cnt << endl;
            dfs(1);
            cout << ans << endl;
        }
        else
        {
            ll y = ceil(1.0*b/c)*c;
            // cout << y  << " " << y+c << endl;
            cout << y*(y+c)/c << endl;
        }
            
        
    }
        
    return 0;
}

//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
//@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp@zbwlp
