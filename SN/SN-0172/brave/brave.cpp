//SN-0172 耿禹墨 西安铁一中滨河高级中学 
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q;
int ans[1005][2005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	for(int u=1;u<=T;u++){
		struct monster{
			int a,x;
		}m[5005];
		struct brave{
			int s,y,r;
		}b[5005];
		
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>m[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>m[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>b[i].s>>b[i].y>>b[i].r;
			int t=b[i].r;
			int d[5005];
			ans[u][i]=b[i].s;
			char ch=0;
			int j=1;
			while(j){
				if(j==n) break;
				if(m[j].a==0) j--;
				d[j]=m[j].x-b[i].y;
				if(d[j]<0){
					d[j]=0-d[j];
				}
				if(d[j]>0&&ch==0){
					ch=1;
					t-=d[j];
					if(t<0) break;
					if(ans[u][i]>=m[j].a){
						ans[u][i]+=m[j].a;
						m[j].a=0;
						j++;
					}else if(ans[u][i]<m[j].a){
						j--;
					}
				}
			}
		}
	}
	for(int i=1;i<=T;i++){
		for(int j=1;j<=q;j++){
			cout<<ans[i][j]<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
