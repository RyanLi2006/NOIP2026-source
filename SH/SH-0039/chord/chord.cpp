#include<bits/stdc++.h>

using namespace std;

ifstream fin("chord.in");
ofstream fout("chord.out");
#define cin fin
#define cout fout
#define endl '\n'

using ll=long long;
const int N=1e5+9;

ll ans;
int p[N],c[N],tot,a,b;
inline void DFS(int i,int x){
	if(i>tot){
		ll t=(x-a%x)%x;
		ans=min(ans,(a+t)/x*(b+t));
		return ;
	}
	ll y=1;
	for(int j=0;j<=c[i];j++,y*=p[i]) DFS(i+1,x*int(y));
}
inline void Solve(){
	cin>>a>>b;

	if(a==b) return cout<<a<<endl,void();

	int x=abs(a-b);
	for(int i=2;i*i<=x;i++){
		if(x%i) continue ;
		p[++tot]=i;
		while(x%i==0) c[tot]++,x/=i;
	}
	if(x>1) p[++tot]=x,c[tot]=1;

	ans=LLONG_MAX;
	DFS(1,1);

	cout<<ans<<endl;

	for(int i=1;i<=tot;i++) c[i]=0;
	tot=0;
}

signed main(){
	int c,T;
	cin>>c>>T;
	while(T--) Solve();

	return 0;
}