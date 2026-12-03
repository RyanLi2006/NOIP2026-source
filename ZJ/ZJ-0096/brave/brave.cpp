#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+5,inf=1e16;
long long n,q,a[N],x[N],su;
long long opt,T;
long long l,r,nxt,s[N],mn[N],ts[N];
long long gj,st,ti,way,nw,mx,ansl,ansr;
inline void solve(){
	cin>>n>>q;
	mx=0;
	for(int i=1;i<=n;i++) cin>>a[i],mx=max(mx,a[i]);
	for(int i=1;i<=n;i++) cin>>x[i];
	s[0]=0,mn[0]=0;
	ts[0]=0;
	for(int i=1;i<=n;i++){
		s[i]=s[i-1]+a[i];
		mn[i]=max(mn[i-1],a[i]-s[i-1]);
	}
	if(opt<=12){
		for(int i=1;i<=q;i++){
			cin>>gj>>st>>ti;
			l=1,r=n,nxt=n+1;
			while(l<=r){
				long long mid=(l+r)>>1;
				if(x[mid]>=st) nxt=mid,r=mid-1;
				else l=mid+1;
			}
			way=1;
			nw=st;
			ansl=nxt,ansr=nxt-1;
			while(nxt<=n&&nxt>=1){
				if(abs(x[nxt]-nw)>ti) break;
				ti-=abs(x[nxt]-nw);
				if(gj>=a[nxt]){
					gj+=a[nxt];
					nw=x[nxt];
					ansl=min(ansl,nxt);
					ansr=max(ansr,nxt);
					if(way==1) nxt=ansr+1;
					else nxt=ansl-1;
				}
				else{
					way=1-way;
					nw=x[nxt];
					if(way==1) nxt=ansr+1;
					else nxt=ansl-1;
					if(gj<a[nxt]) break;
				}
				if(gj>=mx){
					if(way){
						long long ppp;
						l=ansr+1,r=n,ppp=ansr;
						while(l<=r){
							long long mid=(l+r)>>1;
							if(x[mid]<=nw+ti) ansr=mid,l=mid+1;
							else r=mid-1;
						}
						gj+=s[ansr]-s[ppp];
					}
					else{
						long long ppp;
						l=1,r=ansl-1,ppp=ansl;
						while(l<=r){
							long long mid=(l+r)>>1;
							if(nw-ti<=x[mid]) ansl=mid,r=mid-1;
							else l=mid+1;
						}
						gj+=s[ppp-1]-s[ansl-1];
					}
					break;
				}
			}
			if(i==q) cout<<gj;
			else cout<<gj<<' ';
		}
		cout<<'\n';
		return ;
	}
	if(opt>=15&&opt<=17){
		for(int i=1;i<=q;i++){
			cin>>gj>>st>>ti;
			l=1,r=n,nxt=0,su=0;
			while(l<=r){
				long long mid=(l+r)>>1;
				if(gj>=mn[mid]) l=mid+1,nxt=mid;
				else r=mid-1;
			}
			l=1,r=n;
			while(l<=r){
				long long mid=(l+r)>>1;
				if(x[mid]<=ti+st) l=mid+1,su=mid;
				else r=mid-1;
			}
			su=min(su,nxt);
			if(i==q) cout<<gj+s[su];
			else cout<<gj+s[su]<<" ";
		}
		cout<<'\n';
		return ;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>opt>>T;
	while(T--) solve();
}
