#include<bits/stdc++.h>
#define ll long long
#define fi first
#define se second
#define pb push_back
using namespace std;
//head
const int N=5e5+5;
int a[N],x[N];ll s[N];
ll fl[N][20],fr[N][20];
void solve()
{
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++) {cin>>a[i];s[i]=s[i-1]+a[i],fl[i][0]=fr[i][0]=a[i];}
	for(int i=1;i<=n;i++) cin>>x[i];x[n+1]=x[n],x[0]=x[1];
	for(int j=1;j<20;j++){
		for(int i=(1<<j);i<=n;i++){
			fl[i][j]=max(fl[i][j-1],fl[i-(1<<(j-1))][j-1]-(s[i]-s[i-(1<<(j-1))]));
		}
		for(int i=1;i<=n-(1<<j)+1;i++){
			fr[i][j]=max(fr[i][j-1],fr[i+(1<<(j-1))][j-1]-(s[i+(1<<(j-1))-1]-s[i-1]));
		}
	}
	while(q--)
	{
		int b,y;ll t;cin>>b>>y>>t;
		int l,r,cnt=0;r=upper_bound(x+1,x+n+1,y)-x,l=r-1;
		ll now=b;t-=(x[r]-y);
		while(t>=0)
		{
			bool flag=false;
			for(int j=19;j>=0;j--){
				if(r+(1<<j)>n+1||t-(x[r+(1<<j)-1]-x[r])<0) continue;
				if(now>=fr[r][j]) now+=s[r+(1<<j)-1]-s[r-1],t-=(x[r+(1<<j)]-x[r]),r+=(1<<j),flag=true;
			}if(!flag) cnt++;else cnt=0;
			if(cnt==2||t<0||r==n+1) break;
			t-=x[r]-x[l];if(t<0) break;
			flag=false;
			for(int j=19;j>=0;j--){
				if(l-(1<<j)<0||t-(x[l]-x[l-(1<<j)+1])<0) continue;
				if(now>=fl[l][j]) now+=s[l]-s[l-(1<<j)],t-=(x[l]-x[l-(1<<j)]),l-=(1<<j),flag=true;
			}if(!flag) cnt++;else cnt=0;
			if(cnt==2||t<0||l==0) break;
			t-=x[r]-x[l];if(t<0) break;
		}
		cout<<now<<" ";
	}cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr);
	ios::sync_with_stdio(false);
	
	int c,T;cin>>c>>T;
	while(T--) solve();
} 
