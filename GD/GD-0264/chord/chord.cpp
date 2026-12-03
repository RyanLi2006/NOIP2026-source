#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int a,b,x;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;x=0;
		if(a>b)swap(a,b);
		int k=b-a;
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(k>a){
			x=k;
			for(int i=2; i*i<=k; i++){
				if(k%i==0){
					if(a<=i){
						x=i;
						break;
					}
					if(a<=k/i)x=min(x,k/i);
				}
			}
			a=x;
		}
		else if(a%k)a=a/k*k+k;
		b=a+k;
		int ans=a*b/__gcd(a,b);
		cout<<ans<<"\n";
	}
	return 0;
}
