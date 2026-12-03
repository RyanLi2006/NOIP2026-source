#include<iostream>
#include<vector>
#include<queue>
#include<set>
#include<array>
#include<bitset>
using namespace std;
int n, q, a[20], b[20];
struct bit20{
	bitset<20>b;
	bool operator<(const bit20 b1)const{for(int i=0;i<20;i++)if(b[i]!=b1.b[i])return b[i]<b1.b[i];return 0;}
};
struct node{
	int w, r, x;
	bit20 b;
	bool operator<(const node n1)const{return w==n1.w?r==n1.r?x==n1.x?b<n1.b:x<n1.x:r<n1.r:w<n1.w;}
};
int main(){
	freopen("bomb1.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t--){
		vector<int>ve[20];
		scanf("%d%d", &n, &q);
		for(int i=1;i<=n;i++)scanf("%d%d", &a[i], &b[i]);
		for(int i=1;i<n;i++){
			int u, v;
			scanf("%d%d", &u, &v);
			ve[u].push_back(v);
			ve[v].push_back(u);
		}
		while(q--){
			long long ans=1e18;
			int w, r;
			scanf("%d%d", &w, &r);
			for(int i=1;i<=n;i++){
				set<node>vis;
				set<bit20>vis2;
				queue<node>qu;	
				node nd;nd.w=min(w, 2*n);nd.r=min(r, n);nd.x=i;nd.b.b[i]=1;
				qu.push(nd);
				vis.insert(nd);
				vis2.insert(nd.b);
				while(qu.size()){
					node u=qu.front(), u1=qu.front();
					qu.pop();
					if(u.w)for(int v:ve[u.x]){
						u1.x=v;
						u1.w--;
						u1.b.b[v]=1;
						if(vis.find(u1)!=vis.end()){
							qu.push(u1);
							vis.insert(u1);
							vis2.insert(u1.b);
						}
						u1=u;
					}
					if(u.r)for(int j=1;j<=n;j++)if(u.b.b[j]){
						u1.x=j;
						u1.r--;
						if(vis.find(u1)!=vis.end()){
							qu.push(u1);
							vis.insert(u1);
							vis2.insert(u1.b);
						}
						u1=u;
					}
				}
				for(bit20 bt:vis2){
					bitset<20>vis3;
					vector<int>col[20];
					int id=0;
					for(int j=1;j<=n;j++)if(!bt.b[j]&&!vis3[j]){
						queue<int>qu2;
						++id;
						vis3[j]=1;
						col[id].push_back(j);
						qu2.push(j);
						while(qu2.size()){
							int u=qu2.front();
							qu2.pop();
							for(int v:ve[u])if(!bt.b[v]&&!vis3[v]){
								col[id].push_back(v);
								vis3[v]=1;
								qu2.push(v);
							}
						}
					}
					long long sum=0;
					for(int j=1;j<=id;j++){
						int minn=1e9;
						for(int k:col[j]){
							queue<int>qu2;
							array<int, 20>vis3;
							int maxx=a[k];
							for(int l=1;l<=20;l++)vis3[l]=-1;
							vis3[k]=a[k];
							qu2.push(k);
							while(qu2.size()){
								int u=qu2.front();
								qu2.pop();
								for(int v:ve[u])if(vis3[v]==-1){
									vis3[v]=min(a[v]+vis3[u], b[v]);
									qu2.push(v);
									maxx=max(maxx, vis3[v]);
								}
							}
							minn=min(minn, maxx);
						}
						sum+=minn; 
					}
					ans=min(ans, sum);
				}
			}
			printf("%lld ", ans);
		}
		printf("\n");
	}
	return 0;
}
