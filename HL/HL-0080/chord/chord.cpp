#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	ll a,b;
	if(c>=10&&c<=12){
		for(int i=1;i<=t;i++){
			cin>>a>>b;
			cout<<a*b<<"\n";
		}
	}else if(c>=13&&c<=15||c>=1&&c<=9){
		for(int i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		int k=1;
		ll x=0;
		while(k&&x<=b-a){
			if((b+x)%(a+x)==0){
				cout<<b+x<<"\n";
				k=0;
			}
			x++;
		}
		if(k==1){
			cout<<a*b<<"\n";
		}
	}
	}else if(c>=16&&c<=18){
		for(int i=1;i<=t;i++){
			cin>>a>>b;
			if(a>b){
			swap(a,b);
		}
			cout<<(b-a)*2<<"\n";
		}
	}
	return 0;
} 
