//线性筛+gcd+枚举 
#include<bits/stdc++.h>
using namespace std;
int a,b,d;
long long ans;
long long gcd_(long long x,long long y){
	if(y==0||x==y)return x;
	return gcd_(y,x%y);
}
long long prime[100000008];
int cnt_p;
bool st[1000000005];
void s(){
//	cout<<"fdsas"<<endl;
//	prime[++cnt_p]=1;
	for(int i=2;i<=10500;i++){
//		cout<<"i="<<i<<endl;
		if(!st[i])prime[++cnt_p]=i;
		for(int j=1;j<=cnt_p;j++){
			st[prime[j]*i]=true;
			if(i%prime[j]==0)break;
		}
	}
}
void e(long long x){
//	cout<<"x="<<x<<endl;
	long long y=0,z=0,g=0;
	y=x;
	if(min(a,b)%y==0)z=min(a,b);
	else z=(min(a,b)/y+1)*y;
	g=z+d;
	long long res=1LL*z/gcd_(z,g)*g;
	ans=min(ans,res);
//	cout<<"ans="<<ans<<endl;
	for(int i=1;prime[i]<x&&i<=cnt_p;i++){
//		cout<<"i="<<i<<endl;
		if(x%prime[i]==0){
//			cout<<prime[i]<<endl;
			y=x/prime[i];
			if(min(a,b)%y==0)z=min(a,b);
			else z=(min(a,b)/y+1)*y;
			g=z+d;
//			cout<<"y="<<y<<" z="<<z<<" g="<<g<<endl;
			res=1LL*z/gcd_(z,g)*g;
//			cout<<"res="<<res<<endl;
			ans=min(ans,res);
//			cout<<"ans="<<ans<<endl;
		}
	}
//	cout<<"efge"<<endl;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	int c,t;
	cin>>c>>t;
	s();
//	cout<<cnt_p<<endl;
//	cout<<prime[cnt_p]<<" "<<prime[cnt_p]*prime[cnt_p]<<endl;
//	for(int i=1;i<=10;i++){
//		cout<<prime[i]<<" ";
//	}
//	cout<<endl;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}else if(abs(a-b)==1){
			cout<<1LL*a*b<<endl;
			continue;
		}
		ans=1LL*a*b/gcd_(a,b);
//		cout<<"ans="<<ans<<endl;
		d=abs(a-b);
		e(d);
//		cout<<"feseg"<<endl;
//		long long _=0;
//		for(long long x=1;x<=max(a,b);x++){
////			cout<<"x="<<x<<" a+x="<<a+x<<" b+x="<<b+x<<endl;
//			long long res=1LL*(a+x)*(b+x)/gcd_(a+x,b+x);
////			cout<<"res="<<res<<endl;
//			if(res<ans){
//				_=x;
//			}
//			ans=min(ans,res);
//		}
		cout<<ans<<endl;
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

0 1
999990000 1000000000

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

QwQ八年级蒟蒻与t1鏖战2h 
%%%%
%%%%

什么？这个蒟蒻竟然切题了？！%%%%% 
*/
