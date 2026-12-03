#include<bits/stdc++.h>
using namespace std;
long long n,q,vis[500005];
long long b,y,r;
struct node{
	long long a,x;
}m[500005],mm[500005];
bool cmp(node c,node d){
	return c.x<d.x;
} 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>m[i].a;
			mm[i].a=m[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>m[i].x;
			mm[i].x=m[i].x;
		}
		sort(m+1,m+n+1,cmp);
		sort(mm+1,mm+n+1,cmp);
		while(q--){
			memset(vis,0,sizeof(vis));
			for(int i=1;i<=n;i++){
				m[i].a=mm[i].a,m[i].x=mm[i].x;
			}
			cin>>b>>y>>r;
			long long id=-1;
			int f=1;
			for(int i=1;i<=n;i++){
				if(m[i].x>=y){
					id=i;
					break;
				}
			}
			if(id==-1){
				cout<<b<<endl;
				continue;
			}
			while(r!=0){
				if(abs(m[id].x-y)>r||id>n||id<1){
					break;
				} 
				r-=abs(m[id].x-y);
				y=m[id].x;
				if(m[id].a<=b){
					b+=m[id].a;
					m[id].a=0;
				}else{
					if(vis[id]==1){
						break;
					}
					f*=-1;
					vis[id]=1;
				}
				if(f==-1){
					id--;
				}else{
					id++;
				}
			}
			cout<<b<<endl;
		}
	}
	return 0; 
}