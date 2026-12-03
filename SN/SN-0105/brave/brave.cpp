#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T;
ll n,q,a[500010],x[500010],k[500010],b,y,r,mx=-1e9,mn=1e9,f=1;
int main(){
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mx=max(mx,x[i]);
			mn=min(mn,x[i]);
			k[x[i]]=i;
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			while(r>=1){
				ll z=y;
				ll cnt=0;
				while(z<=mx&&z>=mn){
					if(k[z+cnt]!=0){
						break;
					}
					if(f==1){
						cnt++;
					}else{
						cnt--;
					}
				}
				r-=cnt;
				if(b>=a[k[z+cnt]]){
					b+=a[k[z+cnt]];
				}else{
					f*=-1;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
