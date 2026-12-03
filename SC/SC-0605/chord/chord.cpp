#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr int N=1e5+1;
int c,T,n,m;
int cnt,tot,p[N],t[N],r[N];
void split(int x){
	cnt=0;
	int s=sqrt(x);
	for(int i=2;i<=s;i++){
		if(!(x%i)){
			p[++cnt]=i;t[cnt]=0;
			while(!(x%i)) x/=i,t[cnt]++;
		}
	}if(x!=1) p[++cnt]=x,t[cnt]=1; 
}int gcd(int x,int y){
	while(y){
		int x1=x;
		x=y;y=x1%y;
	}return x;
}int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		if(n>m) swap(n,m);
		int k=m-n;
		if(!k){
			cout<<n<<'\n';
			continue;
		}split(k);
		tot=1;r[1]=1;
		for(int i=1;i<=cnt;i++){
			int now=tot;
			for(int j=1;j<=now;j++){
				int mul=1;
				for(int k=1;k<=t[i];k++){
					mul*=p[i];
					r[++tot]=mul*r[j];
				}
			}
		}ll res=LLONG_MAX/2;
		for(int i=1;i<=tot;i++){
			int d=r[i];
			int near=(n+d-1)/d*d;
			res=min(res,1ll*near*(near+k)/d);
		}cout<<res<<'\n';
	}
}