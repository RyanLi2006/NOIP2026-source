#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
ll a[N],x[N];
int n,q;
int fd(int p){
	int l=1,r=n,mid,ans;
	if(p<x[1])return 0;
	if(p>x[n])return n;
	while(l<=r){
		mid=(l+r)/2;
		if(p>x[mid]){
			l=mid+1;
			ans=mid;	
		}
		else{
			r=mid-1;
		}
	}
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,T;cin>>c>>T;
	a[0]=a[n+1]=1e18;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			ll b,y,t;cin>>b>>y>>t;
			int pos=fd(y);
			int now=y;
			int l=pos,r=pos+1;
			while(b>=a[l] || b>=a[r]){
				while(r<=n){
					t-=(x[r]-now);
					if(t<0)break;
					now=x[r];
					if(b>=a[r])b+=a[r],r++;
					else break;
				}
				if(t<=0 || r==n+1 )break;
				while(l>=1){
					t-= (now-x[l]);
					if(t<0)break;
					now=x[l];
					if(b>=a[l])b+=a[l],l--;
					else break;
				}
				if(t<=0 || l==0)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
