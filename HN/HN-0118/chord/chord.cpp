#include<bits/stdc++.h>
#define ll  long long
using namespace std;
ll c,t,n,m;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ll x;
		if(n>m){
			swap(n,m);
		}
		if(n==m){
			cout<<n<<"\n";
			continue;
		}
		else{
			x=m-n;
			if(x%n==0){
				cout<<m<<"\n";
			}
			else{
				if(x>n){
					ll res=1e17;
					for(ll i=1;i<=sqrtl(x);i++){
						if(x%i==0&&i>=n){
							res=min(i,res);
						}
						if(x%i==0&&x/i>=n){
							res=min(x/i,res);
						}
					}
					cout<<m+res-n<<"\n";
				}
				else{
					ll y=n/x;
					ll z=n%x;
					if(z!=0){
						y++;
					}
					x=x*y;
					ll res=1e17;
					for(ll i=1;i<=sqrtl(x);i++){
						if(x%i==0&&i>=n){
							res=min(i,res);
						}
						if(x%i==0&&x/i>=n){
							res=min(x/i,res);
						}
					}
					cout<<(m+res-n)*y<<"\n";
				}
			}
		}
	}
}
