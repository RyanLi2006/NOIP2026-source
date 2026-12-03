#include <bits/stdc++.h>
using namespace std;
#define int long long 
const int M=5e5+5;
int c,t,n,q,w,y,tot,x,last,w_last,y_last,tot_last,w_ans,cnt=1;
int a[M],val[M],update[M];
bool vis[M];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x;
			if(i==1) last=x;
			vis[x]=true;
			val[x]=a[i];
		} 
		bool flag=true;
		for(int i=1;i<=q;i++){//ju
			cin>>w>>y>>tot;
			if(i>1 && y==y_last && tot==tot_last && w_last==w){
				cout<<w_ans;
				break;
			}
			if(y>x){
				cout<<w;
				continue;
			}
			cnt=1;
			flag=true;
			w_last=w;
			y_last=y;
			tot_last=tot;
			while(tot--){//ci
				if(flag)y++;
				else y--;
				if(!vis[y]) continue;
				if(w>=val[y]){
					w+=val[y];
					vis[y]=false;
					update[cnt]=y;
					cnt++;
				}else{
					flag=(flag==false?true:false);
				}
				if(flag && y>x) break;
				if(!flag && y<last) break;
			}
			cout<<w<<" ";
			w_ans=w;
			for(int i=1;i<cnt;i++){
				vis[update[i]]=true;//update
			}
		}
		cout<<'\n';
		memset(vis,false,sizeof(vis));
	}
	return 0;
}
