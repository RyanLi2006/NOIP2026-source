#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
ll c,t,a,b,yz1[1000000+10],yz2[1000000+10],len=0;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		ll h=b-a;
		if(h>=a){
			len=0;
			for(ll i=1;i*i<=h;i++){
				if(h%i==0){
					yz1[++len]=i;
					yz2[len]=h/i;
				}
			}
			ll opp=len;
			for(ll j=opp;j>=1;j--){
				if(yz2[j]==yz1[j]) continue;
				yz1[++len]=yz2[j];
			}
			ll p=lower_bound(yz1+1,yz1+len+1,a)-yz1;
			cout<<yz1[p]+h<<endl;
		}
		else{
			ll op=0;
			if(a%h==0) op=a/h;
			else op=a/h+1;
			cout<<op*((op+1)*h)<<endl;
		}
	}
	return 0;
}