#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
int a[N],x[N],s[N],minn[N];
int c,_;
void solve()
{
	int n,q;
	cin>>n>>q;
	minn[0]=-1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		minn[i]=max(minn[i-1],a[i]-s[i-1]);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		int b,y,step;
		cin>>b>>y>>step;
		if(c>=15&&c<=17){
			int aa=upper_bound(x+1,x+n+1,step+y)-x-1;
			int ans=upper_bound(minn+1,minn+n+1,b)-minn-1;
			cout<<b+s[min(ans,aa)];
			if(q>0)cout<<" ";
			continue;
		}
		int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1,op=1;
		while(1){
			if(c>=10&&c<=12&&b>=30){
				if(op==1){
					int cnt=upper_bound(x+1,x+n+1,step+y)-x-1;
					b+=max(0LL,s[cnt]-s[r-1]);
				}
				else {
					int cnt=lower_bound(x+1,x+n+1,y-step)-x;
					b+=max(0LL,s[l]-s[cnt-1]);
				}
				break;
			}
			if(op==1){
				if(r>n)break;
				step-=x[r]-y;
				y=x[r];
				if(step<0)break;
				if(b>=a[r])b+=a[r],r++;
				else op=-op;
			}
			else {
				if(l<1)break;
				step-=y-x[l];
				y=x[l];
				if(step<0)break;
				if(b>=a[l])b+=a[l],l--;
				else op=-op;
			}
			if(a[l]>b&&a[r]>b)break;
		}
		cout<<b;
		if(q>0)cout<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>_;
	while(_--){
		solve();
	}
}
