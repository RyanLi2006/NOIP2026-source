#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int c,t,x[maxn],w[maxn],cnt;
map<int,bool>vis;
map<int,int>pd;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cnt++;
		memset(x,0,sizeof(x));
		memset(w,0,sizeof(w));
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>w[i];
		}
		for(int i=1;i<=n;++i){
			cin>>x[i];
		}
		while(q--){
			vis.clear();
			pd.clear();
			int b,s,tt;//b攻击力，s起点，tt时长
			bool f=0;//f方向，0为正方向
			cin>>b>>s>>tt;
			int i=lower_bound(x+1,x+n+1,s)-x;
			while(1){
				if(!f){
					if(i>n){
						break;
					}
					if(x[i]-s>tt){
						break;
					}else{
						tt-=(x[i]-s);
						if(vis[i]){
							s=x[i];
							i++;
							continue;
						}
						if(w[i]>b){
							f=1;
							s=x[i];
							pd[i]++;
							if(pd[i]>1){
								break;
							}
						}else{
							b+=w[i];
							vis[i]=1;
							s=x[i];
							i++;
						}
					}
				}else{
					i--;
					if(i<1){
						break;
					}
					if(s-x[i]>tt){
						break;
					}else{
						tt-=(s-x[i]);
						if(vis[i]){
							s=x[i];
							continue;
						}
						if(w[i]>b){
							f=0;
							s=x[i];
							pd[i]++;
							i++;
							if(pd[i]>1){
								break;
							}
						}else{
							b+=w[i];
							vis[i]=1;
							s=x[i];
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}