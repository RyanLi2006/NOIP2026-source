#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int c,t;
int n,q;
int a[5000005];
int x[5000005];
map<int,int>mon;
int j;
ll b,r;

void solveA(){
	set<int>vis;
	int tme=1,dir=1,pos=j;
	ll ans=b;
	while(tme<=r){
		pos+=dir;
		if(vis.find(pos)==vis.end()){
			auto it=mon.find(pos);
			if(it!=mon.end()){
				if(ans>=mon[pos]){
					ans+=mon[pos];
					vis.insert(pos);
				}
				else{
					dir=-dir;
				}
			}
		}
		tme++;
	}
	printf("%lld ",ans);
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",a+i);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",x+i);
		}
		for(int i=1;i<=n;i++){
			mon[x[i]]=a[i];
		}
		while(q--){
			scanf("%lld%d%lld",&b,&j,&r);
			solveA();
		}
		printf("\n");
	}
	return 0;
} 

