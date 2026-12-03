#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a[500005],x[500005],xx[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			bool vis[n+5]={false};
			int p=1,f=0;
			int b,y,r;
			cin>>b>>y>>r;
			int pos=upper_bound(x+1,x+1+n,y)-x;
			while(r>0){
				if(p==1){
					if(pos>n){
						break;
					}
					if(!vis[pos]&&r-(x[pos]-y)>=0){
						if(b>=a[pos]){
							r-=(x[pos]-y);
							y=x[pos];
							b+=a[pos];
							vis[pos]=1;
							f=0;
							pos++;
						}
						else{
							p=(-p);
							r-=(x[pos]-y);
							y=x[pos];
							f++;
							if(f==2){
								break;
							}
							pos--;
						}
					}
					else if(r-(x[pos]-y)<0){
						break;
					}
					else if(vis[pos]){
						r-=(x[pos]-y);
						y=x[pos];
						pos++;
					}
				}
				else{
					if(pos<=0){
						break;
					}
					if(!vis[pos]&&r-(y-x[pos])>=0){
						if(b>=a[pos]){
							r-=(y-x[pos]);
							y=x[pos];
							b+=a[pos];
							vis[pos]=1;
							f=0;
							pos--;
						}
						else{
							p=(-p);
							r-=(y-x[pos]);
							y=x[pos];
							f++;
							if(f==2){
								break;
							}
							pos++;
						}
					}
					else if(r-(y-x[pos])<0){
						break;
					}
					else if(vis[pos]){
						pos--;
						r-=(y-x[pos]);
						y=x[pos];
					}
				}
			}
			if(q==0){
				cout<<b;
			}
			else{
				cout<<b<<' ';
			}
		}
		cout<<endl;
	}
	return 0;
}
//wo ju ran zhen de da chu lai le n*q de bao li (xiang xin shao ye ji shen li=)
//wei zhao dao cha yi
//bu guan ni shi shui,gan jin cong wo shen shang xia lai miao
//xin xin ++)
