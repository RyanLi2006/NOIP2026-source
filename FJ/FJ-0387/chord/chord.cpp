#include<bits/stdc++.h>
using namespace std;

vector<int>pri;
vector<bool>mark(100001,false);

void solve(),prime();
long long lcm(long long,long long);

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	prime();
	while(t--)
		solve();
	return 0;
}

inline void solve(){
	int a,b;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b)
		swap(a,b);
	if(a==1){
		cout<<b<<'\n';
		return;
	}
	int d=b-a;
	if(d==1){
		cout<<1ll*a*b<<'\n';
		return;
	}
	for(int i=0;d>=a&&i<pri.size();i++){
		int cnt=0;
		while(d%pri[i]==0&&d/pri[i]>=a){
			d/=pri[i];
			cnt++;
		}
		if(!cnt)
			break;
	}
	if(d<a){
//		cerr<<a<<' '<<b<<'\n';
		long long ans=lcm(a,b);
		for(int i=1;i<=d;i++){
//			cerr<<d<<':'<<a+d<<' '<<b+d<<':'<<lcm(a+d,b+d)<<'\n';
			ans=min(ans,lcm(a+i,b+i));
		}
		cout<<ans<<'\n';
		return;
	}
	long long da=d,db=1ll*d-a+b;
	cout<<lcm(da,db)<<'\n';
	return;
}

inline void prime(){
	int n=100001;
	mark[1]=true;
	for(int i=2;i<=n;i++)
		if(!mark[i]){
			mark[i]=true;
			pri.push_back(i);
			for(int j=i*2;j<=n;j+=i)
				mark[j]=true;
		}
	return;
}

inline long long lcm(long long a,long long b){
	return a*b/__gcd(a,b);
}
