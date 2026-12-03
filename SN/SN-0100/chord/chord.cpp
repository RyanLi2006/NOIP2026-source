//SN-0100 付悦衡 西安滨河学校 
#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,m[500007],ans,ma,n,na,mi,ji,ba,aa;
long long gcd(long long a,long long b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ji=500000;
	cin>>c>>t;
	while(t--){
		ans=1e18;
		cin>>a>>b;
		for(long long i=0;i<=max(a,b)-min(a,b);i++){
			ans=min(ans,(a+i)*(b+i)/gcd(max(a,b)+i,min(a,b)+i));
		}
		cout<<ans<<endl;
	}
	return 0;
}
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999

//0 4
//1 1
//1000 1
//4 13
//999 1000

//0 4
//1 2
//2 1
//46341 46342
//1000000000 999999999

//0 4
//1000000000 1000000000
//999990000 1000000000
//9999 19999
//1000000000 999990000

