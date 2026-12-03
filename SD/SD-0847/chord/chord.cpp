#include<bits/stdc++.h>
using namespace std;
long long a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		ans=0;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b/a==1){
			long long s=b-a,maxx=ceil(1.0*a/s);
			ans=a*b/__gcd(a,b);
			if(a!=b) ans=min(ans,(maxx*b-(maxx+1)*a)*maxx+maxx*b);
		} 
		else{
			ans=1e18;
			long long maxx=b/a,s=b-maxx*a;
			for(long long x=maxx-1;x>=1;x--){
				if(s%x==0){
					ans=s/x;
					break;
				}
				s+=a;
			}
			ans+=b;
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

0 4
1 1
1000 1
4 13
999 1000

0 3
1000000000 1
398999 1198999
900000001 999999991
*/
