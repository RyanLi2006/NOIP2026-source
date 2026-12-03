#include<iostream>
#include<cmath>
#define int long long
using namespace std;
int T;
int ans;
void cmp(int a,int b,int c){
	int A=(a/c)+(a%c>0?1:0);
//		cout<<a;
	int B=(b/c)+(b%c>0?1:0);
	ans=min(ans,A*B*c);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int C;
	cin>>C;
	cin>>T;
	while(T--){
		int a,b;
		ans=1e18;
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a==1||b==1){
			cout<<a*b<<endl;
			continue;
		}
		int c=(a-b>0?a-b:b-a);
		for(int i=1;i*i<=c;i++){
			if(c%i)continue;
			cmp(a,b,i);
			cmp(a,b,c/i);
		}
		cout<<ans<<endl;
	}
} 
//0 4
//1 1
//1000 1
//4 13
//999 1000
//0 7
//5 11
//9 9
//8 3
//3 8
//4 13
//999999999 1000000000
//398999 1198999
