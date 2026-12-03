#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 6e5+5; 
int c,T;
int n,q;
struct node{
	int a,pos;
};
node da[N];
bool vis[N];
ll b,y,r;
ll query(ll x,ll cool,ll t,int f){
	int i = 1;
	int cnt = 0;
	while(t>=0&&i<=n&&i>=1){
		if(x>=da[i-1].pos&&x<=da[i].pos){
			if(cool<da[i].a&&f==1){
				if(cool <da[i-1].a){
					return cool;
				}
			}
		}
		if(cnt>=n*1314){
			return cool;
		}
		if(i == n+1){
			return cool; 
		}
		if(i == 0){
			return cool;
		}
		if(x>da[n].pos){
			return cool;
		}
		if(x<da[1].pos&&f==-1){
			return cool;
		}
		if(vis[i]){
			i+=f;
			continue;
		}
		if(da[i].pos<x&&f==1){
			i++;
			continue;
		}else if(da[i].pos>x&&f==-1){
			i--;
			continue;
		}
		if(da[n].pos<x&&f==1){
			return cool;
		}
		if(da[1].pos>x&&f==-1){
			return cool;
		}
		
		if(t>=abs(da[i].pos-x)){
			t-=abs(da[i].pos-x);
			x=da[i].pos;
		}else{
			return cool;
			t-=abs(da[i].pos-x);
		}
		if(da[i].a>cool){
			f*=-1;
		}else{
			vis[i] = true;
			cool+=da[i].a;
			cnt++; 
		}
		i+=f;
	}	
		
	return cool;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>n>>T;
	while(T--){
		cin>>n>>q;
		for(int i = 1;i <= n;i++){
			cin>>da[i].a;
		}
		for(int i=1; i<=n; i++){
			cin>>da[i].pos;
		}
		int idx = -1;
		for(int i = 1;i<=q;i++){
			cin>>b>>y>>r;
			idx = r;
			cout<<query(y,b,r,1)<<" ";
			memset(vis,false,sizeof(vis));
		}
		cout<<"\n";
	}
	return 0;
}
