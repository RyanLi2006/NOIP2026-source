#include<bits/stdc++.h>
using namespace std;
#define FOR(i,j,k) for(ll i=j;i<k;i++)
#define ll unsigned long long
int inc,T;
ll a,b,x,ans1;
ll gcd(ll x,ll y){
	if(y)return gcd(y,x%y);
	else return x;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>inc>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		x=b-a;
		if(a<=x){
			ans1=x;
			for(ll i=1;i*i<=x;i++){
				if((x%i)==0){
					if(i>=a){
//						cout<<i<<" qqry1\n";
						ans1=min(i,ans1);
					}
					if((x/i)>=a){
//						cout<<x/i<<" wtf\n";
						ans1=min(ans1,x/i);	
					}
				}
			}
			cout<<ans1/gcd(ans1+x,ans1)*(ans1+x)<<'\n';
		}else{
			if(x){
				ll tmp1;
				tmp1=a/x;
				if(a%x){
					tmp1++;
				}
				tmp1*=x;
				b+=tmp1-a;
				cout<<b/x*tmp1<<'\n'; 
			}else{
				cout<<a<<'\n';
			}
		}
		
	}
	return 0;
} 
