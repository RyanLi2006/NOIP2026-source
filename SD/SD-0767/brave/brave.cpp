#include<bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
#define MSOD
#define READ_IN_FILE
using namespace std;
const int N=5e5+10,P=998244353,MOD=1e9+7,inf=0x3f3f3f3f3f3f3f3f;
int _C_,n,q,a[N],x[N],ans[N],sum[N],can[N];
struct querys
{
	int id,b,y,r;
}qs[N];
bool cmp(querys i,querys j)
{
	return i.b<j.b;
}
void unnewbie()
{
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];a[n+1]=inf;
	for(int i=1;i<=q;i++)cin>>qs[i].b>>qs[i].y>>qs[i].r,qs[i].id=i;
	sort(qs+1,qs+q+1,cmp);
	for(int i=0,qc=1;i<=n;i++)
		while(qc<=q&&qs[qc].b+sum[i]<a[i+1])can[qc]=i,qc++;
	for(int i=1;i<=q;i++)
		ans[qs[i].id]=sum[min((int)(upper_bound(x+1,x+n+1,qs[i].y+qs[i].r)-x-1),can[i])]+qs[i].b;
	for(int i=1;i<=q;i++)cout<<ans[i]<<' ';
	cout<<'\n';
	return;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	if(_C_>=15&&_C_<=17)return unnewbie(),void();
	for(int i=1;i<=q;i++)
	{
		int b=0,y=0,rs=0,f=1,times=0,lst=0;
		cin>>b>>y>>rs;
		for(int nw=lower_bound(x+1,x+n+1,y)-x,cnt=x[nw]-y,l=nw-1,r=nw;nw>=1&&nw<=n&&cnt<=rs&&times<2;cnt+=abs(x[nw]-x[lst]))
		{
//			if(b>=a[nw]&&cnt+abs(x[nw]-lst)<=rs)b+=a[nw],times=0,lst=x[nw],nw+=f,l=min(l,nw),r=max(r,nw);
//			if(b<a[nw])cnt+=(x[r]-x[l]),f=-f,lst=nw,nw=(f==1?r:l),times++;
//			if(cnt+abs(x[nw]-lst)<=rs)
			if(b>=a[nw])b+=a[nw],lst=nw,nw+=f,times=0,l=min(l,nw),r=max(r,nw);
			else f=-f,lst=nw,nw=(f==1?r:l),times++;
//			cout<<cnt<<' '<<nw<<' '<<lst<<' '<<l<<' '<<r<<'\n';
		}
		cout<<b<<' ';
	}
	cout<<'\n';
	return;
}
signed main()
{
	FAST
#ifdef READ_IN_FILE
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
#endif
	int _T_=1;
#ifdef MSOD
	cin>>_C_>>_T_;
#endif
	while(_T_--)solve();
	return 0;
}
/*
1 1
6 6
8 1 2 8 1 1
-6 -4 -2 0 2 4
4 -3 1
4 -3 1
4 -3 2
3 -3 1000
4 -3 1000
5 -3 1000

6 6 6 6 7 16

十连十彩永远不歪，总力战不炸票 
*/
