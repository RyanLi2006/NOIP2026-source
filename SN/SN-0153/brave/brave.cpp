#include<bits/stdc++.h>
#define endl '\n'
#define rep(i,l,r) for(int i=(l);i<=(r);++i)
typedef long long ll;
using namespace std;
const int N=6e5+5;
int c,t;
ll n,q,b,y,r,yc;
ll a[N],aa[N];
ll x[N],vis[N],ans[N];
ll now,g,lst,cnt,pos;


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		rep(i,1,n)cin>>aa[i];
		rep(i,1,n)cin>>x[i];
		rep(i,1,q){
			memset(vis,0,sizeof vis);
			rep(j,1,n)a[j]=aa[j];
			cin>>b>>y>>r;
			if(y>x[n]){
				ans[i]=b;
				continue;
			}
			now=b;
			g=lower_bound(x+1,x+n+1,y)-x;
			pos=g;
			lst=y;
			if(r<=0)continue;
			while(r>0){
				if(now>=a[pos]){
					if(lst<x[pos]){
						r-=x[pos]-x[lst];
						if(r<0)break;
						if(r==0){
							now+=a[pos];
							break;
						}
						now+=a[pos];
						a[pos]=0;
						lst=x[pos];
						pos++;
						if(pos>n)break;
					}else{
						r-=x[lst]-x[pos];
						if(r<0)break;
						if(r==0){
							now+=a[pos];
							break;
						}
						now+=a[pos];
						a[pos]=0;
						lst=x[pos];
						pos--;
						if(pos==0)break;
					}
				}else{
					if(lst<x[pos]){
						r-=x[pos]-x[lst];
						lst=x[pos];
						vis[pos]++;
						if(vis[pos]==2)break;
						pos--;
						if(pos==0)break;
					}else{
						r-=x[lst]-x[pos];
						lst=x[pos];
						vis[pos]++;
						if(vis[pos]==2)break;
						pos++;
						if(pos>n)break;
					}
				}
			}
			ans[i]=now;
		}
		rep(i,1,q)cout<<ans[i]<<" ";
		cout<<endl;
	}
	return 0;
}

//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000

