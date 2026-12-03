#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
using ll=long long;
typedef pair<ll,pair<ll,bool>> pii;
const int N=5e5+50;
ll cc,T,a[N],d[N],fa[N],ba[N],faa[N],baa[N],tmp[N];
map<pii,bool>mp;
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>cc>>T;
	while(T--){
		int n,q;cin>>n>>q;
		for(ll i=1;i<=n;++i)cin>>a[i],tmp[i]=a[i],fa[i]=fa[i-1]+a[i],faa[i]=fa[i];
		for(ll i=1;i<=n;++i)cin>>d[i];
		for(ll i=n;i>=1;--i)ba[i]=ba[i+1]+a[i];
		for(ll i=1;i<=n;++i)fa[i]=a[i]-fa[i];
		for(ll i=1;i<=n;++i)ba[i]=a[i]-ba[i],baa[i]=ba[i];
		while(q--){
			mp.clear();
			memcpy(a,tmp,sizeof(a));
			ll b,y,r;cin>>b>>y>>r;
			int stp=upper_bound(d+1,d+n+1,y)-d,hd=1;
			if(cc>=6){
				ll lst=stp;
				bool fl=0;
				while(r){
					if(mp[{b,{y,hd}}])break;
					mp[{b,{y,hd}}]=1;
					if(hd==1){
						int edp=upper_bound(fa+1,fa+n+2,b)-fa;
						r-=abs(d[edp]-y);
						if(r<0){
							edp=upper_bound(d+1,d+n+2,y+r)-d-1;
							cout<<b+max(faa[edp]-faa[lst],0ll)<<' ';fl=1;break;
						}else{
							if(edp>0)b+=max(faa[edp-1]-faa[lst],0ll);
							hd*=-1;
							y=d[edp];lst=edp;
						}
					}else{
						int edp=upper_bound(ba+1,ba+n+2,b)-fa;
						r-=abs(d[edp]-y);
						if(r<0){
							edp=lower_bound(d+1,d+n+2,y-r)-d;
							cout<<b+max(baa[edp]-baa[lst],0ll)<<' ';break;
						}else{
							if(edp>0)b+=max(baa[edp-1]-baa[lst],0ll);
							hd*=-1;
							y=d[edp];
						}
					}
				}
				if(!fl)cout<<b<<' ';
			}else{
				for(ll i=stp,lst=y;r>0&&1<=i&&i<=n;i+=hd){
					r-=abs(d[i]-lst);
					if(r<0)break;
					if(b>=a[i])b+=a[i],a[i]=0;
					else hd*=-1;
					if(mp[{b,{i,hd}}])break;
					mp[{b,{i,hd}}]=1;
					lst=d[i];
	//				cout<<b<<' '<<y<<' '<<r<<endl;
				}
				cout<<b;if(q!=0)cout<<' ';
			}
			
			
		}
		cout<<endl;
	}
	return 0;
}
