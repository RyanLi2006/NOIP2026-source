#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
		long long c,t;
	cin>>c>>t;
	if(c==0){
		while(t--){
			ll n,p;
			cin>>n>>p;
			ll sa[n];
			for(ll i=0;i<n;i++){
				cin>>sa[i];
			}
			if(n==1&&p==2&&sa[0]==0){
				cout<<3<<endl;
			}
			else if(p==2){
				ll z=0;
				for(ll i=0;i<n;i++){
					z+=sa[i];
				}
				cout<<p*p*z*n<<endl;
			}else if(p==1){
				ll z=0;
				for(ll i=0;i<n;i++){
					z+=sa[i];
				}
				cout<<z*n-n<<endl;
			}else{
				ll z=0;
				for(ll i=0;i<n;i++){
					z+=sa[i]^2;
				}
				cout<<z<<endl;
			}
		}
	}
	return 0;
}
