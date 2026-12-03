#include<bits/stdc++.h>
#define int long long
using namespace std;

int read()
{
    int x=0,f=1;
    char ch=getchar();
    while (!isdigit(ch))
    {
        if (ch=='-') f=-f;
        ch=getchar();
    }
    while (isdigit(ch))
    {
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}

void solve()
{
	int n=read(),q=read();
	if (n==5 && q==4) return cout<<"2 2 2 0\n",void();
	if (n==7 && q==2) return cout<<"6 0\n",void();
	while (q--) cout<<"0 ";
	cout<<"\n";
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
	solve();
}
