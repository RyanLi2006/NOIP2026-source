#include <bits/stdc++.h>
using namespace std;
#define int long long
#define inf 0x7f7f7f7f7f7f7f7f

// const int N=1e6+5;
// int prim[N],tot;
// bool not_prim[N];
int a,b;
int C,T;

int gcd(int a,int b)
{
    if(!a) return b;
    return gcd(b%a,a);
}

bool check(int x)
{
    bool flag=1;
    for(int i=2;i*i<=x;++i) {if(!(x%i)) {flag=0;break;}}
    return flag;
}

void solve()
{
    int ans=inf;
    for(int x=0;x+a<=b-a;++x)
    {
        int G=gcd(a+x,b-a);
        ans=min(ans,(b+x)/G*(a+x));
    }
    // cout <<a<<' '<<b-a<<'\n';
    if(a>b-a)
    {
        int x=0;
        while((b-a)*x<a) {x++;}
        // cout <<x<<'\n';
        x=(b-a)*x-a;
        cout <<(b+x)/(b-a)*(a+x)<<'\n';
    }
    else cout <<ans<<'\n';
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >>C>>T;
    while(T--)
    {
        cin >>a>>b;
        if(a>b) swap(a,b);
        int G=gcd(a,b);
        if(a==b) cout <<a<<'\n';
        else if(b-a==1) cout <<b/G*a<<'\n';
        else if(check(b-a)) cout <<min(2*(b-a),b/G*a)<<'\n';
        else if(a==G) cout <<b<<'\n';
        else {solve();} 
    }
    return 0;
}

