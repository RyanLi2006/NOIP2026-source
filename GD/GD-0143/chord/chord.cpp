#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n;
ll x,y,z,w,a[100007],ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		if(x<y) swap(x,y);
		z=x-y;
		n=0;
		if(!z){
			cout<<x<<endl;
			continue; 
		}
		for(int i=1;i*i<=z;i++){
			if(z%i==0){
				n+=2;
				a[n-1]=i;
				a[n]=z/i;
			}
		}
		ans=9e18;
		for(int i=1;i<=n;i++){
			w=(y+a[i]-1)/a[i]*a[i];
			ans=min(ans,w*(w+z)/a[i]);
		}
		cout<<ans<<endl;
	}
	return 0;
}
