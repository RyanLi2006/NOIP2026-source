#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+5;

int n,q;
int a[N],x[N];
vector<int> L[N],R[N];
ll pre[N],suf[N];

void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) 
		cin>>a[i],pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int i=n;i;i--) suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++)
	{
		for(int p:L[i-1])
			if(a[p]>pre[i]-pre[p])
				L[i].push_back(p);
		L[i].push_back(i);
	}
	for(int i=n;i;i--)
	{
		for(int p:R[i+1])
			if(a[p]>suf[i]-suf[p])
				R[i].push_back(p);
		R[i].push_back(i);	
	}
	for(int i=1;i<=q;i++)
	{
		ll b,y,r;//包包大厨来了 
		cin>>b>>y>>r;
		int pos=lower_bound(x+1,x+n+1,y)-x;
		ll tim=x[pos]-y,nL=pos-1,nR=pos;y=x[pos];
//		cout<<tim<<" "<<y<<'\n';
		vector<int> vl,vr;
		bool f1=nR<=n&&R[nR].front()!=n;
		bool f2=nL>=1&&L[nL].front()!=1;
		if(f1) vr.push_back(n);
		if(f2) vl.push_back(1);
		for(int p:R[nR]) vr.push_back(p);
		for(int p:L[nL]) vl.push_back(p);
		while(tim<=r)
		{
			int cnt=0;
			bool flag=0;
			while(vr.size()&&b>=a[vr.back()])
			{
				cnt++;
				int p=vr.back();
				b+=a[p],vr.pop_back();
				if(!vr.size()) break;
				if(tim+x[vr.back()]-y>r)
				{
					int dis=r-tim;
					int ed=upper_bound(x+1,x+n+1,x[p]+dis)-x-1;
					ed=max(ed,p);
					b+=pre[ed]-pre[p];
					flag=1;break;
				}
				b+=pre[vr.back()-1]-pre[p];
				tim+=x[vr.back()]-y,y=x[vr.back()];
			}
			if(vr.size()==0||flag) break;
			if(vl.size()==0) break;
			if(tim+y-x[vl.back()]>r) break;
			tim+=y-x[vl.back()],y=x[vl.back()];
			while(vl.size()&&b>=a[vl.back()])
			{
				cnt++;
				int p=vl.back();
				b+=a[p],vl.pop_back();
//				cout<<b<<" "<<tim<<" "<<vl.size()<<'\n';
				if(!vl.size()) break;
				if(tim+y-x[vl.back()]>r)
				{
					int dis=r-tim;
					int ed=lower_bound(x+1,x+n+1,y-dis)-x;
					ed=min(ed,p);
					b+=suf[ed]-suf[p];
					flag=1;break;
				}
				b+=suf[vl.back()+1]-suf[p];
				tim+=y-x[vl.back()],y=x[vl.back()];
			}
			if(vl.size()==0||flag||!cnt) break;
			tim+=x[vr.back()]-y,y=x[vr.back()];
		}
		cout<<b<<" \n"[i==q];
	}
	for(int i=1;i<=n;i++) 
		L[i].clear(),R[i].clear(),suf[i]=pre[i]=0;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,_;cin>>c>>_;
	while(_--) solve();
	return 0;
}

/*
0 1
6 1
854138841 735250095 262109041 239557468 828959018 110642585
-518652504 -518652490 -518652488 -518652483 -518652465 -518652447
678238044 -518652470 60
*/
