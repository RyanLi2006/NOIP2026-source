#include<bits/stdc++.h>
using namespace std;
int in(){
	int ans=0,f=1;
	char c=getchar();
	for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
	for(;isdigit(c);c=getchar()) ans=ans*10+c-'0';
	return ans*f;
}
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
const long long mod=1e9+7;
int C,T;
int n;
long long P;
vector<int>a;
map<vector<int>,long long>m;
long long qpow(int a,int b,int mod){
	if(b==0) return 1;
	long long t=qpow(a,b/2,mod);
	if(b&1) return t*t%mod*a%mod;
	return t*t%mod;
}
void dfs(vector<int>x,int cnt,int p){
	vector<int>y=x;int cn=cnt;
	for(int i=1;i<=n;i++){
		if(i==p) continue;
		y=x;cnt=cn;
		for(int l=i,d=1;l>=1;l--,d=-d){
			cnt-=y[l];
			y[l]=i;
			cnt+=y[l];
			if(m.count(y)==0){
				m[y]=qpow(P,cnt,mod);
				dfs(y,cnt,i);
			}
			if(d==1){
				for(int r=i+1;r<=n;r++){
					cnt-=y[r];
					y[r]=i;
					cnt+=y[r];
					if(m.count(y)==0){
						m[y]=qpow(P,cnt,mod);
						dfs(y,cnt,i);
					}
				}
			}
			else{
				for(int r=n;r>i;r--){
					cnt-=y[r];
					y[r]=x[r];
					cnt+=y[r];
					if(m.count(y)==0){
						m[y]=qpow(P,cnt,mod);
						dfs(y,cnt,i);
					}
				}
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	C=in();T=in();
	while(T--){
		n=in();P=in();
		a.resize(n+10);
		int cnt=0;
		for(int i=1;i<=n;i++){
			a[i]=in();
			cnt+=a[i];
		}
		m.clear();
//		for(int i=1;i<=n;i++) cout<<a[i]<<' ';cout<<"a\n";
		m[a]=qpow(P,cnt,mod);
		dfs(a,cnt,0);
		long long ans=0;
		for(auto v:m){
//			for(int i=1;i<=n;i++){
//				printf("%d ",v.first[i]);
//			}
//			cout<<":"<<v.second;
//			printf("\n");
			ans=(ans+v.second)%mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
