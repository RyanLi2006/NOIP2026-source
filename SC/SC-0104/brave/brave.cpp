#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,r,l) for(int i=r;i>=l;i--)

//
const int N=6e5+12,inf=1e18;
int C,T,n,m,a[N],b[N],qm[N],qs[N];
struct node{
	int b,y,r;
}q[N];
void solve1(){
	rep(k,1,m)
	{
		int to=0,ti=0,ny=q[k].y,nb=q[k].b,nr=q[k].r;
		int nxt=lower_bound(b+1,b+1+n,q[k].b)-b;
		int lst=nxt-1;
		int lfl=0,rfl=0;
		while(1) 
		{
			if(to==0)
			{
				if(nxt>n||b[nxt]-nb>nr)break;	
				nr-=b[nxt]-nb;
				nb=b[nxt];
				
				if(a[nxt]<=ny)
				{
					ny+=a[nxt];
					nxt++;
					rfl=lfl=0;
				}
				else to=1,rfl=1;
			}
			else 
			{
				if(lst<1||nb-b[lst]>nr)break;
				nr-=nb-b[lst];
				nb=b[lst];
				
				if(a[lst]<=ny)
				{
					ny+=a[lst];
					lst--;
					lfl=rfl=0;
				}
				else to=0,lfl=1;
			 } 
			 if(lfl&&rfl)break;
		}
		cout<<ny;if(k!=m)cout<<' ';
	}
	cout<<'\n';
}
void solve2()
{
	rep(i,1,n)qs[i]=min(qs[i-1]+a[i],inf),qm[i]=max(qm[i-1],a[i]-qs[i-1]);
	rep(k,1,m)
	{
		int t1=upper_bound(qm+1,qm+1+n,q[k].y)-qm-1;
		int t2=upper_bound(b+1,b+1+n,q[k].b+q[k].r)-b-1;
		cout<<q[k].y+qs[min(t1,t2)];if(k!=m)cout<<' ';
	}	
	cout<<'\n';
}
void solve()
{
	cin>>n>>m;
	rep(i,1,n)cin>>a[i];
	rep(i,1,n)cin>>b[i];
	rep(i,1,m)cin>>q[i].y>>q[i].b>>q[i].r;
	if(1<=C&&C<=9)solve1();
	if(C==0||10<=C&&C<=12)solve2();
}
signed main()
{
//	freopen("my.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>C>>T;
	while(T--)solve(); 
	
	return 0;
}