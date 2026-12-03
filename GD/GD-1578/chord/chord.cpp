#include <bits/stdc++.h>
using namespace std;
const int maxn=1e5+6,maxm=1e4+3;
bool isp[maxn];
vector<int> prime,vec;
int dp[maxm][30];
void init(){
	memset(isp,1,sizeof(isp));
	isp[1]=false;
	for(int i=2;i<maxn-3;i++){
		if(isp[i]) prime.push_back(i);
		for(int j:prime){
			if(j<2) continue;
			if(1LL*i*j>maxn-3) break;
			isp[i*j]=false;
			if(i%j==0) break;
		}
	}
}
bool cmp(int a,int b){
	return a>b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	init();
	while(T--){
		int a,b;
		long long c;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1){
			cout<<1LL*a*b<<"\n";
			continue;
		}
		c=b-a;
		vec.clear();
		for(int p:prime){
			if(1LL*p*p>c) break;
			if(c%p==0) vec.push_back(p);
			while(c%p==0) c/=p;
		}
		if(c!=1) vec.push_back(c);
		c=b-a;
		sort(vec.begin(),vec.end(),cmp);
		for(int p:vec){
			while(c%p==0 && c/p>=a) c/=p;
		}
		c=1LL*((a/c)+(a%c==0 ?0:1))*c;
		cout<<1LL*c*(c+b-a)/__gcd(c,c+b-a)<<"\n";
	}
	return 0;
}
