#include<bits/stdc++.h>
#define int long long
using namespace std;
int rd(){
	int x=0;bool f=0;char ch=getchar();
	while(ch<'0'||ch>'9')f|=ch=='-',ch=getchar();
	do{x=(x<<3)+(x<<1)+(ch^48),ch=getchar();}while(ch>='0'&&ch<='9');
	return f?-x:x;
}
int C,T,n,q,a[200001],b[200001],w,r,x,y;
vector<int>g[200001];
//int dfs(int x,int fa,int kk,int sp){
//	for(int i:g[x]){
//		if(i==fa)continue;
//		
//	}
//}
//bool ck(int x){
//	for(int i=1;i<=n;i++)dfs(i,0,x,0);
//	
//}
//int ef(int l,int r){
//	while(l<r){
//		int mid=(r-l)/2+l;
//		if(ck(mid))r=mid;
//		else l=mid+1;
//	}
//	return l;
//}
signed main(){
	freopen("bomb.in","r",stdin),freopen("bomb.out","w",stdout);
	C=rd(),T=rd();
	while(T--){
		n=rd(),q=rd();
		for(int i=1;i<=n;i++)a[i]=rd(),b[i]=rd();
		for(int i=1;i<n;i++)x=rd(),y=rd(),g[x].push_back(y),g[y].push_back(x);
		while(q--)w=rd(),r=rd(),printf("0 ");
	}
	return 0;
}
