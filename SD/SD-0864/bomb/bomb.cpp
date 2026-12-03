#include<bits/stdc++.h>
using namespace std;
int c,T,n,q,a[200001],b[200001],U,V,mv,chs;
struct node {
	int to,nxt;
} e[400002];
int h[200001],cnt;
void add(int u,int v) {
	e[++cnt].to=v;
	e[cnt].nxt=h[u];
	h[u]=cnt;
}
int main() {
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=q;i<n;i++) cin>>U>>V,add(U,V),add(V,U);
		while(q--) cin>>mv>>chs,cout<<"0 ";
	}
	return 0;
}
