#include<bits/stdc++.h>
using namespace std;
int t,c,n,q;
const int N=5e5+5;
#define int long long
int b[N],y[N],r[N],a[N],x[N],id[N];
bool vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}	
		for(int i=1;i<=n;i++){
			cin>>x[i];
			id[x[i]]=i;
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		sort(x+1,x+n+1);
		for(int i=1;i<=q;i++){
			int pos=1;
			while(r[i]){
				r[i]--;
				if(pos){
					y[i]++;
					for(int j=1;j<=n;j++){
						if(y[i]==x[j]&&b[i]>=a[id[x[j]]]){
							if(!vis[j])b[i]+=a[id[x[j]]],vis[id[x[j]]]=1;
						}
						else if(y[i]==x[j]&&b[i]<a[id[x[j]]]){
							pos=0;
							break;
						}
					}
				}
				else{
					y[i]--;
					for(int j=1;j<=n;j++){
						if(y[i]==x[j]&&b[i]>=a[id[x[j]]]){
							if(!vis[j])b[i]+=a[id[x[j]]],vis[id[x[j]]]=1;
						}
						else if(y[i]==x[j]&&b[i]<a[id[x[j]]]){
							pos=1;
							break;
						}
					}
				}
			}
			cout<<b[i]<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
