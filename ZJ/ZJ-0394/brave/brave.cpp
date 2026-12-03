//brave
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define maxn 514514
int n,q,a[maxn],x[maxn],b,y,r;
int vis[maxn];
bool bt[maxn];
int aa[maxn];
int sa[maxn];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(aa,0,sizeof(aa));
		memset(sa,0,sizeof(sa));
		aa[0]=0;
		cin>>n>>q;
		int ma=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sa[i]=sa[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			aa[i]=a[i]-sa[i-1];
			ma=max(ma,aa[i]);
			aa[i]=max(ma,aa[i]);
//			cout<<aa[i]<<" ";
		}
		while(q--){
			cin>>b>>y>>r;
			if(y<x[1]){
				int ed,s;
				ed=upper_bound(x+1,x+1+n,y+r)-x-1;
//				cout<<ed<<endl;
				s=upper_bound(aa+1,aa+1+ed,b)-aa-1;
				cout<<b+sa[s]<<" ";
				continue;
			}
			int cur=lower_bound(x+1,x+1+n,y)-x-1;
			if(cur==n){
				cout<<b<<" ";
				continue;
			}
			memset(vis,0,sizeof(vis));
			memset(bt,0,sizeof(bt));
			int dir=1;
			int cnt=0;
			while(r>=abs(x[cur+dir]-y)){
				cur+=dir;
				if(vis[cur]==b){
					break;
				}
				if(!bt[cur]){
					if(b>=a[cur]){
						b+=a[cur];
						cnt++;
						vis[cur]=0;
						bt[cur]=1;
					}else{
						dir*=-1;
						vis[cur]=b;
					}
				}
				if((cur==1&&dir==-1)||(cur==n&&dir==1))break;
				r-=abs(x[cur]-y);
				y=x[cur];
//				cout<<endl<<"pos:"<<y<<"  attack:"<<b<<"  reststep:"<<r<<"  direction:"<<dir<<endl;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
