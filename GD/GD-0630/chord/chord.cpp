#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+7;

void innput(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
}

ll c,t;
ll a,b;

vector<ll> pri;
bool flag;

ll gcd(ll a,ll b){
	if(b==0){
		return a;
	} 
	return gcd(b,a%b);
} 

int main(){
	
	innput();
	cin>>c>>t;
	
	while(t--){
		
		flag=false;
		
		pri.clear();
		
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		
		ll sx=b-a;
		if(sx==1){
			cout<<1ll*a*b<<endl;
			continue;
		}if(sx==0){
			cout<<1ll*a<<endl;
			continue;
		}
		
		for(ll i=1;i<=sqrt(sx);i++){
			ll x=sx/i;
			
			if(x*i==sx){
				pri.push_back(x);
				if(i!=x)pri.push_back(i);
			}
			
		}
		
		sort(pri.begin(),pri.end());
		
		for(auto v:pri){
			if(v>=a){
				cout<<1ll*(v+sx)<<endl;
				flag=true;
				break;
			}
		}
		
		if(flag)continue;
		
		if(a%sx==0){
			cout<<1ll*(a*b)/gcd(a,b)<<endl;
			continue;
		}
		
		ll add=(a/sx)+1;
		
		ll as=1ll*add*sx,bs=as+sx;
		
		cout<<1ll*(as*bs)/gcd(as,bs)<<endl;
		
	}
	
	return 0; 
} 
/*
0 3
1000000000 1
398999 1198999
900000001 999999991



*/
