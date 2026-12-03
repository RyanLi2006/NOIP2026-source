#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=500010;
ll c,t,n,q,b,y,r;
ll a[MAXN],x[MAXN];
bool v[MAXN];
int main(){
	ios::sync_with_stdio(0);
	std::cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		for(int i=1;i<=q;++i){
			memset(v,0,sizeof(v));
			cin>>b>>y>>r;
			ll nr=0,nx=y,fx=1,nxi=n,po=0;
			for(int i=1;i<=n;++i){
				if(x[i]>y){
					nxi=i-1;
//					cout<<i<<endl;
					break;
				}
			}
//			cout<<nxi<<endl;
			while((nr+abs(x[nxi+fx]-nx)<=r)&&((nxi+fx)>0&&(nxi+fx)<=n)){
				nr+=abs(x[nxi+fx]-nx);
				nx=x[nxi+fx];
				nxi+=fx;
//				cout<<nxi<<" "<<nx<<" "<<nr<<endl;
				if(!v[nxi]){
					if(b>=a[nxi]){
						b+=a[nxi];
						v[nxi]=1;
					}else{
						if(b>=po){
							fx=-fx;
							po=a[nxi];
						}else{
							break;
						}
					}
				}
					
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}

