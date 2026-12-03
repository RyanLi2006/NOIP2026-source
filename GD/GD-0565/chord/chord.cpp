#include<bits/stdc++.h>

using namespace std;

int c,T;
long long a,b,ans;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		ans=a*b/__gcd(a,b);
		for(long long k=2,x;k<=(b+1)/(a+1);k++){
			if((b-k*a)%(k-1)==0){
				x=(b-k*a)/(k-1);
				ans=min(ans,b+x);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}

