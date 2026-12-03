#include <bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long f=1;
long long c,t,a[N],x[N],b,y,r,cnt,vis[N],ans[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out ","w",stdout);
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
		}
		for(long long i=1;i<=q;i++){
			cin>>b>>y>>r;
			memset(vis,0,sizeof(vis));
			memset(ans,0,sizeof(ans));
			cnt=0,f=1;
			for(long long i=1;i<=n;i++){
				if(y<x[i]){
					cnt=i;
					break;
				}
			}
			if(cnt==0){
				cout<<b<<" ";
			}
			else{
				while(r){
					r-=(x[cnt]-y)*f;
					y=x[cnt];
					if(cnt<0||cnt>n){
						break;
					}
					if(ans[cnt]>1){
						break;
					} 
					if(vis[cnt]==0&&r>=0){
						ans[cnt]++;
						if(a[cnt]<=b){
							b+=a[cnt];
							vis[cnt]=1;
							
						}else{
							f=-f;
						}	
					}
					cnt+=f;
				}
				cout<<b<<" ";
				}
			}
		cout<<"\n";
	}
	return 0;
} 