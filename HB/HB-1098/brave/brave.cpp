#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
int C,T;
int n,q;
long long a[N];
long long b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		map<long long,long long> mp;
		for(int i=1;i<=n;i++){
			long long x;
			scanf("%lld",&x);
			mp[x]=i;
		}
		for(int i=1;i<=q;i++){
			map<long long,long long> vis;
			scanf("%lld%lld%lld",&b,&y,&r);
			bool ok=1;
			while(r--){
				if(ok) y++;
				else y--;
				if(mp[y]!=0){
					if(a[mp[y]]<=b){
						b+=a[mp[y]];mp[y]=0;
					}
					else{
						if(vis[y]){
							break;
						}
						ok=(ok==0?1:0);
						vis[y]=1;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
