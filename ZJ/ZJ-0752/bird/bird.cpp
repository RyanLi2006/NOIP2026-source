#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=10000,mod=1e9+7;
int C,T,n,p,pp[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&n,&p);
		pp[0]=1;
		for(int i=1;i<=n*n;++i){
			pp[i]=(ll)pp[i-1]*p%mod;
		}
		vector<int> a(n+1);
		for(int i=1;i<=n;++i){
			scanf("%d",&a[i]);
		}
		queue<vector<int>> q;
		set<vector<int>> S;
		q.emplace(a),S.insert(a);
		int ans=0;
		while(!q.empty()){
			auto a=q.front();q.pop();
			int s=0;
			for(int i=1;i<=n;++i){
				s+=a[i];
			}
			ans=(ans+pp[s])%mod;
			for(int x=1;x<=n;++x){
				for(int l=1;l<=x;++l){
					auto b=a;
					for(int i=l;i<=x;++i){
						b[i]=x;
					}
					for(int r=x;r<=n;++r){
						b[r]=x;
						if(!S.count(b)){
							S.emplace(b),q.emplace(b);
						}
					}
				}
			}
		}
		printf("%d\n",ans);
	}
}