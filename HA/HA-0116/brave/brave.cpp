#include<bits/stdc++.h>
using namespace std;

long long c,t,n,q,b,y,r;
map<long long,long long> m;
long long a[500005];
long long x[500005];
long long fan[2];
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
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
			m[x[i]]=a[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int f=0;
			long long xiang=1;
			while(r--){
				y+=xiang;
				if(m[y]!=0){
					if(b>=m[y]){
						b+=m[y];
						m[y]=0;
					}
					else{
						if(y==fan[f]){
							break;
						}
						xiang=0-xiang;
						fan[f]=y;
						f=1-f;
					}
				}
			}
			cout<<b<<" ";
			for(int i=1;i<=n;i++){
				m[x[i]]=a[i];
			}
		}
		cout<<endl;
		for(int i=1;i<=n;i++){
			m[x[i]]=0;
		}
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
	}
	return 0;
}
