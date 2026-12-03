#include<bits/stdc++.h>
#define ll long long
const ll N=1e6+5,INF=0x3f3f3f3f3f3f3f3f;
using namespace std;
ll t,a,b;
ll gcd(ll x,ll y){
	return y==0?x:gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t;
	cin>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		ll q=b-a,sum=b/gcd(a,b)*a;
		for(int i=1;i*i<=q;i++){
			if(q%i!=0) continue;
			ll x=q/i,ans=a/i+(a%i?1:0);
			while(1){
				if(gcd(x,ans)==1) break;
				ans++;
			}
			sum=min((ans*i*q+ans*i*ans*i)/i,sum);
			x=i,ans=a/(q/i)+(a%(q/i)?1:0);
			while(1){
				if(gcd(x,ans)==1) break;
				ans++;
			}
			sum=min((ans*(q/i)*q+ans*(q/i)*ans*(q/i))/(q/i),sum);
		}
		cout<<sum<<"\n"; 
	}
	
	
	
	return 0;
}
//big#Surprise@26
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 3
1000000000 1
398999 1198999
900000001 999999991
*/
