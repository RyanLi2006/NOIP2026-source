#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a){
			swap(a,b);
		}
		if(a<=1000&&b<=1000){
//			cerr<<-1<<'\n';
			int minn=2e18;
			for(int i=0;i<=1000;i++){
				int g=gcd(a+i,b+i);
//				cout<<a+i<<" "<<b+i<<" "<<g<<'\n';
				minn=min(minn,(a+i)*(b+i)/g);
			}
			cout<<minn<<'\n';
		}
		else if(a==b-1){
//			cerr<<-2<<'\n';
			cout<<a*b<<'\n';
		}
		else if(b-a<=10000){
//			cerr<<-3<<'\n';
			int minn=2e18;
			for(int i=0;i<=10000;i++){
				int g=gcd(a+i,b+i);
				minn=min(minn,(a+i)*(b+i)/g);
			}
			cout<<minn<<'\n';
		}
		else{
			int cz=b-a;
			int mj=sqrt(cz);
//			cout<<mj<<'\n';
			int minn=a*b/gcd(a,b);
			for(int i=1;i<=mj;i++){
				if(cz%i==0){
//					cout<<i<<" "<<'\n';
					int pp=i,qq=cz/i;
					int mod1=a%pp,mod2=a%qq;
					minn=min(minn,(a+pp-a%pp)*(b+pp-a%pp)/gcd(a+pp-a%pp,b+pp-a%pp));
				    minn=min(minn,(a+qq-a%qq)*(b+qq-a%qq)/gcd(a+qq-a%qq,b+qq-a%qq));
				}
			}
			cout<<minn<<'\n';
		}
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
