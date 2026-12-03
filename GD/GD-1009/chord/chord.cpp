#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;
ll a,b,k;
inline bool check (ll x){
	for(ll i=0;i<=x-a;i++){
		if(x%(a+i)==0&&x%(b+i)==0){
//			cerr<<i<<" ";
			return true;
		}
	}
	return false;
}
ll gcd(ll x,ll y){
	if(x%y==0) return y;
	return gcd(y,x%y);
}
inline ll lca(ll x,ll y){
	return x*y/gcd(x,y);
}
inline ll find(ll x){//最小质因数 
	for(ll i=2;i<=x/i;i++){
		if(x%i==0) return i;
	} 
	return x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);//a>b 
		k=a-b;
//		cerr<<k;
		if(a%b==0){
			cout<<a<<"\n";
			continue ;
		}
		if(b==1||a==b){
			cout<<a<<"\n";
			continue;
		}
		if(k==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(c<=9){
			bool flag =0;
			ll ans=lca(a,b);
			for(int i=a;i<=ans;i++){
				if(check(i)){
					cout<<i<<"\n";
					flag=1;
					break;
				}
			}
			if(!flag){
				cout<<ans<<"\n";
			}
			continue;
		}
		else if((c<=12&&c>=10)||(k==1)){
			cout<<a*b<<"\n";
			continue;
		}
		else if(c<=18&&c>=16){
			ll ans=a/k;
			if(a%k!=0) ans++;
			cout<<ans*k<<"\n";
			continue;
		}
		else {
			bool flag=0;
			ll cnt=find(k);
//			cerr<<cnt<<endl;
			ll ans=a/cnt;
			ll ed=lca(a,b);
			for(int i=a/cnt;i*cnt<=ed;i++){
				ans=cnt*i;
				if(check(ans)){
					cout<<ans<<"\n";
					flag=1;
					break;	
				}
			}
			if(flag==0) cout<<ed<<"\n";
			
		}
	}
	return 0;
}
