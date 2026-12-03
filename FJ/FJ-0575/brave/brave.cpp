#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pb push_back
#define mkp make_pair
#define rep(a,b,c) for(int a=b;a<=c;a++)
#define per(a,b,c) for(int a=b;a>=c;a--)
const int inf=0x7fffffff;
const int N=5e5;
int c,t;
int n,q;
int a[N+5],pos[N+5];
//struct blocks
//{
//	int preb[N+5];
//	int book[N+5];
//	int blk;
//	int block(int x){return (x-1)/blk+1;}
//	void add(int )
//}
struct lianbiao
{
	int lst,nxt;
}lb[N+5]; int lbcnt;
int prem[N+5],sufm[N+5];
int b,now,tim;
bool face;
int ans;
int abss(int x,int y){return x>y?x-y:y-x;} 
void mian()
{
	cin>>n>>q;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) cin>>pos[i];
	rep(i,1,q)
	{
		rep(i,1,n) lb[i].lst=i-1,lb[i].nxt=i+1;
		lb[n].nxt=0;
		cin>>b>>now>>tim;
		ans=0;
		int l=1,r=n+1;
		while(l<r)
		{
			int mid=(l+r)>>1;
			if(pos[mid]>now) r=mid;
			else l=mid+1;
		}
//		cout<<"asdadsfsddsffsdsdfasadf\n";
//		cout<<"l:"<<l<<"\n";
		if(l==n+1)
		{
			cout<<b<<" ";
			continue;
		}
		tim-=pos[l]-now;now=l;
		face=1;
		int zq=0;
		while(true)
		{
//			cout<<"now state:"<<face<<" "<<now<<" "<<tim<<" "<<b<<" "<<lb[now].nxt<<"\n";
			if(tim<0 || now==0) break;
			if(zq>=2) break;
			bool flag=0;
			if(b>=a[now]) b+=a[now],flag=1,zq=0;
			else face^=1,zq++;
			int tmp=now;
			if(face) tim-=abss(pos[lb[now].nxt],pos[now]),now=lb[now].nxt;
			else tim-=abss(pos[lb[now].lst],pos[now]),now=lb[now].lst;
			if(flag)
			{
				lb[lb[tmp].lst].nxt=lb[tmp].nxt;
				lb[lb[tmp].nxt].lst=lb[tmp].lst;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
	return ;
}
int pre[N+5];
int need[N+5];
void mianc()
{
//	cout<<"slfsjdlsdfjsdlsdsjdljsdf\n";
	cin>>n>>q;
	rep(i,1,n) cin>>a[i];
	rep(i,1,n) cin>>pos[i];
	rep(i,1,n) pre[i]=pre[i-1]+a[i];
	rep(i,1,n) need[i]=max((int)0,a[i]-pre[i-1]); //到i需要多少B（假设前面都能走），找到最小的i满足prem[i]>就是撞墙的地方，答案为pre[i-1]+b，这个可以二分
	prem[1]=need[1];
	rep(i,2,n) prem[i]=max(prem[i-1],need[i]);
//	cout<<"need:";
//	rep(i,1,n) cout<<need[i]<<" ";
//	cout<<"\n";
//	cout<<"prem:";
//	rep(i,1,n) cout<<prem[i]<<" ";
//	cout<<"\n";
	rep(i,1,q)
	{
//		cout<<i<<"\n";
		int b,now,tim;
		cin>>b>>now>>tim;
		int l=1,r=n+1;
		while(l<r)
		{
//			cout<<"erfen1:"<<l<<" "<<r<<"\n";
			int mid=(l+r)>>1;
			if(prem[mid]>b) r=mid;
			else l=mid+1;
		}
//		cout<<l<<"\n";
		r=l;l=1;
		while(l<r)
		{
//			cout<<"erfen2:"<<l<<" "<<r<<"\n";
			int mid=(l+r)>>1;
			if(abss(now,pos[mid])>tim) r=mid;
			else l=mid+1;
		}
		cout<<pre[l-1]+b<<" ";
	}
	cout<<"\n";
	return ;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin>>c>>t;
	if(c>=15 && c<=17)
		rep(i,1,t) mianc();
	else rep(i,1,t) mian();
	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
/*
#15-#17
15 1
4 1
2 2 2 100
1 2 3 4
2 0 100
*/
