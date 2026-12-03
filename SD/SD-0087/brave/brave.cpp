#include<bits/stdc++.h>
#define fi first
#define se second
#define inf 1e9
#define inff 1e18
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5e5+10;
int c,t;
int n,q;
ll a[N],x[N],s[N];
ll lg[N],st[N][20][2];
ll query(int x,int y,int z)
{
	int d=lg[y-x+1];
	return max(st[x][d][z],st[y-(1<<d)+1][d][z]);
}
int finds1(int x,int y,ll xx)
{
	int l=x-1,r=y+1;
	while(l+1<r)
	{
	  int mid=l+r>>1;
	  if(query(x,mid,1)>xx)  r=mid;
	  else  l=mid;
	}
	return r;
}
int finds2(int x,int y,ll xx)
{
	int l=x-1,r=y+1;
	while(l+1<r)
	{
	  int mid=l+r>>1;
	  if(query(mid,y,0)>xx)  l=mid;
	  else  r=mid;
	}
	return l;
}
ll f(ll b,ll y,ll z)
{
	ll kk=lower_bound(x+1,x+n+1,y)-x;
	if(kk==n+1)  return b;
	ll l=kk-1,r=kk;
	ll ans=b,f=0;z+=(y-x[l]);
//	cout<<l<<" "<<r<<"\n";
	while(1)
	{
	  f=0;
	  int xx=finds1(r,n,ans-s[r-1]);
	  if(z-(x[xx]-x[l])>=0)  ans+=s[xx-1]-s[r-1],z-=(x[xx]-x[l]);
	  else{
	  	if(z-(x[r]-x[l])<0)  break;
	  	else  z-=(x[r]-x[l]);
		int kkk=upper_bound(x+r,x+n+1,z+x[r])-x-1;
	  	ans+=s[kkk]-s[r-1];
	  }
	  if(xx==n+1){
	    break;   
	  }
	  if(xx!=r)  f=1;  
	  r=xx;
//	  cout<<r<<"!!!\n";
	  int yy=finds2(1,l,ans+s[l]);
	  if(z-(x[r]-x[yy])>=0)  ans+=s[l]-s[yy],z-=(x[r]-x[yy]);
	  else{
	  	if(z-(x[r]-x[l])<0)  break;
	  	else  z-=(x[r]-x[l]);
	  	int kkk=lower_bound(x+1,x+l+1,x[l]-z)-x;
	  	ans+=s[l]-s[kkk-1];
	  }
	  if(yy==0){
	    break;
	  }
	  if(yy!=l)  f=1;
	  l=yy;
//	  cout<<l<<"\n";
	  if(!f)  break;
	}
	return ans;
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)  cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)  cin>>x[i];
	for(int i=2;i<=n;i++)  lg[i]=lg[i/2]+1;
	for(int i=1;i<=n;i++)  st[i][0][0]=a[i]+s[i],st[i][0][1]=a[i]-s[i-1];
	x[0]=x[1];x[n+1]=x[n];
	for(int j=1;j<=lg[n];j++)
	  for(int i=1;i<=n-(1<<j)+1;i++)
	  {
	    st[i][j][0]=max(st[i][j-1][0],st[i+(1<<j-1)][j-1][0]);
	    st[i][j][1]=max(st[i][j-1][1],st[i+(1<<j-1)][j-1][1]);
	  }
	for(int i=1;i<=q;i++)
	{
	  ll b,y,z;
	  cin>>b>>y>>z;
	  cout<<f(b,y,z);
	  if(i==q)  cout<<"\n";
	  else  cout<<" ";
	}
	for(int i=0;i<=n+1;i++)  x[i]=a[i]=s[i]=0;
	for(int i=1;i<=n;i++)
	  for(int j=0;j<=19;j++)
	    for(int k=0;k<=1;k++)
	      st[i][j][k]=0;
} 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)  solve();
	return 0;
 }
/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
