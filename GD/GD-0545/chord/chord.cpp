#include<iostream>
#include<algorithm>
#include<cmath>
#define int long long
using namespace std;
int p[500001],tot,n1[101],n2[101],tn,a,b,ansx;
void init(){
	for(int i=2;i<=500000;i++){
		int f=1;
		for(int j=2;j*j<=i;j++){
			if(i%j==0){
				f=0;
				break;
			}
		}
		if(f==1) p[++tot]=i;
	}
}
int gcd(int a,int b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	return a*b/gcd(a,b);
}
void dfs(int id,int pos,int sum){
	if(id==pos+1){
		if(sum>=a&&sum-a<ansx) ansx=sum-a;
		return;
	}
	for(int i=0;i<=n2[id];i++){
		dfs(id+1,pos,sum*pow(n1[id],i));
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a) swap(a,b);
		int d=b-a;
		if(d==0) cout<<b<<endl;
		else{
			tn=0;
			int now=1;
			while(1ll*p[now]*p[now]<=d){
				if(now>tot) break;
				if(d%p[now]==0){
					tn++;
					n1[tn]=p[now];
					n2[tn]=0;
					while(d%p[now]==0){
						n2[tn]++;
						d/=p[now];
					}
				}
				now++;
			}
			if(d!=1){
				n1[++tn]=d;
				n2[tn]=1;
			}
			ansx=1000000000;
			dfs(1,tn,1);
			cout<<min(lcm(a,b),lcm(a+ansx,b+ansx))<<endl;
		}
	}
	return 0;
}
