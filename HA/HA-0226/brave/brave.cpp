#include<iostream>
#include<cmath>
#include<cstring>
#include<algorithm>
using namespace std;
typedef long long ll;
ll c,t,n,q,a[500005],x[500005],b,y,r,k=1;
bool flag[500005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(ll i=1;i<=t;i++){
		cin>>n>>q;
		for(ll j=1;j<=n;j++){
			cin>>a[j];
		}
		for(ll j=1;j<=n;j++){
			cin>>x[j];
		}
		for(ll j=1;j<=q;j++){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			memset(flag,0,sizeof(flag));
			ll s=upper_bound(x+1,x+n+1,y)-x-1;
			while(1){
				if(!flag[k-1]){
					s++;
					if(r>=x[s]-y){
						r-=(x[s]-y);
						if(b>=a[s]){
							b+=a[s];
							y=x[s];
							if(s==n){
								break;
							}
						}else{
							y=x[s];
							if(flag[k-1]==0&&flag[k-2]==1){
								break;
							}
							flag[k]=1;
							k++;
						}
					}else{
						break;
					}
				}else{
					s--;
					if(r>=y-x[s]){
						r-=(y-x[s]);
						if(b>=a[s]){
							b+=a[s];
							y=x[s];
							if(s==1){
								break;
							}
						}else{
							y=x[s];
							if(flag[k-1]==1&&flag[k-2]==0){
								break;
							}
							flag[k]=0;
							k++;
						}
					}else{
						break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
