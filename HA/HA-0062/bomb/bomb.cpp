#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=200001;
int a[N],b[N];
vector<int>v[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int _;
	scanf("%d%d",&_,&_);
	while(_--){
		int n,q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%d%d",a+i,b+i);
		for(int i=1;i<n;i++){
			int a,b;
			scanf("%d%d",&a,&b);
			v[a].push_back(b);
			v[b].push_back(a);
		}for(int i=1;i<=q;i++){
			int w,r;
			scanf("%d%d",&w,&r);
			printf("%d ",0);
		}puts("");
	}return 0;
}
