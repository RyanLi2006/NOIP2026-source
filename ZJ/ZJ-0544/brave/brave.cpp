#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int n,Q;
int step;
int a[N],dx[N],vis[N];
queue<int>q;
void cha(int d,int x,int r){
	step=1;
	while(r--){
		int i=lower_bound(dx+1,dx+1+n,x)-dx;
		if(dx[i]==x){
			if(!vis[i]){
				if(d>=a[i]){
					d+=a[i];
					vis[i]=1;
				}else step^=1;
			}
		}
		x=x+step;
		if((i>=n&&step)||(i<=0&&!step))break;
	}
	cout<<d<<" ";
	return;
}

signed main(){
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T,c;
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;++i)cin>>a[i];
		for(int i=1;i<=n;++i)cin>>dx[i];
		for(int i=1;i<=Q;++i){
			int b,y,r;cin>>b>>y>>r;
			for(int i=1;i<=n;++i)vis[i]=0;
			cha(b,y,r);
		}
		cout<<"\n";
		for(int i=1;i<=n;++i){
			vis[i]=0;
		}
	}
	return 0;
}
