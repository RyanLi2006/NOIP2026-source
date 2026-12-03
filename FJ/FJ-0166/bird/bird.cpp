#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int c,T,n,p,a[5010],pw[30000000],ans;
map<vector<int>,bool>mp;
vector<int>v;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		ans=0;mp.clear();v.clear();
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			v.push_back(x);
		}
		queue<vector<int>>q;q.push(v);mp[v]=1;
		while(q.size()){
			v=q.front();q.pop();
			for(int i=1;i<=n;i++){
				for(int l=1;l<=i;l++){
					for(int r=i;r<=n;r++){
						vector<int>v1=v;
						for(int _=l;_<=r;_++)v1[_-1]=i;
						if(!mp[v1]){
							mp[v1]=1,q.push(v1);
						}
					}
				}
			}
		}
		for(auto i:mp){
			int s=0;
			for(int j:i.first)s+=j;
			ans=(ans+pw[s])%mod;
		}
		cout<<ans<<"\n";
	}
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
                                                                                                                                                                                    
*/
