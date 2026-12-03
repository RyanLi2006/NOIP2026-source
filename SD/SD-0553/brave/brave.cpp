#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define p_b push_back
const int N=2e5+5;
ll prex[N],sufx[N],pre[N],suf[N];
ll a[N],x[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	int bluearcime,T;
	cin>>bluearcime>>T;
	while(T--){
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		for(int i=1;i<=n;i++) cin>>x[i];
		if(15<=bluearcime&&bluearcime<=17){
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				prex[0]=y;
				pre[0]=b;
				for(int i=1;i<=n;i++){
					prex[i]+=prex[i-1]+x[i];
					pre[i]+=pre[i-1]+a[i];
				}
				for(int i=1;i<=n;i++){
					if(pre[i]-pre[i-1]>0){
						break;
					}
					else if(prex[i]-prex[0]>r){
						break;
					}
					else{
						b=pre[i];
					}
				}
				cout<<b<<' ';
			}
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<b<<' ';
		}
		cout<<'\n';
	}
    return 0;
}
//freopen("brave.in","r",stdin);
//freopen("brave.out","w",stdout);

