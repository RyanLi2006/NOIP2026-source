#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
const int inf=1e18;
const int mod=998244353;
int C,T;
int a,b;
int check(int x,int pt){
	int mmin=x;
	for(int i=2;i*i<=x;i++){
		if(x%i!=0) continue;
		if(i>=pt)mmin=min(mmin,i);
		if(x/i>=pt)mmin=min(mmin,x/i);
	}
	return mmin;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		// qinding a>b
		if(b==1){
			cout<<a<<"\n";
			continue;
		}
		int x=__gcd(a,b);
		if(x!=1){
			cout<<a*b/x;
		}else{
			if(a-b==1) cout<<a*b;
			else{
				int dl=a-b;
				/*if(dl>b){
					
				}else{
					//此时dl<=b直接按照倍数计算即可不对 7和11
					int sum=(a+dl-1)/dl;
					cout<<sum*dl;
				}*/
				
				int p=check(dl,b);
				int suma=(a+p-1)/p*p;
				int sumb=(b+p-1)/p*p;
				cout<<suma*sumb/__gcd(suma,sumb);
				//dl因数中第一个比b大的 没有就返回dl本身
				//故两者的第一个满足时刻一定是p的倍数
				
			}
		}
		cout<<"\n";
	}
	return 0;
}
