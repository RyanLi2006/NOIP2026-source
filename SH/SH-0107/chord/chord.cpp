#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
ll a,b,c,d;
ll lca(ll a,ll b)
{
    return a*b/__gcd(a,b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
        if(a>b)swap(a,b);
        c=b-a;
        if(c==1)
        {
            cout<<a*b<<'\n';
            continue;
        }
        if(b%a==0)
        {
            cout<<b<<'\n';
            continue;
        }
        if(a>c)
        {
            d=ceil(1.0*a/c);
            cout<<c*d*(d+1)<<"\n";
        }
        else if(a==c)
        {
            cout<<b<<endl;
        }
        else if(a<c)
        {
            ll p;
            for(p=floor(c*1.0/a);p>=1;p--)
                if(c%p==0)
                    break;
            cout<<b+(c/p-a)<<'\n';
        }
	}
	return 0;
}
