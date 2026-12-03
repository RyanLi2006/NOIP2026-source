#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int gcd(int x,int y){
	return x==0?y:gcd(y%x,x);
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int ans=a*b/gcd(a,b);
		bool flag=false;
		for(int k=ceil(b/(a*1.0));k>=2;k--){
			if(b-a*k<0)continue;
			if(((b-a*k)%(k-1))==0){
				int res=b+(b-a*k)/(k-1);
				if(ans<=res){
					cout<<ans<<endl;
				}
				else cout<<res<<endl;
				flag=true;
				break;
			}
		}
		if(!flag){
			if(a==b){
				cout<<ans<<endl;
			}
			else{
				int c=ceil(a/((b-a)*1.0));
				int c1=ceil(b/((b-a)*1.0));
				cout<<min(ans,(b-a)*c1*c)<<endl;
			}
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

900000001 999999991
99999899
999999900 1099999890
10 11
99999990

4000
*/
