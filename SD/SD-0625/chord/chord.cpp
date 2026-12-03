#include<bits/stdc++.h> 
using namespace std;
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define mkp makepair
#define N 100000
const ll INF=INT_MAX/2-10;
const ll MOD=1e9+7;
ll c,t;
ll is_su(ll x){
	for(ll i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(ll i=1;i<=t;i++){
		ll a,b;cin>>a>>b;
		if(a<b)swap(a,b);
		ll d=a-b;
		//cout<<"d "<<d<<" ";
		if(a%b==0)cout<<a<<"\n";
		else {
			if(d<b)cout<<a*b<<"\n";
			else{
				ll k=0;
				for(ll j=1;j*j<=d;j++){
					if((a-b)%j==0&&(a-b)/j-b>=0)k=j;
				}
				cout<<a-b+(a-b)/k<<"\n";
			}
			
			
		}
	}
	
	
	return 0;
}
