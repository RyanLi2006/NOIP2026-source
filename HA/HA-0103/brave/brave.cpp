#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,n,q,z[500005];
bool vis[500005];
int b,y,r;
struct node{
	int a,x;
}str[500005];
bool cmp(node u,node v){
	return u.x<v.x;
}
int gai(int k,int f){
	if(vis[k]==0)return k;
	if(vis[k]==1&&f==0){
		return gai(k-1,f);
	}
	if(vis[k]==1&&f==1){
		return gai(k+1,f);
	}
}
void search(int f){
	int k=lower_bound(z+1,z+n+1,y)-z;
	if(f==0)k--;
	k=gai(k,f);
	if(k<=0||k>n)return;
	//cout<<k<<" ";
	//cout<<b<<" "<<y<<" "<<r<<endl;
	if(f==0){
		if(y-str[k].x>r)return;
		if(str[k].a<=b){
			r-=y-str[k].x;
			b+=str[k].a;
			y=str[k].x;
			vis[k]=1;
			search(f);
		}
		else{
			r-=y-str[k].x;
			y=str[k].x;
			search(f^1);
		}
	}else{
		
		if(str[k].x-y>r){
			return;
		}
		if(str[k].a<=b){
			//cout<<str[k].x;
			r-=str[k].x-y;
			b+=str[k].a;
			y=str[k].x;
			vis[k]=1;
			search(f);
		}
		else{
			r-=str[k].x-y;
			y=str[k].x;
			search(f^1);
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--){
		memset(vis,0,sizeof(vis));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>str[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>str[i].x;
			z[i]=str[i].x;
		}
		sort(str+1,str+n+1,cmp);
		sort(z+1,z+n+1);
		while(q--){
			cin>>b>>y>>r;
			int k=lower_bound(z+1,z+n+1,y)-z;
			//cout<<k<<" ";
			if(str[k].x-y>r||k>n){
				cout<<b<<" ";
				continue;
			}else{
				search(1);
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
