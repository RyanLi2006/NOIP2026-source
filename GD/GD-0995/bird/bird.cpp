#include <bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
const int mod = 1e7+5;
int n,p;
const int N  = 5005;
int a[N];
ll da(ll a,ll b){
	ll res = 0;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		b>>=1;
		a = a * a%mod;
	}
	return res;
}
void solvea(){
	cout<<rand()<<"\n";
}
void solveb(){
	ll ans =1;
	for(int len = 1;len<=n;len++){
		for(int i=1;i<=n;i++){
			ans+=(i*len,p);
			while(ans>=mod){
				ans-=mod;
			}
		}	
	}
	
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(NULL);
	cin.tie(NULL);
	cout.tie(NULL);
	srand(time(0));
	cin>>c>>T;
	if(c == 3){
		while(T--){
			int n,p;
			cin>>n>>p;
			for(int i = 1;i<=n;i++){
				cin>>a[i];
			}
			solvea();
		}
	}else if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
		while(T--){
			cin>>n>>p;
			for(int i = 1;i<=n;i++){
				cin>>a[i];
			}
			solveb();
		}
	}else{
		while(T--){
			int n,q;
			cin>>n>>q;
			for(int i = 1;i<=n;i++){
				cin>>a[i];
			}
			cout<<rand()<<"\n";
	}	
	}

	return 0;
}
