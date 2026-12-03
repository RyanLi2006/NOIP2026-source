#include<bits/stdc++.h>
#define pow power
#define ll long long
#define ull unsigned long long
using namespace std;
template<typename T>void read(T &x)
{
    x=0;int f=1;
    char ch=getchar();
    for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
    for(;isdigit(ch);ch=getchar()) x=(x<<3)+(x<<1)+ch-'0';
    x*=f;
}
template<typename T>void write(T x)
{
    if(x<0)
    {
        putchar('-');
        x=-x;
    }
    if(x>9) write(x/10);
    putchar(x%10+'0');
}
template<typename T>void writeln(T x){write(x);putchar('\n');}
template<typename T>void writesp(T x){write(x);putchar(' ');}

void solve()
{
    int a,b;
    read(a);read(b);
    if(a<b) swap(a,b);
    ll ans=1ll*a*b/__gcd(a,b);
    auto check=[&](int x){ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));};
    int d=a-b;
    for(int i=1;i*i<=d;i++)
        if(d%i==0)
        {
            int x,k,val;
            k=i;
            val=(b+k-1)/k*k;
            x=val-b;
            check(x);
            k=d/i;
            val=(b+k-1)/k*k;
            x=val-b;
            check(x);
        }
    writeln(ans);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int cid,T;
    read(cid);read(T);
    while(T--) solve();
    return 0;
}
// g++ tmp.cpp -o tmp -std=c++14 -O2 -Wall -Wextra -static