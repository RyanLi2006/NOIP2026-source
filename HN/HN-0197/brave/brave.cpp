#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;++i)
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll read(){ll x=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}return x*f;}
struct Mo{
	int a,x;
}m[N];
bool cmp(Mo x,Mo y){
	return x.x<y.x;
}
bool vis[N];
void solve(){
	int n=read(),q=read();
	rep(i,1,n) m[i].a=read();
	rep(i,1,n) m[i].x=read();
	sort(m+1,m+n+1,cmp);
	rep(i,1,q){
		memset(vis,false,sizeof(vis));
		int b=read(),y=read();ll tim=read();
		bool flag=1;//fangxiang
		int id=0,la=0;
		int l=1,r=n+1;
		while(l<r){
			int mid=(l+r)>>1;
			if(y>m[mid].x) l=mid+1;
			if(y<=m[mid].x) r=mid;
		}
		int ans=0;
		id=l,la=l;//cout<<id<<" ";
		while(1){
			if(id==0&&flag==0) break;
			if(id==n+1&&flag==1) break;
			tim=tim-abs(m[id].x-y);
			if(tim<0) break;
			y=m[id].x;
			if(vis[id]==true){
				if(flag==0) id--;
				else id++; 
				continue;
			}
			if(b<m[id].a){
				if(ans==abs(la-id)) break;
				la=id;
				if(flag==1) flag=0,id--;
				else flag=1,id++;
			}
			else{
				b+=m[id].a;
				vis[id]=1;
				if(flag==1) id++;
				else id--;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),t=read();
	while(t--) solve();
	return 0;
}