#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e5+5;
int n,q,c,t;
int a[N],x[N],s[N],maxnn[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	if(c>=15 && c<=17){
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) maxnn[i]=max(maxnn[i-1],a[i]-s[i-1]);
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int pos1=upper_bound(x+1,x+n+1,y+r)-x-1;
			int pos2=upper_bound(maxnn+1,maxnn+n+1,b)-maxnn-1;
			cout<<b+s[min(pos1,pos2)];
			if(q!=0) cout<<" ";
		}
		cout<<'\n';
	}
	else{
		while(q--){
			int b,y,maxn;
			cin>>b>>y>>maxn;
			int l=lower_bound(x+1,x+n+1,y)-x-1,r=upper_bound(x+1,x+n+1,y)-x;
			int mian=0,t=0;
			while(l>=0 && r<=n+1 && t<=maxn){
				
				if(b<a[l] && b<a[r]) break;
				if(mian==0){
					if(b>=a[r]){
						t+=x[r]-y;
						if(t>maxn) break;
						b+=a[r],y=x[r],r++;
						if(r==n+1) break;
					}
					else{
						t+=x[r]-y;
						if(t>maxn) break;
						mian=1,y=x[r];
					}
				}	
				else{
					if(b>=a[l]){
						t+=y-x[l];
						if(t>maxn) break;
						b+=a[l],y=x[l],l--;
						if(l==0) break;
					}
					else{
						t+=y-x[l];
						if(t>maxn) break;
						mian=0,y=x[l];
					}
				}
			}
			cout<<b;
			if(q!=0) cout<<" ";
		}
		cout<<'\n';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
