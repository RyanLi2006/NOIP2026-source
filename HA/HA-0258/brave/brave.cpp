#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T;
int n,q;
ll a[1010];
int pre[1010],suf[1010];
int x[1010];
ll ans[1010];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	ll b,y,r,f;
	for(int j=1;j<=q;j++){
		cin>>b>>y>>r;
		for(int i=1;i<=n;i++) pre[i]=i-1;
		for(int i=1;i<=n;i++) suf[i]=i+1;
		f=1;
		int L=1,R=n,t=-1;
		while(L<=R){
			int mid=L+R>>1;
			if(x[mid]>=y){
				t=mid;
				R=mid-1;
			}
			else L=mid+1;
		}
		if(t==-1){
			ans[j]=b;
			continue;
		}
		while(true){
			r-=abs(y-(ll)x[t]);
			y=(ll)x[t];
			if(r<0) break;
			if(a[t]<=b){
				b+=a[t];
				pre[suf[t]]=pre[t];
				suf[pre[t]]=suf[t];
				if(f==1) t=suf[t];
				else t=pre[t];
			}
			else{
				f=f==1ll?-1ll:1ll;
				if(f==1) t=suf[t];
				else t=pre[t];
			}
			if(t==0||t==n+1) break;
			if(f==1){
				if(t>1&&b<a[t]&&b<a[pre[t]]) break;
			}
			else if(t<n&&b<a[t]&&b<a[suf[t]]) break;
		}
		ans[j]=b;
	}
	for(int i=1;i<=q;i++) cout<<ans[i]<<" ";
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
