#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define gc getchar
#define pc putchar
ll read()
{
    char ch=gc();
    ll x=0;
    for(;ch<'0'||ch>'9';ch=gc());
    for(;ch>='0'&&ch<='9';ch=gc()) x=x*10+ch-'0';
    return x;
}
void write(ll x)
{
    if(x>=10) write(x/10);
    pc(x%10+'0');
}
const int N=1e5+5,inf=0x3f3f3f3f;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    return 0;
}
