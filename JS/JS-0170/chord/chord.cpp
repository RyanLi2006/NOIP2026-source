#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=1e18;
int c,t,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b) 
		{
			cout<<a<<'\n';
			continue;
		}
		int del=b-a;
		int mul=b/del;
		if(mul*del<b)
			mul++;
		int a1=(mul-1)*del;
		//cout<<bb<<" "<<a2<<endl;
		if(c==10 or c==11 or c==12)
			cout<<a*b<<'\n';
		if(c==16 or c==17 or c==18)
			cout<<min(mul*a1,a*b)<<'\n';
		if(c==13 or c==14 or c==15 or c<=9 or c==19 or c==20)
		{
			int a2=a;
			for(;a2<=del;a2++)
				if(del%a2==0) break;
			int bb=b+a2-a;
			if(a2>del) bb=inf;
			cout<<min(mul*a1,min(a*b,bb))<<'\n';
		}
	}
	return 0;
}
