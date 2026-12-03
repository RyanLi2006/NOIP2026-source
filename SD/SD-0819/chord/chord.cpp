#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+5;
ll T,c,a,b,vis[N],prime[N],cnt;
void ola(int n){
	prime[0]=1,vis[0]=vis[1]=1;
	for(int i=2;i<=n;i++){
		if(!vis[i]){
			prime[++cnt]=i;
		}
		for(int j=1;j<=cnt&&i*prime[j]<=n;j++){
			vis[i*prime[j]]=1;
			if(i%prime[j]==0){
				break;
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	ola(5e5);
	while(T--){
		cin>>a>>b;
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b)	swap(a,b);
		ll a1=b-a,j=1;
		if(a1<a){
			ll l=1,r=a;
			while(l<r){
				ll mid=(l+r)>>1;
				if(a1*mid>=a)	r=mid;
				else l=mid+1;
			}
			a1*=l;
		}
		while(j<=cnt){
			//cout<<prime[j]<<'\n';
			if(a1%prime[j]==0){
				if(a1/prime[j]<a)	break;
				else a1/=prime[j];
			}
			else j++;
		}
		ll b1=b+(a1-a);
		//cout<<a1<<' '<<b1<<' '<<a1-a<<'\n';
		cout<<a1*b1/__gcd(a1,b1)<<'\n';
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
*/
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

*/
/*
0 4
1 2
2 1
46341 46342
1000000000 999999999

*/
