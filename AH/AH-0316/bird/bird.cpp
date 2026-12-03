#include <bits/stdc++.h>
using namespace std;
const long long MAXN=5e3+5,mod=1e9+7;
long long n,p,a[MAXN];
long long mi(long long x){
	if(x==0) return 1;
	long long sum=mi(x/2);
	sum=sum*sum%mod;
	if(x%2) return sum*p%mod;
	return sum;
}
long long ans;
map<long long,bool> mp;
queue<vector<long long> > q;
void bfs(){
	mp.clear();
	while(q.size()) q.pop();
	vector<long long> o;
	o.clear();
	for(long long i=1;i<=n;i++) o.push_back(a[i]);
	q.push(o);
	while(q.size()){
		for(long long i=1;i<=n;i++)
			for(long long j=1;j<=n;j++){
				o.clear();
				long long sum=0,id=0;
				for(long long k=1;k<=n;k++){
					if(min(i,j)<=k&&k<=max(i,j)){
						o.push_back(i);
					}
					else o.push_back(q.front()[k-1]);
					id=(id*97l+o[k-1])%mod;
					sum+=o[k-1];
				}
				if(!mp[id]){
					mp[id]=1;
					ans=(ans+mi(sum))%mod;
					q.push(o);
				}
			}
		q.pop();
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	long long c,t;cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(long long i=1;i<=n;i++)
			cin>>a[i];
		if(n==1){
			if(a[1]==1) cout<<p;
			else cout<<1+p%mod;
		}
		else if(n==2){
			if(a[1]==0&&a[2]==0)
				cout<<(mi(0)+mi(1)+2*mi(2)+mi(3)+mi(4))%mod<<'\n';
			else if(a[1]==0&&a[2]==1)
				cout<<(2*mi(1)+2*mi(2)+mi(3)+mi(4))%mod<<'\n';
			else if(a[1]==0&&a[2]==2)
				cout<<(2*mi(2)+mi(3)+mi(4))%mod<<'\n';
			else if(a[1]==1&&a[2]==0)
				cout<<(mi(1)+mi(2)+mi(3)+mi(4))%mod<<'\n';
			else if(a[1]==1&&a[2]==1)
				cout<<(mi(2)+mi(3)+mi(4))%mod<<'\n';
			else if(a[1]==1&&a[2]==2)
				cout<<(mi(2)+mi(3)+mi(4))%mod<<'\n';
			else if(a[1]==2&&a[2]==0)
				cout<<(mi(1)+2*mi(2)+mi(3)+mi(4))%mod<<'\n';
			else if(a[1]==2&&a[2]==1)
				cout<<(mi(2)+mi(3)+mi(4))%mod<<'\n';
			else cout<<(mi(2)+mi(3)+mi(4))%mod<<'\n';
		}
		else{
			bfs();
			cout<<ans<<'\n';
		}
	}
	return 0;
}
