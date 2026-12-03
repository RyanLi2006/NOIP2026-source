#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define Endl '\n'
using namespace std;
int c,t;
int a,b;
int ls,n,x;
vector<int>pri;
int ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		pri.clear();
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		x=0;
		ls=b-a;
		ans=a*b/__gcd(a,b);
		for(int i=2;i*i<=ls;i++)
			if(ls%i==0)
				while(ls%i==0){
					ls/=i;
					pri.emplace_back(i);
				}
		if(ls)
			pri.emplace_back(ls);
		n=pri.size();
		for(int i=(1ll<<n)-1;~i;i--){
			int res=1;
			for(int j=0;j<n;j++)
				if((i>>j)&1)
					res*=pri[j];
			if(a%res!=0)
				x=res-(a%res);
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b-a)); 
		}
		cout<<ans<<endl;
	}
	return 0;
}

