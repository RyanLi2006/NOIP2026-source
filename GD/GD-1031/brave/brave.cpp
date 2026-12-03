#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=0x3f3f3f3f3f3f3f3f;
const ll MINN=-0x3f3f3f3f3f3f3f3f;

bool check(ll y,ll x){
	return y==x;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ll c,t; cin>>c>>t;
	while(t--){
		ll n,q; cin>>n>>q;
		vector<ll>a(n); 
		vector<ll>x(n); 
		vector<bool>live(n);
		
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
			live[i]=true;
		}
		
		
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			bool turn=true;
			ll lastfalse=y; 
			ll dist=0;
			 
			while(r){
				if(turn&&dist==0) {
					r++; 
					y++;
				}
				
				for(int j=x.size();j>0;j++){
					if(check(y,x[j])){
						if(b>=a[j]&&live[j]){
							b+=a[j];
							live[j]=0;
						}
						if(b<a[j]&&live[j]){
							dist=y-lastfalse;
							lastfalse=y;
							if(turn) turn=false;
							else turn=true;
						}
					}
				}
				for(int i=0;i<live.size();i++){
					int tmp=0;
					if(!live[i]) tmp++;
					if(tmp==live.size()) r=0;
				}
				if(!turn){ 
					if(r>=(-1)*dist){
						r+=dist;
						y+=dist;
					}
					else{
						cout<<b<<" ";
						break;
					}
				}
				else{
					if(r>=dist){
						r-=dist;
						y+=dist;
					}
					else{
						cout<<b<<" ";
						break;
					}
				}
			}
		}
		cout<<"/n";
	}
	return 0; 
}
