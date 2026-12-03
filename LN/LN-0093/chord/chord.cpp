#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int k;int t;
	cin>>k>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){cout<<b<<endl;continue;}
		ll c=b-a;
		if(c==1||a>c){cout<<a*b<<endl;continue;}
		for(ll i=1;i<b*c;i++){
			if((b+i)%(a+i)==0){
				cout<<b+i<<endl;
				break;
			}
		}
	}

}
