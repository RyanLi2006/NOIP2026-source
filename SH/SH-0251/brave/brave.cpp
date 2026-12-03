#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r,minx;
const int MAXN=1e6+5;
int a[MAXN];
map<int,int> m;
void solve(int att,int pos,int tim,int dir){
	int retdir=dir,retatt=att;
	if(m[pos]>0){
		if(m[pos]>att){
			retdir=-1;
		}else{
			retatt+=m[pos];
		}
	}
	if(tim==r+1){
		cout<<retatt<<" ";
		return;
	} 
	solve(retatt,pos+retdir,tim+1,retdir);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		m.clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			if(i==1) minx=-x;
			m[x+minx]=a[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			solve(b,y+minx,0,1);
		}
		cout<<endl;
	}
}

