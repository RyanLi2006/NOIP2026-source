#include<bits/stdc++.h>
using namespace std;
const int maxn=1006;
int c,t,mn=INT_MAX,a[maxn],x[maxn],b[maxn];
int fight(int p,int y,int z){
	while(p>=a[y]&&y>=mn&&z>=0){
		p+=a[y];
		b[y]=1;
		y++;z--;
	}
	while(p>=a[y]&&z>=0){
		if(!b[y]) p+=a[y],b[y]=1;
		y--,z--;
	}
	return p;
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q,f[maxn];
		mn=INT_MAX;
		cin>>n>>q;
		fill(b+1,b+1+n,0);
		for(int i=1;i<=n;i++) cin>>f[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mn=min(mn,x[i]);
		}
		for(int i=1;i<=n;i++) a[x[i]]=f[i];
		while(q--){
			int m,y,r;
			cin>>m>>y>>r;
			cout<<fight(m,y,r)<<endl;
		}
	}
	return 0;
}