#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
struct node{
	int b,y;
	int id,nxt;
	long long r;
}m[N];
int c,T,n,q,a[N],x[N];
long long cb,cy,cr,nb[N],cnt[N];
bool vis[N];
bool cmp1(node x,node y){return x.y<y.y;}
bool cmp2(node x,node y){return x.id<y.id;}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c==15||c==16||c==17){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){cin>>a[i];}
			for(int i=1;i<=n;i++){cin>>x[i];}
			for(int i=1;i<=n;i++){
				nb[i]=max(nb[i-1],a[i]-cnt[i-1]);
				cnt[i]=cnt[i-1]+a[i];
			}
			for(int i=1;i<=q;i++){
				cin>>cb>>cy>>cr;
				if(cy+cr<x[1]||cb<nb[1]){cout<<cb<<' ';continue;}
				cout<<cb+cnt[min(upper_bound(x+1,x+n+1,cy+cr)-x,upper_bound(nb+1,nb+n+1,cb)-nb)-1]<<' '; 
			}
			cout<<'\n';
		}
		return 0;
	}
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){cin>>a[i];}
		for(int i=1;i<=n;i++){cin>>x[i];}
		for(int i=1;i<=q;i++){cin>>m[i].b>>m[i].y>>m[i].r;m[i].id=i;}
		sort(m+1,m+q+1,cmp1);
		for(int i=1,j=1;i<=n&&j<=q;i++){for(;j<=q&&m[j].y<x[i];j++){m[j].nxt=i;}}
		sort(m+1,m+q+1,cmp2);
		for(int i=1;i<=q;i++){
			cb=m[i].b,cy=m[i].nxt;
			cr=m[i].r-x[cy]+m[i].y;
			for(int fx=1;cr>=0&&cy>0&&cy<=n;cy+=fx){
				if(!vis[cy]){
					if(cb>=a[cy]){cb+=a[cy];}
					else if(a[cy-fx]>cb){break;}
					else{fx=-fx;}
					vis[cy]=1;	
				}
				cr-=x[max(cy,cy+fx)]-x[min(cy,cy+fx)];
			}
			for(int i=1;i<=n;i++){vis[i]=0;}
			cout<<cb<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
