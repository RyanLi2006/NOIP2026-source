#include<bits/stdc++.h>
using namespace std;
#define int long long
//#define CK cerr<<"\n"<<1.0*fabs(&ED-&ST)/1024/1024<<"MB\n";
//bool ST;
int C,T,a,b,c,ans;
//bool ED;
signed main(){
//	freopen("chord6.in","r",stdin);
//	freopen("chord.out","w",stdout);

	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	for(int MF=1;MF<=T;++MF){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		else if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		else{
			c=b-a;
			ans=a/__gcd(a,b)*b;
//			cerr<<"ans1: "<<ans<<"\n";
			for(int i=1;i*i<=c;++i){
				if(c%i!=0) continue;
				int na=(a+i-1)/i*i,nb=b+na-a;
//				cerr<<"nn: "<<i<<" : "<<na<<' '<<nb<<"\n";
				ans=min(ans,na/i*nb);
				int j=c/i;
				na=(a+j-1)/j*j,nb=b+na-a;
				ans=min(ans,na/j*nb);
//				cerr<<"nn: "<<j<<" : "<<na<<' '<<nb<<"\n";
			}
			cout<<ans<<"\n";
		}
	}
//	CK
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