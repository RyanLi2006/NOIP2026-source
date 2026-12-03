#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
ll c,T,n,q,b,y,r,dir,now,pre[N],nxt[N],lst1,lst2;
struct node{
	//force,position
	ll fce,pos,pre,nxt;
	bool save;
}a[N],d[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].fce;
		for(int i=1;i<=n;i++)cin>>a[i].pos;
		while(q--){
			for(int j=1;j<=n;j++)d[j].fce=a[j].fce,d[j].pos=a[j].pos,d[j].pre=j-1,d[j].nxt=j+1,d[j].save=1;
			d[n].nxt=0,dir=1,now=0,lst1=0,lst2=0;
			cin>>b>>y>>r;
			for(int j=1;j<=n;j++){
				if(d[j].pos>y){
					now=j;
					break;
				}
			}
			while(r>=0){
				if(now==0||lst2==now)break;
				r-=abs(y-d[now].pos);
				if(r<0)break;
				lst2=lst1,lst1=now;
				y=d[now].pos;
				if(b>=d[now].fce){
					b+=d[now].fce;
					d[d[now].pre].nxt=d[now].nxt,d[d[now].nxt].pre=d[now].pre;
					if(dir)now=d[now].nxt;
					else now=d[now].pre;
				}
				else{
					if(dir)dir=0,now=d[now].pre;
					else dir=1,now=d[now].nxt;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}