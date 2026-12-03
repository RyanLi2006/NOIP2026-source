#include<bits/stdc++.h>
#define int long long 
using namespace std;
int x[500005],a[500005];
int us[500005];
void work(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	x[0]=-9e18,x[n+1]=9e18;
	while(q--){
		int xx,y,r;
		cin>>xx>>y>>r;
		for(int i=1;i<=n;i++)us[i]=0;
		int l=0,rr=n,ans=0;
		while(l<=rr){
			int mid=(l+rr)>>1;
			if(y<x[mid])ans=mid,rr=mid-1;
			else l=mid+1;
		}
		if(y>x[n]||y+r<x[ans]){
			cout<<xx<<" ";
			continue;
		}
		while(1){
			while(y+r>=x[ans]&&(xx>=a[ans]||us[ans]==1)){
				xx+=a[ans]*(1-us[ans]),us[ans]=1,r-=(x[ans]-y),y=x[ans],ans++;
				//cout<<xx<<" "<<y<<" "<<r<<" "<<ans<<endl;
			}
			if(y+r<x[ans])break;
			r-=(x[ans]-y),y=x[ans],ans--;
			//cout<<endl<<xx<<" "<<y<<" "<<r<<" "<<ans<<endl;
			while(y-r<=x[ans]&&(xx>=a[ans]||us[ans]==1)){
				xx+=a[ans]*(1-us[ans]),us[ans]=1,r+=(x[ans]-y),y=x[ans],ans--;
				//cout<<xx<<" "<<y<<" "<<r<<" "<<ans<<endl;
			}
			if(y-r>x[ans])break;
			r+=(x[ans]-y),y=x[ans],ans++;
			//cout<<endl<<xx<<" "<<y<<" "<<r<<" "<<ans<<endl;
		}
		cout<<xx<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)work();
}
