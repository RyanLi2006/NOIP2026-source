#include<bits/stdc++.h>
using namespace std;
int a,b,d,ub;
long long mn;
long long sol(int a,int b,int d)
{
	a=((a-1)/d+1)*d;
	b=((b-1)/d+1)*d;
	return a/d*1ll*b;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b) swap(a,b);
		d=a-b;mn=a*1ll*b;ub=sqrt(d);
		if(d==0) mn=a;
		for(int i=1;i<=ub;++i) if(d%i==0)
			mn=min(mn,sol(a,b,i)),mn=min(mn,sol(a,b,d/i));
		cout<<mn<<'\n';
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
