#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,a[5010],p,cnt,MOD=1e9+7,sum;
queue <vector<int> > q;
map<vector<int>,bool> mp;
vector<int> v,v1;
int fpow(int a,int b) {
	int ans=1;
	while(b>0) {
		if(b%2==1) {
			ans=ans*a%MOD;
		}
		a=a*a%MOD;
		b=b/2;
	}
	return ans;
}
signed main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cnt=0;
		v.clear();
		mp.clear();
		while(!q.empty()) q.pop();
		cin>>n>>p;
		for(int i=1; i<=n; i++) {
			cin>>a[i];
			v.emplace_back(a[i]);
		}
		q.push(v);
		while(!q.empty()) {
			v1=q.front();
			sum=0;
			mp[q.front()]=1;
			for(int i=0;i<n;i++) {
				sum+=v1[i];
			}
			cnt=(cnt+fpow(p,sum))%MOD;
			for(int i=0; i<n; i++) {
				for(int j=i; j<n; j++) {
					for(int k=i; k<=j; k++) {
						v1=q.front();
						for(int u=i; u<=j; u++) v1[u]=k+1;
						if(!mp.count(v1)) {
							q.push(v1);
						}
					}
				}
			}
			q.pop();
		}
		cout<<cnt<<"\n";
	}
	return 0;
}