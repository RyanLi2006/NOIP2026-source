#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,turn;
bool flag;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	turn=100000000/T;
	while(T--){
		cin>>a>>b;
		flag=1;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		for(int i=1;i<=b-2*a;i++){
			if((b+i)%(a+i)==0){
				cout<<(b+i)<<'\n';
				flag=0;
				break;
			}
			if(i>=turn) break;
		}
		if(flag&&b>=2*a){
			cout<<b+b-a-a<<'\n';
			flag=0;
		} 
		if(flag){
			cout<<b*a<<'\n';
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

0 4
1 1
1000 1
4 13
999 1000
*/
