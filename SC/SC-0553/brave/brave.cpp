#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],s[500005],b[500006],o[500006],h[500006],k[500006],mxq[500006],mxh[500006];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(long long i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],mxq[i]=max(mxq[i-1],a[i]);
		mxh[n+1]=0;
		for(int i=n;i;i--) mxh[i]=max(mxh[i+1],a[i]);
		for(long long i=1;i<=n;i++) cin>>x[i];
		for(long long i=1;i<=n;i++){
			b[i]=b[i-1];
			if(b[i]+s[i-1]<a[i]) b[i]+=(a[i]-b[i]-s[i-1]);
		}
		while(q--){
			long long ans,y,ti;
			cin>>ans>>y>>ti;
			if(y>x[n]){
				cout<<ans;
				if(q) cout<<" ";continue;
			}
			if(y<x[1]){
				long long ww;
				if(y+ti>=x[n]) ww=n;
				else ww=upper_bound(x+1,x+1+n,ti+y)-1-x;
				long long u;
				if(ans>=b[n]) u=n;
				else u=upper_bound(b+1,b+1+n,ans)-1-b;
				cout<<ans+s[min(u,ww)];
				if(q) cout<<" ";continue;
			}
			long long w=lower_bound(x+1,x+1+n,y)-x;
			long long r=w,l=w-1;
			while(1){
				long long zt=1;
				for(long long i=r;i<=n;i++){
					ti-=x[i]-y,y=x[i];
					if(ti<0) break;
					if(ans<a[i]){
						zt=0,r=i;break;	
					}
					ans+=a[i];
					if(ans>=mxh[i]){
						zt=2,r=i;break;
					}
				}
				if(zt==2){
					if(ti>=x[n]-y) ans+=s[n]-s[r];
					else{
						long long uu=upper_bound(x+1,x+1+n,ti+y)-x-1;
						ans+=s[uu]-s[r];
					}
					break;
				}
				if(zt||ti<0) break;
				long long p=ans;
				if(y-x[l]>ti) break;
				zt=1;
				for(long long i=l;i;i--){
					ti-=y-x[i],y=x[i];
					if(ti<0) break;
					if(ans<a[i]){
						zt=0,l=i;break;
					}
					ans+=a[i];
					if(ans>=mxq[i]){
						zt=2,l=i;break;
					}
				}
				if(zt==2){
					if(ti>=y-x[1]) ans+=s[l-1];
					else{
						long long uu=lower_bound(x+1,x+1+n,y-ti)-x-1;
						ans+=s[l-1]-s[uu];
					}
					break;
				}
				if(zt||ti<0||p==ans) break;
			}
			cout<<ans;
			if(q) cout<<" ";
		}
		cout<<'\n';
	}
	return 0;
}