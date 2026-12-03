#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q;
struct monster{
	ll pos;
	ll val;
}ms[500005];
int find(ll x)
{
	int l=1,r=n;
	int ans=-1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(ms[mid].pos>x){
			ans=mid;
			r=mid-1;
		}
		else{
			l=mid+1;
		}
	}
	return ans;
}
void solve()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&ms[i].val);
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&ms[i].pos);
	}
	ll ft,ps,tim;
	while(q--)
	{
		scanf("%lld%lld%lld",&ft,&ps,&tim);
		int l=0,r=0;
		r=find(ps);
		l=r-1;
		ll nt=0,nbr=ft;
		if(l<0&&r<0){
			printf("%lld ",nbr);
			continue;
		}
		//ll ans=0;
		int fx=1;
		while(nt<tim)
		{
			if(fx==1){
				bool f=false;
				nt+=abs(ps-ms[r].pos);
				if(nt>tim)break;
				if(ms[r].val<=nbr){
					nbr+=ms[r].val;
					ps=ms[r].pos;
					r++;
					if(r>n)break;
					f=1;
				}
				else{
					if(l<1)break;
					nt+=abs(ms[r].pos-ms[l].pos);
					if(nt>tim)break;
					if(ms[l].val<=nbr){
						nbr+=ms[l].val;
						ps=ms[l].pos;
						l--;
						if(l<1)break;
						f=1;
					}
					fx=0;
				}
				if(!f)break;	
			}
			if(fx==0){
				if(l<1)break;
				bool f=false;
				nt+=abs(ps-ms[l].pos);
				if(nt>tim)break;
				if(ms[l].val<=nbr){
					nbr+=ms[l].val;
					ps=ms[l].pos;
					l--;
					if(l<1)break;
					f=1;
				}
				else{
					nt+=abs(ms[r].pos-ms[l].pos);
					if(nt>tim)break;
					if(ms[r].val<=nbr){
						nbr+=ms[r].val;
						ps=ms[r].pos;
						r++;
						if(r>n)break;
						f=1;
					}
					fx=1;
				}
				if(!f)break;	
			}
		}
		printf("%lld ",nbr);
	}
	printf("\n");
}
ll pre[500005],nd[500005];
int get(ll ft,ll tim)
{
	int l=1,r=n;
	int ans=-1;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(nd[mid]<=ft&&(ms[mid].pos-ms[1].pos<=tim)){
			ans=mid;
			l=mid+1;
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
void solve1()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&ms[i].val);
		pre[i]=pre[i-1]+ms[i].val;
		nd[i]=max(nd[i-1],(ms[i].val-pre[i-1]));
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&ms[i].pos);
	}
	ll ft,ps,tim;
	while(q--)
	{
		scanf("%lld%lld%lld",&ft,&ps,&tim);
		tim=tim-(ms[1].pos-ps);
		int rs=get(ft,tim);
		if(rs==-1){
			printf("%lld ",ft);
		}
		else{
			printf("%lld ",ft+pre[rs]);
		}
	}
	printf("\n");
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--)
	{
		if(c>=15&&c<=17){
			solve1();
		}
		else solve();
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 0 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -10 10
11 -10 100
100 -10 1
4 -10 1000000000000000
*/
