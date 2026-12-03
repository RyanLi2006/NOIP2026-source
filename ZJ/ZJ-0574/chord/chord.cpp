#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
ll gcd(ll a,ll b){
	if(b==0) return a;
	else return gcd(b,a%b);
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll ans=0;
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a%b==0){
			cout<<b<<"\n";
			continue;
		}
		ll c=b-a;
		if(a>c){
			ans=(a/c+1)*c-a;
			if(a%c==0) ans=0;
		}
		if(a<c){
			for (int i=a;i<c/a && i*i<c;i++){
				if(c%i==0){
					c=i;
					break;
				}
			}
			ans=c-a;
		}
		cout<<(a+ans)*(b+ans)/gcd(a+ans,b+ans)<<"\n";
	}
	return 0;
}