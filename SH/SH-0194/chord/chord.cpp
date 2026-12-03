#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b;
ll L,k;
ll ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=LLONG_MAX;
		cin>>a>>b;
		if(a>b)swap(a,b);
		L=b-a;
		if(L==0){
			cout<<a<<endl;
			continue ;
		}
		if(L>=a){
			for(int i=1;i<=int(sqrt(L));i++){
				if(L%i==0){
					if(i>=a){
						ans=i;
						break ;
					}
					else if(L/i>=a){
						ans=L/i;
					}
				}
			}
			cout<<ans+L<<endl;
		}
		if(L<a){
			for(int i=1;i<=int(sqrt(L));i++){
				if(L%i==0){
					if(a%i!=0)k=(a/i+1)*i;
					else k=a;
					ans=min(ans,k/i*(k+L));
					if(a%(L/i)!=0)k=(a/(L/i)+1)*(L/i);
					else k=a;
					ans=min(ans,k/(L/i)*(k+L));
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
