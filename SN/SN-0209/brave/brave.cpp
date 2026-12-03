//SN-0209 赵泽瑄 西安市高新第一初级中学 
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;
ll n,q;
ll a[500005],x[500005];
ll sa[500005],st_cf[500005][21];
ll get(ll l,ll r){
	ll llog=log2(r-l+1);
	return max(st_cf[l][llog],st_cf[r-(1<<llog)+1][llog]);
}
ll to_right(ll py,ll b,ll r){
	ll ml=py,mr=upper_bound(x+1,x+n+1,x[py]+r)-x-1;
	while(ml<mr){
		if(ml+1==mr){
			if(get(py,mr)+sa[py-1]>b){
				mr=ml;
			}
			else{
				ml=mr;
			}
			break;
		}
		ll mmid=ml+mr>>1;
		if(get(py,mmid)+sa[py-1]>b){
			mr=mmid-1;
		}
		else{
			ml=mmid;
		}
	}
	if(ml==py&&a[py]>b){
		return -1;
	}
	return ml;
}
ll st_fc[500005][21];
ll teg(ll l,ll r){
	ll llog=log2(r-l+1);
	return max(st_fc[l][llog],st_fc[r-(1<<llog)+1][llog]);
}
ll to_left(ll py,ll b,ll r){
	ll ml=lower_bound(x+1,x+n+1,x[py]-r)-x,mr=py;
	while(ml<mr){
		ll mmid=ml+mr>>1;
		if(teg(mmid,py)+sa[n]-sa[py]>b){
			ml=mmid+1;
		}
		else{
			mr=mmid;
		}
	}
	if(ml==py&&a[py]>b){
		return -1;
	}
	return ml;
}
ll ans[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(nullptr);
	cout.tie(nullptr);
	ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		for(ll i=1;i<=n;i++) sa[i]=sa[i-1]+a[i];
		for(ll i=1;i<=n;i++) st_cf[i][0]=a[i]-sa[i-1];
		for(ll i=1;i<=n;i++) st_fc[i][0]=a[i]-(sa[n]-sa[i]);
		for(ll i=1;i<=20;i++){
			for(ll j=1;j+(1<<i)-1<=n;j++){
				st_cf[j][i]=max(st_cf[j][i-1],st_cf[j+(1<<i-1)][i-1]);
				st_fc[j][i]=max(st_fc[j][i-1],st_fc[j+(1<<i-1)][i-1]);
			}
		}
		a[0]=0x3f3f3f3f3f3f3f3f;
		a[n+1]=0x3f3f3f3f3f3f3f3f;
		ll b=0,y=0,r=0;
		for(ll qi=1;qi<=q;qi++){
			cin>>b>>y>>r;
			ll py=lower_bound(x+1,x+n+1,y)-x;
			if(py==n+1){
				cout<<b;
				if(qi<q) cout<<' '; 
				continue;
			}
			r-=x[py]-y;
			ll face=1;
			ll fl=py,fr=py-1;
			ll unto=0;
			while(1){
				if(r<0) break;
				if(a[fl-1]>b&&a[fr+1]>b)break;
				if(face==1){
					ll pt=to_right(py,b,r);		
					if(pt!=-1){
						b=b+sa[pt]-sa[py-1];
						r-=x[pt]-x[py];
						py=pt;
						fr=py;
						if(pt==n){
							break;
					 	}
						r-=(x[py+1]-x[py])*2;
					}		
					if(fl==1){
						break;
					}
					r-=x[py]-x[fl-1];
					py=fl-1;
					face=0;
				}
				else{
					ll pt=to_left(py,b,r);
//					cout<<pt<<endl;
					if(pt!=-1){
						b=b+sa[py]-sa[pt-1];
						r-=x[py]-x[pt];
						py=pt;
						fl=py;
						if(pt==1){
							break;
						}
						r-=(x[py]-x[py-1])*2;
					}
					if(fr==n){
						break;
					}
					r-=x[fr+1]-x[py];
					py=fr+1;
					face=1;
				}
			}
			cout<<b;
			if(qi<q) cout<<' '; 
		}
		a[0]=0;
		a[n+1]=0;
		cout<<'\n';
	}
	
	return 0;
	
}
