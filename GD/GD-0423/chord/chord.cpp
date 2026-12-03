#include<bits/stdc++.h>
#define ll long long
using namespace std; 
ll c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b,ans=0;
		cin>>a>>b;
		if(a==b){
			cout<<b<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		ll d=b-a;
		if(a==d){
			cout<<b<<'\n';
			continue;
		}
		ll res=1;
		if(a>d) res=(a/d)+1,d=res*d;
		if(a*a<=d){
			for(int i=a;i*i<=d;i++){
				if(d%i==0){
					ans=b+(i-a);
					break;
				}
			}
		}
		else{
			for(int i=1;i*i<=d&&i*a<=d;i++){
				if(d%i==0){
					ans=b+((d/i)-a);
				}
			}
		}
		if(ans==0) ans=b+(d-a);
		cout<<min(ans*res,(a*b)/(__gcd(a,b)))<<'\n';
	}
	return 0;
}
