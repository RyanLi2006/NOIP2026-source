#include<bits/stdc++.h>

using namespace std;

#define LL long long

const int N=1e5+5;
const int M=2e6+5;
const LL mod=1e9+7;

LL c,T,n,m,ans,inf=1e18;
LL A[N],B[N];
map<LL,char> bl;

LL fpow(LL x,LL y){
	LL bas=x,pas=1;
	while(y){
		if(y&1)pas=(pas*bas)%mod;
		bas=(bas*bas)%mod;
		y>>=1;
	}
	return pas;
}

LL getnum(const vector<LL> &v){
	LL y=0;
	for(int i=0;i<n;i++){
		y*=n+1;y+=v[i];
	}
	return y;
}

void dfs1(LL x){
	vector<LL> a(n,0),b(n,0);
	for(int i=n-1;i>=0;i--){
		a[i]=x%(n+1);x/=n+1;
	}
	for(int p=1;p<=n;p++){
		for(int f=1;f<=p;f++){
			for(int q=p;q<=n;q++){
				b=a;
				for(int i=f;i<=q;i++)b[i-1]=p;
				LL s=getnum(b);
				if(bl[s]!=T+1){
					LL u=0;
					for(int i=1;i<=n;i++){
						u+=b[i-1];
					}
					ans=(ans+fpow(m,u))%mod;
					bl[s]=T+1;dfs1(s);
				}
			}
		}
	}
	return ;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>A[i];
		}
		if(c<=5){//dfs
			LL y=0;
			vector<LL> u(n,0);
			for(int i=1;i<=n;i++){
				u[i-1]=A[i];y+=A[i];
			}
			LL t=getnum(u);
			ans=fpow(m,y);
			bl[t]=T+1;
			dfs1(t);
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}
