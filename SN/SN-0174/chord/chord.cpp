#include<bits/stdc++.h>
using namespace std;

int c,t;
long long a,b;
long long ans;


int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ans=0;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b){
			swap(a,b);//a>b
		}
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}

		long long cha=a-b;
		if(cha==1){
			cout<<a*b<<'\n';
			continue;
		}else if(cha<b){
			if(a%cha==0&&b%cha==0){
				cout<<a*b/cha<<'\n';
				continue;
			}
			cout<<((b/cha+1)*cha-b+a)*((b/cha+1)*cha)/(__gcd(((b/cha+1)*cha-b+a),((b/cha+1)*cha)))<<'\n';

			continue;
		}else if(cha>b){
			if(cha%(cha/b)==0)cha=cha/(cha/b);
			cout<<a+(cha-b)<<'\n';
			continue;
		}
		
		
	}
	return 0;
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
/*
0 4
1 1
1000 1
4 13
999 1000
*/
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
