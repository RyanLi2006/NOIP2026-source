#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,a,b) for(int i=a;i<=b;i++)
#define ir(i,a,b) for(int i=b;i>=a;i--)
#define re return
#define ioo cin.tie(0)->sync_with_stdio(0);cout.tie(0)->sync_with_stdio(0);
using namespace std;
const int maxn=5e5+114;
ll a[maxn],x[maxn],s[maxn];
struct Query
{
	ll b,y,r;int id;
	friend bool operator<(Query a,Query b)
	{
		re a.y<b.y;
	}
} ql[maxn];
ll st1[21][maxn],st2[21][maxn];
ll ans[maxn];
ll query1(int L,int R)
{
	if(L>R) re -1e15;
	int k=log2(R-L+1);
	re max(st1[k][L],st1[k][R-(1<<k)+1]);
} 
ll query2(int L,int R)
{
	if(L>R) re -1e15;
	int k=log2(R-L+1);
	re max(st2[k][L],st2[k][R-(1<<k)+1]);
} 

void solve()
{
	int n,q;
	cin>>n>>q;
	rep(i,1,n) cin>>a[i],s[i]=s[i-1]+a[i];;
	rep(i,1,n) cin>>x[i];
	rep(i,1,n)
	{
		st1[0][i]=a[i]+s[i];
		st2[0][i]=a[i]-s[i-1];
	}
	st1[0][0]=st1[0][n+1]=st2[0][0]=st2[0][n+1]=-1e15;
	x[n+1]=1e15;x[0]=-1e15;
	rep(j,1,20)
	{
		rep(i,0,n+1-(1<<j))
		{
			st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
			st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
		}
	}
	rep(i,1,q)
	{
		cin>>ql[i].b>>ql[i].y>>ql[i].r;ql[i].id=i;
	}
	sort(ql+1,ql+q+1);
	int j=1;
	rep(i,1,q)
	{
		int b=ql[i].b;
		while(j!=n+1 and x[j]<ql[i].y)
		{
			j++;
		}
		int l=j-1,r=j,rn=1;
		if(j==n+1)
		{
//			cout<<"OOR "<<'\n';
			ans[ql[i].id]=b;
			continue;
		}
		ql[i].r-=x[r]-ql[i].y;
		if(ql[i].r<0)
		{
			ans[ql[i].id]=b;
			continue;
		}else if(ql[i].r==0)
		{
			ans[ql[i].id]=b;
			if(b>=a[r]) ans[ql[i].id]+=a[r];
			continue;
		}
//		cout<<"Answering Query "<<ql[i].id<<'\n';
//		cout<<"Original Place ("<<l<<","<<r<<") \n";
//		cout<<"B="<<b<<'\n';
		int df1=1,df2=1;
		while(1)
		{
			if(rn==1)
			{
				int L=r-1,R=n+1,M;
				while(L+1<R)
				{
					M=L+R>>1;
					if(query2(r,M)<=b-s[l] and x[M]-x[r]<=ql[i].r) L=M;
					else R=M;
				}
				df1=r-R;
				ql[i].r-=x[R]-x[r];
//				if(ql[i].r<0)
//				{
//					ql[i].r+=x[R]-x[R-1];
//					R--;
//				}
				r=R;
//				cout<<l<<','<<r<<' '<<ql[i].r<<'\n';
				if(r==n+1)
				{
					break;
				}
			}else{
				int L=0,R=l+1,M;
				while(L+1<R)
				{
					M=L+R>>1;
					if(query1(M,l)<=b+s[r-1] and x[l]-x[M]<=ql[i].r) R=M;
					else L=M;
				}
				df2=l-L;
				ql[i].r-=x[l]-x[L];
//				if(ql[i].r<0)
//				{
//					ql[i].r+=x[L+1]-x[L];
//					L++;
//				}
				l=L;
//				cout<<l<<','<<r<<' '<<ql[i].r<<'\n';
				if(l==0)
				{
					break;
				}
			}
			if(ql[i].r<x[r]-x[l]) break;
			else ql[i].r-=x[r]-x[l];
			rn^=1;
			if(df1==df2 and df2==0) break;
		}
		ans[ql[i].id]=b+s[r-1]-s[l];
	}
	rep(i,1,q) cout<<ans[i]<<' ';cout<<'\n';
}
int main()
{
	ioo;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
 } 
