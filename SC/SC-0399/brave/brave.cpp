#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mxn=5e5+2;
int c,t,n,q,b,y,r;
int dir,at[mxn],at2[mxn],xi[mxn];
int vis[mxn],cnt;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;	 
	while(t--){
		memset(vis,0,sizeof(vis));
		cin>>n>>q;
		cnt=0;
		for(int i=1;i<=n;i++) cin>>at[i],at2[i]=at[i];
		for(int i=1;i<=n;i++) cin>>xi[i];
		for(int i=1;i<=q;i++){
			for(int i=1;i<=cnt;i++) at[vis[i]]=at2[vis[i]];
			dir=1;
			cin>>b>>y>>r;
			int pos=upper_bound(xi+1,xi+1+n,y)-xi-1;
			if(y==xi[pos+1]){
				if(b<at[pos+1]) dir=-1;
			}
			while(r>0){
				if((pos==1&&y==xi[1]&&dir==-1)||(pos==n+1&&y==xi[n]&&dir==1)) break;
				if(dir==1){
					r-=abs(y-xi[pos+1]),y=xi[pos+1];
					if(r<0) break;
					if(b<at[pos+1]) dir=-1;
					else{
						b+=at[pos+1];
						at[pos+1]=0;
						vis[++cnt]=pos+1;
						pos++;
					}
				}else{
					r-=abs(y-xi[pos]),y=xi[pos];
					if(r<0) break;
					if(b<at[pos]) dir=1;
					else{
						b+=at[pos];
						at[pos]=0;
						vis[++cnt]=pos;
						pos--;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
}
/*
0 2
7 2
100 2 4 10 7 8 91
-3 -1 1 3 5 7 9
4 2 7
4 2 13
*/