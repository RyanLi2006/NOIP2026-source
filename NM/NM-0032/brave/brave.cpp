#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
const int Q=5e5+5;
ll a[N];
ll x[N];
ll b[Q],y[Q],r[Q];
bool vis[N];
int n,q;
int find(ll val){
	int l=1,r=n;
	while(l<=r){
		int mid=(l+r)>>1;
		if(x[mid]>val)r=mid-1;
		else l=mid+1;
	}
	return l;
}
ll _abs(ll val){
	if(val<0)return -val;
	return val;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=1;i<=n;++i)cin>>x[i];
		for(int i=1;i<=q;++i)cin>>b[i]>>y[i]>>r[i];
		for(int i=1;i<=q;++i){
			int pos=find(y[i]);
			ll atk=b[i];
			ll tim=r[i];
			ll ans=atk;
			memset(vis,0,sizeof(vis));
			if(pos<=n){
				if(_abs(x[pos]-y[i])>r[i]){
					ans=b[i];
				}else{
					int dir=1;
					bool jst1=false;
					bool jst2=false;
					if(a[pos]>b[i]){
						tim-=_abs(x[pos]-y[i]);
						--pos;
						dir=0;
					}else{
						vis[pos]=true;
						atk+=a[pos];
						tim-=_abs(x[pos]-y[i]);
						++pos;
					}
					while(pos<=n&&tim>0&&pos>=1){
						if(dir==1){
							if(vis[pos]){
								tim-=_abs(x[pos]-x[pos-1]);
								++pos;continue;
							}
							if(a[pos]>atk){
								if(jst1){
									break;
								}
								tim-=_abs(x[pos]-x[pos-1]);
								dir=0;
								--pos;
								jst1=true;
							}else{
								jst2=false;
								tim-=_abs(x[pos]-x[pos-1]);
								if(tim>=0){
									atk+=a[pos];
									vis[pos]=true;
									++pos;
								}
							}
						}else if(dir==0){
							if(vis[pos]){
								tim-=_abs(x[pos]-x[pos+1]);
								--pos;continue;
							}
							if(a[pos]>atk){
								if(jst2){
									break;
								}
								tim-=_abs(x[pos]-x[pos+1]);
								dir=1;
								++pos;
								jst2=true;
							}else{
								jst1=false;
								tim-=_abs(x[pos]-x[pos+1]);
								if(tim>=0){
									atk+=a[pos];
									vis[pos]=true;
									--pos;
								}
								
							}
						}
					}
					ans=max(ans,atk);
				}
			}
			cout<<ans;
			if(i!=q)cout<<' ';
		}
		cout<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
