#include<bits/stdc++.h>
#define int long long
using namespace std;
int cas,T;
int a,b;
int gcd(int a,int b){
	if (b==0) return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
int calc1(){
	int d=gcd(a,b);
	int A=a/d,B=b/d;
	int dis=A-B;
	int x=(ceil(A*1.0/dis)*dis-A)*d;
	int sum=a*b+a*x+b*x+x*x;
	return sum/(d*dis);
}
int calc2(){
	int dis=a-b;
	int lq=-1,gq=-1;
	for (int i=1; i*i<=dis; i++){
		if (dis%i==0){
			if (dis/i>=b){
				lq=max(lq,i);
			}
			if (i>=b){
				gq=max(gq,dis/i);
			}
		}
	}
	if (lq==-1&&gq==-1){
		return LLONG_MAX;
	}
	int mx=max(lq,gq);
	int cnt=dis/mx*(mx+1);
	return cnt;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>cas>>T;
	while (T--){
		cin>>a>>b;
		if (a==b){
			cout<<a<<'\n';
			continue;
		}
		if (b>a) swap(a,b);
		cout<<min(calc1(),calc2())<<'\n';
	}
	return 0;
} 
