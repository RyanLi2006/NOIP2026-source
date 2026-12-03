#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+9,Inf=1e18+9;
int c,t,n,q,a[N],x[N],b,y,r,lmax[N],rmax[N],ss,pos,s[N],ll,rr,mid,lpos,rpos;
void sol(){
	cin>>b>>y>>r;
	ll=0;rr=n+1;
	while(ll<rr){
		mid=(ll+rr)/2;
		if(x[mid]<y)ll=mid+1;
		else rr=mid;
	}lpos=ll-1;rpos=ll;
	if(x[ll]-y>r){
		cout<<b<<" ";
		return;
	}pos=ll;r-=x[ll]-y;
	while(1){
		//cout<<r<<" "<<b<<" "<<lpos<<" "<<rpos<<"\n";
		if(b<a[lpos]&&b<a[rpos]){
			cout<<b<<" ";
			return;
		}
		pos=rpos;
		while(1){
			if(b<a[pos]){
				break;
			}
			if(r<x[rmax[pos]]-x[pos]){
				//r+x[pos]>=x[ll]
				ll=pos;rr=rmax[pos];
				while(ll<rr){
					mid=(ll+rr+1)/2;
					if(x[mid]<=r+x[pos])ll=mid;
					else rr=mid-1;
				}
				cout<<s[ll]-s[pos-1]+b<<" ";
				return;
			}
			r-=x[rmax[pos]]-x[pos];
			b+=s[rmax[pos]-1]-s[pos-1];
			pos=rmax[pos];
		}rpos=pos;
		if(r<x[rpos]-x[lpos]){
			cout<<b<<" ";return;
		}r-=x[rpos]-x[lpos];
		//cout<<r<<" "<<b<<" "<<lpos<<" "<<rpos<<"\n";
		pos=lpos;
		while(1){
			//cout<<r<<" "<<b<<" "<<lpos<<" "<<rpos<<"\n";
			if(b<a[pos]){
				break;
			}
			if(r<x[pos]-x[lmax[pos]]){
				//r+x[ll]>=x[pos]
				ll=lmax[pos];rr=pos;
				while(ll<rr){
					mid=(ll+rr)/2;
					if(x[mid]>=x[pos]-r)rr=mid;
					else ll=mid+1;
				}
				//cout<<ll<<"\n";
				cout<<s[pos]-s[ll-1]+b<<" ";
				return;
			}
			r-=x[pos]-x[lmax[pos]];
			b+=s[pos]-s[lmax[pos]];
			pos=lmax[pos];
		}lpos=pos;
		if(r<x[rpos]-x[lpos]){
			cout<<b<<" ";return;
		}r-=x[rpos]-x[lpos];
	}
}
void solve(){
	cin>>n>>q;x[0]=-Inf;x[n+1]=Inf;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=n;i>=1;i--){
		ss=2*a[i];pos=i;
		while(1){
			if(pos==n||ss<a[pos+1]){
				break;
			}
			ss+=s[rmax[pos+1]-1]-s[pos];
			pos=rmax[pos+1]-1;
		}
		rmax[i]=pos+1;
		//cout<<rmax[i]<<"\n";
	}
	for(int i=1;i<=n;i++){
		ss=2*a[i];pos=i;
		while(1){
			if(pos==1||ss<a[pos-1]){
				break;
			}
			ss+=s[pos-1]-s[lmax[pos-1]];
			pos=lmax[pos-1]+1;
		}
		lmax[i]=pos-1;
		//cout<<lmax[i]<<"\n";
	}
	while(q--)sol();cout<<"\n";
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	//freopen("E:\\OI\\down\\brave\\brave2.in","r",stdin);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 
