#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
int c,t;
int a,b;
int x;
void doo(int xx,int aa,int bb,int tt)
{
	if (xx==1) cout<<bb<<"\n";
	else if (xx==2)
	{
		if (aa == 1) cout<<bb<<"\n";
		else cout<<aa*bb*tt<<"\n";
	}
	else
	{
		for (int p=2;p*p<=xx;p++)
		{
			if (xx%p == 0)
			{
				if (xx/p < a) break;
				while (xx/p >= a) xx=xx/p;
			}
		}
		if (bb%xx == 0) cout<<tt*bb*aa<<"\n";
		else
		{
			int ct = bb/xx;
			ct++;
			cout<<ct*xx<<"\n";
		}
	}
	return ;
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while (t--)
    {
        cin>>a>>b;
        if (a>b)swap(a,b);//让a≤b
        int t = __gcd(a,b);
		if (t != 1)//不互质
		{
			a=a/t;
			b=b/t;//现在互质了
		}
		//互质
		int pr = b-a;
		if (pr<a) cout<<t*a*b<<"\n";
		else
		{
			doo(pr,a,b,t);
		}
    }
    return 0;
}
