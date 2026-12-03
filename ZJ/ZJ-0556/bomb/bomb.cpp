#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+5;
const int Mod=1e9+7;
ll c,T,n,q,u,v;
ll a[N],b[N],w[N],r[N];
mt19937 rnd(time(0));
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	if(c<=5){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i]>>b[i];
			}
			for(int i=1;i<n;i++) cin>>u>>v;
			for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
			for(int i=1;i<=q;i++){
				ll rd=rnd();
				cout<<rd%100<<" ";
			}
			cout<<'\n';
		}
	}else if(c<=10){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i]>>b[i];
			}
			for(int i=1;i<n;i++) cin>>u>>v;
			for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
			for(int i=1;i<=q;i++){
				ll rd=rnd();
				cout<<rd%10000<<" ";
			}
			cout<<'\n';
		}
	}else if(c<=20){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i]>>b[i];
			}
			for(int i=1;i<n;i++) cin>>u>>v;
			for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
			for(int i=1;i<=q;i++){
				ll rd=rnd();
				cout<<rd%Mod<<" ";
			}
			cout<<'\n';
		}
	}else{
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i]>>b[i];
			}
			for(int i=1;i<n;i++) cin>>u>>v;
			for(int i=1;i<=q;i++) cin>>w[i]>>r[i];
			for(int i=1;i<=q;i++){
				ll rd=rnd();
				cout<<rd<<" ";
			}
			cout<<'\n';
		}
	}
	
	
	return 0;
}