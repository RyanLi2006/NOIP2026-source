#include<iostream>
#include<queue>
using namespace std;
const int M=1e9+7, mx[7]={1, 2, 9, 64, 625, 7776, 117649};
int n, p, a[10], b[10];
bool vis[300010];
queue<int>qu;
int getid(){
	int id=0;
	for(int i=1;i<=n;i++)id=id*(n+1)+a[i];
	return id;
}
void geta(int id){
	for(int i=n;i>=1;i--){
		a[i]=id%(n+1);
		id/=n+1;
	}
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t--){
		long long ans=0;
		scanf("%d%d", &n, &p);
		for(int i=1;i<=n;i++)scanf("%d", &a[i]);
		vis[getid()]=1;
		qu.push(getid());
		while(qu.size()){
			int u=qu.front();
			qu.pop();
			for(int i=1;i<=n;i++)for(int j=i;j<=n;j++){
				geta(u);
				for(int k=i;k<=j;k++){
					for(int l=i;l<=j;l++)a[l]=k;
					int id=getid();
					if(!vis[id]){
						vis[id]=1;
						qu.push(id);
					}
				}
			}
		}
		for(int i=0;i<mx[n];i++)if(vis[i]){
			vis[i]=0;
			long long mul=1;int sum=0, k=i;
			while(k){
				sum+=k%(n+1);
				k/=n+1;
			}
			while(sum--)mul=mul*p%M;
			ans=(ans+mul)%M;
		}
		printf("%lld\n", ans);
	}
	return 0;
}
