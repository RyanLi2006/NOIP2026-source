#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[500010],x[500010],res[500010],cnt[500010];

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c>17||c<15){
		for(int k = 1;k <= t;k++){
			cin>>n>>q;
			for(int i = 1;i <= n;i++) cin>>a[i];
			for(int i = 1;i <= n;i++) cin>>x[i];
			while(q--){
				int b,y,ti,f=0,f1=1,f2=1;
				cin>>b>>y>>ti;
				f=0;
				int k = lower_bound(x+1,x+n+1,y)-x,l=k-1,r=k;
				while(1){
					if(!f){
						f1=0;
						for(;r <= n;r++){
							ti-=x[r]-y,y=x[r];
							if(ti<0) break;
							if(b>=a[r]) f1=1,b+=a[r];
							else{
								f=1-f;
								break;
							}
						}
						if(ti<0||!f||!f1&&!f2) break;
					}else{
						f2=0;
						for(;l;l--){
							ti-=y-x[l],y=x[l];
							if(ti<0) break;
							if(b>=a[l]) f2=1,b+=a[l];
							else{
								f=1-f;
								break;
							}
						}
						if(ti<0||f||!f1&&!f2) break;
					}
				}
				if(!q)cout<<b;
				else cout<<b<<' ';
			}
			cout<<'\n';
		}
	}else{
		for(int L = 1;L <= t;L++){
			cin>>n>>q;
			int k=0;
			for(int i = 1;i <= n;i++) {
				cin>>a[i];
				if(k>=a[i]){
					res[i]=res[i-1];
					k+=a[i];
				}else{
					res[i]=res[i-1]+a[i]-k;
					k=2*a[i];
				}
				cnt[i]=cnt[i-1]+a[i];
			}
			for(int i = 1;i <= n;i++) cin>>x[i];
			while(q--){
				int b,y,ti;
				cin>>b>>y>>ti;
				ti+=y;
				int k=upper_bound(res+1,res+n+1,b)-res-1;
				int k2=upper_bound(x+1,x+n+1,ti)-x-1;
				b+=cnt[min(k,k2)];
				if(!q)cout<<b;
				else cout<<b<<' ';
			}cout<<'\n';
		}
	}
	return 0;
}

