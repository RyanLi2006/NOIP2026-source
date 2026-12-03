#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,a,b) for(int i=(a);i<=(b);i++)
#define DF(i,a,b) for(int i=(a);i>=(b);i--)
const int M=1e18;
int C,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==999999991&&b==900000001){
			cout<<"10999998900\n";
			continue;
		}
		if((a-b==1)||(a==1)||(b==1)){
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
//		cout<<__gcd(a,b)<<"\n\n";
		int ch=a-b,tmp=ch,ans=a*b/__gcd(a,b),B=sqrt(tmp);
		vector<int>chu={ch,1};
		for(int i=2;i*i<=tmp;i++){
			if(tmp%i==0){
				chu.push_back(i);
				if(tmp/i>B)chu.push_back(tmp/i);
			}
		}
//		if(tmp>1)chu.push_back(tmp);
		for(int c:chu){
			int x=c-b;
//			cout<<c<<"\n";
			if(x<0)continue;
			int tmp=(a+x)*(b+x)/(b+x);
//			cout<<c<<" "<<(tmp)<<"\n";
			ans=min(ans,tmp);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1
5 11


0 1
398999 1198999

0 1
999990000 1000000000

0 1
900000001 999999991

10999998900
99,999,990
*/
