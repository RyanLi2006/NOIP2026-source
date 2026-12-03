#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,T;
ll n,m;
ll a[500010],d[500010],l[500010],r[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>d[i];
		}
		/*r[1]=1;
		for(int i=2;i<=n;i++)r[i]=r[i-1]+1;
		ll le=1,re;
		for(int i=2;i<=n;i++){
			if(a[i]<=2*a[i-1]){
				if(le!=-1){
					re=i;
				}
				else{
					le=i-1;
					re=i;
				}
			}
			else{
				r[le]++;
				r[re]--;
				le=-1;
			}
		}*/
		while(m--){
			ll x,s,t;
			cin>>s>>x>>t;
			ll k=lower_bound(d+1,d+n+1,x)-d;
			ll f=1;
			while(1){
				if(k>n||k<1)break;
				if(abs(d[k]-x)<=t){
					if(a[k]>s){
						if(a[k-f]>s)break;
						f=-f;
					}
					else{
						s+=a[k];
					}
					t=t-abs(d[k]-x);
					x=d[k];
					k+=f;
				}
				else{
					break;
				}
				//cout<<x<<" "<<s<<" "<<k<<" "<<d[k]<<" "<<a[k]<<endl;
			}
			cout<<s<<" ";
		}
		cout<<endl;
	}
	return 0;
}
//18999988694 
	
