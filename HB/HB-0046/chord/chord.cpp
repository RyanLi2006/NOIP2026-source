#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
	return !b?a:gcd(b,a%b);
}
long long c,t,x,y,d,siz,f[114514],sz;
pair<long long,long long> g[114514];
void solve(){
	long long D=d;
	for(long long i=2;i*i<=D;++i){
		if(D%i==0){
			long long cnt=0;
			while(D%i==0){
				++cnt;
				D/=i;
			}
			g[++sz]=make_pair(i,cnt);
		}
	}
	if(D!=1) g[++sz]=make_pair(D,1);
}
void dfs(long long fac,long long now){
	if(now==sz+1){
		f[++siz]=fac;
		return;
	}
	for(long long i=0;i<=g[now].second;++i){
		dfs(fac,now+1);
		fac*=g[now].first;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		for(int i=1;i<=siz;++i) f[i]=0;
		siz=0;
		for(int i=1;i<=sz;++i) g[i]=make_pair(0,0);
		sz=0;
		if(x<y) swap(x,y);
		if(x==y){
			cout<<x<<'\n';
			continue;
		}
		d=x-y;
		if(y>=d){
			y=(y+d-1)/d*d;
		}
		else{
			solve();
			dfs(1,0);
			sort(f+1,f+siz+1);
			/*for(int i=1;i<=sz;++i) cout<<g[i].first<<' ';
			cout<<'\n';
			for(int i=1;i<=siz;++i) cout<<f[i]<<' ';
			cout<<'\n';*/
			long long pos=lower_bound(f+1,f+siz+1,y)-f;
			y=f[pos];
		}
		cout<<y*(y+d)/gcd(y,y+d)<<'\n';
	}
	return 0;
}
//jie lun ti?
//da biao chu qi ji??!
