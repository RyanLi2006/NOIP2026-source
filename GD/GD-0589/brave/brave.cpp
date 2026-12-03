#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1010101;
ll n,c,t,q,b,s,ti;
ll sum[N],lm[N],rm[N],a[N],pos[N];
void js(ll s,ll x,ll t,ll p){
	if(x>n||x<1)return;
	if(!p){
		ll l=x,r=n;
		while(l<r){
			ll mid=l+r>>1;
			if(pos[mid]-s>=ti)r=mid;
			else l=mid+1;
		}
		if(pos[l]-s<=ti)b+=sum[l]-sum[x-1];
		else b+=sum[l-1]-sum[x-1];
		return;
	}else{
		ll l=1,r=x;
		while(l<r){
			ll mid=l+r>>1;
			if(abs(pos[mid]-s)>ti)r=mid;
			else l=mid+1;
		}
		if(s-pos[l]<=ti)b+=sum[x]-sum[l-1];
		else b+=sum[x]-sum[l];
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=a[i]+sum[i-1];
		for(int i=1;i<=n;i++)cin>>pos[i];
		for(int i=1;i<=n;i++)lm[i]=max(a[i],lm[i-1]);
		for(int i=n;i>=1;i--)rm[i]=max(a[i],rm[i+1]);
		pos[0]=-1e12,pos[n+1]=1e15;
		while(q--){
			cin>>b>>s>>ti;
			ll l=0,r=n+1;
			while(l<r){
				ll mid=l+r>>1;
				if(pos[mid]>s)r=mid;
				else l=mid+1;
			}
			l=r-1;
			ll p=0;
			while(ti!=0){
				if(b>=rm[r]&&!p){
					js(s,r,ti,p);
					break;
				}
				if(b>=lm[l]&&p){
					js(s,l,ti,p);
					break;
				}
				if(!p){
					while(1){
						if(ti>=pos[r]-s){
							ti-=(pos[r]-s);
							s=pos[r];
							if(b>=a[r]){
								b+=a[r];
								r++;
							}else{
								p^=1;
								break; 
							}
						}else{
							ti=0;
							break;	
						}
					}
				}
				if(p){
					while(1){
						if(ti>=abs(pos[l]-s)){
							ti-=abs(pos[l]-s);
							s=pos[l];
							if(b>=a[l]){
								b+=a[l];
								l--;
							}else{
								p^=1;
								break; 
							}
						}else{
							ti=0;
							break;
						}
					}
				}
				if(b<a[r]&&b<a[l])break;
			}
			if(q!=0)cout<<b<<" ";
			else cout<<b;
		}
		cout<<"\n";
	}
	return 0;
}
