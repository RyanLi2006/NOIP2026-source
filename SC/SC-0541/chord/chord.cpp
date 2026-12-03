#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;ans=a*b/__gcd(a,b);
		if(a>b) swap(a,b);
		if(a==b){
			cout<<ans<<"\n";
			continue;
		}
		int dif=b-a,B=sqrt(dif)+1;
		for(int i=1;i<=B;i++){
			if(dif%i==0){
				int p=i,x=p-a%p;
				if(x==p) x=0;
				ans=min(ans,(a+x)*(b+x)/p);
				p=dif/i,x=p-a%p;
				if(x==p) x=0;
				ans=min(ans,(a+x)*(b+x)/p);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/