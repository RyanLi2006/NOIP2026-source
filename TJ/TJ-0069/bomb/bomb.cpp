#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9+7;
long long c,t,n,m,b[200001],a[200001],v[200001];
bool lp[700001];
long long mul[501*501],ans;
vector<int> edge[200001];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i = 1;i <= n;i++){
			scanf("%lld%lld",&a[i],&b[i]);
		}for(int i = 1;i < n;i++){
			int x,y;
			scanf("%d%d",&x,&y);
			edge[x].push_back(y);
			edge[y].push_back(y);
		}while(m--){
			int x,y;
			scanf("%d%d",&x,&y);
			long long out = 10;
			for(int i = x+1;i <= n;i++){
				priority_queue<int> q;
				for(auto y:edge[i]){
					if(y <= x || y > i){
						continue;
					}else{
						q.push(v[y]);
					}
				}long long times = 0,ansx = 0;
				while(!q.empty()){
					times ++;
					ansx += q.top();
					q.pop();
				}
				v[i] = min(ansx+a[i],b[i]);
				out = max(v[i],out);
			}cout << out << endl;
		}
	}
}




