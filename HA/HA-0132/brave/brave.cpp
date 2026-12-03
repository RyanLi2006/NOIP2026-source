#include<bits/stdc++.h>
using namespace std;

int c,t,n,q,vis[500005];
long long a[500005],x[500005],b,y,r;
bool flg;

int find(int y){
	if(y>x[n])return -1;
	int l=1,r=n,mid=(l+r)>>1;
	while(l<r){
		mid=(l+r)>>1;
		if(x[mid]<y)l=mid+1;
		else r=mid;
	}return l;
}

int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		for(int i=1;i<=n;i++){
			cin>>x[i];
		} 
		while(q--){
			memset(vis,0,sizeof(vis));
			flg=0;
			cin>>b>>y>>r;
			int p=find(y);
			if(p==-1){
				cout<<b<<' ';
				continue;
			}
			while(r){
				r-=(flg?-1:1)*(x[p]-y);
				if(r<0)break;
				if(b>=a[p]){
					if(!vis[p]){
						vis[p]=1;
						b+=a[p];
					}y=x[p];
				}else{
					if(vis[p]==2)break;
					vis[p]=2;
					flg=!flg;
					y=x[p];
				}p+=(flg?-1:1);
				if(p>n||p<1)break;
			}cout<<b<<' ';
		}cout<<'\n';
	}
	
	return 0;
}
