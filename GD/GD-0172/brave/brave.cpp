#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read()
{
	char x=getchar();
	int res=0,ff=1;
	while(!isdigit(x))
	{
		if(x=='-')ff=-1;
		x=getchar();
	}
	while(isdigit(x))
		res=(res<<3)+(res<<1)+(x^48),x=getchar();
	return ff*res;
}
const int N=5e5+5;
int id,t,n,q,x,w,tt,c;
pair<int,int> s[N];
inline int calc(int pos,int val,int ti,int l,int r,int op)
{
	if((!l&&r==n+1)||(s[l].second>val&&s[r].second>val))return val;
	if(op==1)
	{
		if(r==n+1||ti<s[r].first-pos)return val;
		if(s[r].second>val)return calc(s[r].first,val,ti-(s[r].first-pos),l,r,0);
		else return calc(s[r].first,val+s[r].second,ti-(s[r].first-pos),l,r+1,1);
	}
	else
	{
		if(!l||ti<pos-s[l].first)return val;
		if(s[l].second>val)return calc(s[l].first,val,ti-(pos-s[l].first),l,r,1);
		else return calc(s[l].first,val+s[l].second,ti-(pos-s[l].first),l-1,r,0);
	}
}
int mx[N],sum[N];
inline int calc(int pos,int val,int ti)
{
	int l=1,r=n+1;
	while(l<=r)
	{
		int mid=l+r>>1;
		if((s[mid].first-pos)<=ti&&val>=mx[mid])l=mid+1;
		else r=mid-1;
	}
	return val+sum[l-1];
}
int ans[N];
inline void solve1()
{
	for(int i=1;i<=n+1;i++)sum[i]=sum[i-1]+s[i].second;
	for(int i=1;i<=n+1;i++)mx[i]=max(mx[i-1],s[i].second-sum[i-1]);
	for(int i=1;i<=q;i++)
	{
		w=read();x=read();tt=read();
		ans[i]=calc(x,w,tt);
	}
	for(int i=1;i<=q;i++)
	{
		printf("%lld",ans[i]);
		if(i!=q)putchar(' ');
	}
	printf("\n");
}
inline void solve()
{
	n=read();q=read();
	for(int i=1;i<=n;i++)s[i].second=read();
	for(int i=1;i<=n;i++)s[i].first=read();
	if(15<=id&&id<=17)return solve1();
	for(int i=1;i<=q;i++)
	{
		w=read();x=read();tt=read();
		int pre=lower_bound(s+1,s+n+1,make_pair(x,0ll))-s-1;
		int nxt=pre+1;
		ans[i]=calc(x,w,tt,pre,nxt,1);
	}
	for(int i=1;i<=q;i++)
	{
		printf("%lld",ans[i]);
		if(i!=q)putchar(' ');
	}
	printf("\n");
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	id=read();t=read();
	while(t--)solve();
	return 0;
}
