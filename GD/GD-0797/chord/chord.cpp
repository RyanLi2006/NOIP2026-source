#include<bits/stdc++.h>
#define int long long
using namespace std;
int _,t;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>_>>t;
	while(t--){
		int a,b;
		bool flag=0;
		cin>>a>>b;
		if(a>b){int c=b;b=a;a=c;}
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		if(b-a==1){
			cout<<a*b<<endl;
			continue;
		}
		for(int x=1;x<=1e8;x++){
			if(2*(a+x)>b+x) break;
			if((b+x)%(a+x)==0){
				cout<<b+x<<endl;
				flag=1;
				break;
			}
		}
		if(!flag) cout<<a*b/__gcd(a,b)<<endl;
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

big#Surprise@26
*/
