#include<bits/stdc++.h>
using namespace std;
#define int long long 
int up(int a,int t){
	int w=(a-1)/t+1;
	return w*t;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cid,T;cin>>cid>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int t=abs(a-b),ans=a*b;
		for(int i=1;i*i<=t;i++){
			if(t%i)continue;
			ans=min(ans,up(a,i)/i*up(b,i));
			ans=min(ans,up(a,(t/i))/(t/i)*up(b,(t/i)));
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
