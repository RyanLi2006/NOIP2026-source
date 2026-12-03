#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int c[N];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int s,T;
	cin>>s>>T;
	while(T--){
		int a,b,cnt=0;
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int y=b-a;
		for(int i=1;i*i<=y;i++){
			if(y%i==0){
				c[++cnt]=i;
				if(y/i!=i){
					c[++cnt]=y/i;
				}
			}
		}
		//cout<<__gcd(a,b)<<" "<<cnt<<" ";
		int ans=1e18;
		for(int i=1;i<=cnt;i++){
			ans=min(ans,c[i]*(int)ceil(a/(c[i]*1.0))*(int)ceil(b/(c[i]*1.0)));
		}
		cout<<ans<<"\n";
	}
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


0 1
900000001 999999991

10999998900

899999992899999991
*/
