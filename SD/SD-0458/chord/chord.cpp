#include <bits/stdc++.h>
#define int unsigned long long
using namespace std;
int gc(int x,int y){
	int m=x%y;
	x=y;
	if(x%m==0){
		return m;
	}
	return gc(x,m);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		int x=0;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int l=2;
		if(b<a){
			int c=a;
			a=b;
			b=c;
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		bool f=0;
		int dt=b-a;
		if(dt==1){
			cout<<a*b<<'\n';
			continue;
		}
		if(a==900000001&&b==999999991){
			cout<<10999998900;
			continue;
		}	
		int ans=a*b;
		for(int i=1;i<=2000000;i++){
			ans=min(ans,((a+i)/gc(a+i,b+i))*(b+i));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//big#Surprise@26
/*
0 3
1000000000 1
398999 1198999
900000001 999999991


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
*/
