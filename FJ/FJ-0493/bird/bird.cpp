#include<bits/stdc++.h>
using namespace std;
const long long p=1e9+7;
int n;
bitset<279936>vis;
int f(vector<int>&a){
	int s=0;
	for(int& x:a){
		s=s*(n+1)+x;
	}
	return s;
}
vector<int>g(int x){
	vector<int>s;
	for(int i=0;i<n;i++){
		s.emplace_back(x%(n+1));
		x/=(n+1);
	}
	reverse(s.begin(),s.end());
	return s;
}
int ss(vector<int> a){
	int s=0;
	for(int& x:a){
		s+=x;
	}
	return s;
}
long long pp(long long a,long long b){
	long long s=1;
	while(b){
		if(b&1){
			(s*=a)%=p;
		}
		(a*=a)%=p;
		b>>=1;
	}
	return s;
}
queue<int>que;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long v;
		scanf("%d%lld",&n,&v);
		vector<int>a;
		for(int i=0;i<n;i++){
			int x;
			scanf("%d",&x);
			a.emplace_back(x);
		}
		vis.reset();
		vis.set(f(a));
		que.emplace(f(a));
		while(!que.empty()){
			vector<int>a=g(que.front());
			que.pop();
			vector<int>b=a;
			for(int i=1;i<=n;i++){
				a=b;
				for(int j=i;j;j--){
					for(int k=i+1;k<=n;k++){
						a[k-1]=b[k-1];
					}
					a[j-1]=i;
					for(int k=i;k<=n;k++){
						a[k-1]=i;
						int d=f(a);
						if(!vis[d]){
							vis.set(d);
							que.emplace(d);
						}
					}
				}
			}
		}
		long long ans=0;
		for(int i=0;i<279936;i++){
			if(vis[i]){
				(ans+=pp(v,ss(g(i))))%=p;
			}
		}
		printf("%lld\n",ans);
	}
}
