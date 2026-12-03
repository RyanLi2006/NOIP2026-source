#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=7e6+10;
int ce,t;
int a,b,c;
int ans=0;
int fj[N];
int sum;


void fen(int x){
	bool prim=1;
	sum=0;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			prim=0;
			fj[++sum]=i;
			fj[++sum]=x/i;
		}
	}
//	if(prim)
}


//int gcd(int x,int y){
//	if(x==0||y==0)return x+y;
//	return gcd(y,x%y);
//}


signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>ce>>t;
	while(t--){
		ans=LONG_LONG_MAX;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b)swap(a,b);//a>=b;
		c=a-b;//a%b?no
		fen(c);
//		cout<<fj[1]<<'\n';
		for(int i=1;i<=sum;i++){
			int cha=(fj[i]-(b%fj[i]))%fj[i];
//			cout<<cha<<'\n';
			ans=min(ans,(b+cha)*(a+cha)/fj[i]);
		}
//		cout<<gcd(a,b)<<'\n';
		cout<<ans<<'\n';
	}
}
