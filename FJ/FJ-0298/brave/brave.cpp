#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll n,q;
ll a[600005],x[600005];
ll b,y,r;
int frog[600005];
ll find1(ll k){
	if(x[n]<k) return 0;
	ll l=1,r=n;
	while(l<r){
		ll mid=(l+r)/2;
		if(x[mid]>=k){
			r=mid; 
		} 
		else l=mid+1;
	}
	return l;
}
int main(){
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
		}
		while(q--){
			memset(frog,0,sizeof(frog));
			int z=1,pos=0;
			cin>>b>>y>>r;
			pos=find1(y);
			if(!find1(y)){
				cout<<b<<' ';
				continue;
			}
			r-=abs(y-x[pos]);
			if(r<=0){
				cout<<b<<' ';
				continue;
			}
			if(b>=a[pos]) b+=a[pos];
			else z=(z+1)%1;
			y=x[pos];
			frog[pos]=1;
			while(r){
				if(pos==1&&z==0) break;
				if(pos==n&&z==1) break;
				if(z) pos++;
				else pos--;
				r-=abs(y-x[pos]);
				y=x[pos];
				if(!frog[pos]){
					if(b>=a[pos]) b+=a[pos];
					else z=(z+1)%1;
					frog[pos]=1;
				}				
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}
