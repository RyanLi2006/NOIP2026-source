#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int c,T,len;
int gx[N];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		len=0;
		int a,b;
		cin>>a>>b;
		
		if(a<b)swap(a,b);
		int t=a-b;
		while(t<=a)t+=(a-b);
		int ans=a*b/(__gcd(a,b));
		gx[++len]=1;
		for(int i=2;i<=sqrt(t);i++){
			if(t%i==0){
				gx[++len]=i;
				if(i*i==t)continue;
				gx[++len]=t/i;
			}
		}
		gx[++len]=t;
		sort(gx+1,gx+1+len);
		for(int i=len;i>=1;i--){
//			cout<<gx[i]<<" ";
			if(gx[i]<b)break;
			
			int x=gx[i]-b;
			ans=min(ans,(a+x)*(b+x)/(__gcd(t,gx[i])));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
900000001 999999991

99999990

0 3
1000000000 1
398999 1198999
900000001 999999991

*/