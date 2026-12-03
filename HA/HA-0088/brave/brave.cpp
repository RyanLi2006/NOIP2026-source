#include<bits/stdc++.h>
using namespace std;

#define ll unsigned long long
#define foru(a,b,c) for(ll a=b;a<=c;a++)
#define endl "\n"

ll c,t,a[500005],x[500005],b[500005],y[500005],r[500005];
map<ll,ll>ra;
map<ll,bool>xt;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		foru(i,1,n){
			cin>>a[i];
		}
		xt.clear();
		ra.clear();
		foru(i,1,n){
			cin>>x[i];
			xt[x[i]]=1;
			ra[x[i]]=a[i];
		}
		foru(i,1,q){
			cin>>b[i]>>y[i]>>r[i];
			ll pos=1,nb=b[i],ny=y[i];
			foru(j,1,n){
				xt[x[j]]=1;
			}
			foru(j,1,r[i]){
				ny+=pos;
				if(xt[ny]){
					if(nb>=ra[ny]){
						nb+=ra[ny];
						xt[ny]=0;
					}else{
						pos=-pos;
					}
				}
			}
			cout<<nb<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
