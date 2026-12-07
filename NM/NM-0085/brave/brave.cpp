#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
struct node{
	long long a,x;
};
int vis[500005];
node aa[500005];

int find(int aaa){
	for(int i=1;i<=n;i++){
		if(aaa==aa[i].x){
			int xx=i;
			return xx;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		memset(vis,0,sizeof(vis));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>aa[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>aa[i].x;
			vis[aa[i].x]=1;
		}
		int q1=q;
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			int flag=1;
			while(r>0){
				r-=1;
				if(flag==1){
					y++;
					int yy=find(y);
					if(vis[y]==1){
					    if(b>=aa[yy].a){
					        vis[y]=0;
					        b+=aa[yy].a;
						}
					    if(b<aa[yy].a){
						    flag*=-1;
					    }
						//cout<<b<<endl;
					    //cout<<flag<<endl;
				    }
				}
				if(flag==-1){
					y--;
					int yy=find(y);
					if(vis[y]==1){
						if(b>=aa[yy].a){
					        vis[y]=0;
					        b+=aa[yy].a;
						}
					    if(b<aa[yy].a){
						    break;
					    }
						//cout<<b<<endl;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
