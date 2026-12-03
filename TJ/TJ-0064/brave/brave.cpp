#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],lleft,rright,beat,pos,tim,head;
void search()
{
	if(rright>n)return ;
	if(a[rright]>beat)head=-1,tim-=2*(x[rright]-pos);
	if(tim<=0)return ;
	while(beat>=a[lleft]||beat>=a[rright])
	{
		if(head==1)
		{
			int waste=x[rright]-pos;pos=x[rright];
			if(waste>tim)return ;
			tim-=waste;beat+=a[rright];rright++;
			if(rright>n)return ;
			if(a[rright]>beat)head=-1,tim-=2*(x[rright]-pos);
			if(tim<=0)return ;
		}
		else
		{
			int waste=pos-x[lleft];pos=x[lleft];
			if(waste>tim)return ;
			tim-=waste;beat+=a[lleft];lleft--;
			if(lleft<1)return ;
			if(a[lleft]>beat)head=1,tim-=2*(pos-x[lleft]);
			if(tim<=0)return ;
		}
	}
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			cin>>beat>>pos>>tim;
			rright=upper_bound(x+1,x+n+1,pos)-x;
			lleft=rright-1;head=1;
			search();
			cout<<beat<<" ";
		}
		cout<<endl;
	}
	return 0;
}
