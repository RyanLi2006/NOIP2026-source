#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,n,q,a[600009],x[600009];
int vst[109];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		bool flag=1;
		while(q--){
			for(int i=1;i<=n;i++) vst[i]=1;
			ll b,y,r,dir=1;
			cin>>b>>y>>r;
			ll nxt=0;
			for(ll i=1;i<=n;i++)
			if(x[i]>=y){
				nxt=i;
				break;
			}
			while(r>=0&&nxt!=0){
				if(abs(x[nxt]-y)<=r){
					r-=abs(x[nxt]-y);
					y=x[nxt];
					if(a[nxt]>b&&a[nxt-dir]>b) break;
					if(b>=a[nxt]){
						b+=a[nxt];
						vst[nxt]=0;
						bool flag1=0;
						if(dir==1)
							for(ll i=nxt+1;i<=n;i++){
								if(vst[i]==1){
									nxt=i;
									flag1=1;
									break;	
								}
							}
						else
							for(ll i=nxt-1;i>=1;i--)
								if(vst[i]==1){
									nxt=i;
									flag1=1;
									break;
								}
						if(flag1==0) break;
					}else{
						dir=-dir;
						bool flag1=0;
						if(dir==1){
							for(ll i=nxt+1;i<=n;i++) 
								if(vst[i]==1){
									nxt=i;
									flag1=1;
									break;	
								}
						}else{
							for(ll i=nxt-1;i>=1;i--){
								if(vst[i]==1){
									nxt=i;
									flag1=1;
									break;
								}
							}	
						}
						if(flag1==0) break;
					}
				}else break;
			}
			if(flag){
				cout<<b;
				flag=0;
			}else cout<<" "<<b;
		} 
		cout<<endl;
	}
	return 0;
}
