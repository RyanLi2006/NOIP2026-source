#include<cstdio>
#include<iostream>
#include<map>
using namespace std;
typedef long long ll;

struct node{
	int nxt,fro;
	ll sum;
}a[500010];
ll pos[500010];
int c,t,n,q;
ll b,y,r;
map<int,int> mp,mp1;

void del(int x){
	a[a[x].fro].nxt = a[x].nxt;
	a[a[x].nxt].fro = a[x].fro;
}

void dfs(int x,bool op,bool flag){
	if(x==0||x==n+1)return;
	if(op==1){
		if(pos[a[x].fro]-pos[x]<=r){
			r-=pos[a[x].fro]-pos[x];
			x = a[x].fro;
		}else return ;
	}else{
		if(pos[x]-pos[a[x].nxt]<=r){
			r-=pos[x]-pos[a[x].nxt];
			x = a[x].nxt;
		}else return ;
	}
	if(x==0||x==n+1)return;
	if(a[x].sum<=b){
		b+=a[x].sum; del(x);
		flag = 0;
	}else{
		if(flag)return ;
		op = 1-op;
		flag = 1;
	}
	dfs(x,op,flag);
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].sum;
		for(int i=1;i<=n;i++)cin>>pos[i];
		while(q--){
			for(int i=1;i<=n;i++){
				a[i].fro = i+1;
				a[i].nxt = i-1;
			}
			a[0].fro = 1,a[n+1].nxt = n;
			cin>>b>>y>>r;
			int j=0;
			int x = lower_bound(pos+1,pos+n+1,y)-pos;
			if(x==n+1)cout<<b;
			else if(pos[x]-y>r)cout<<b;
			else{
				r-=pos[x]-y;
				if(a[x].sum<=b){
					b+=a[x].sum;
					del(x);
					dfs(x,1,0);
				}else dfs(x,0,1);
				cout<<b;
			}
			cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 