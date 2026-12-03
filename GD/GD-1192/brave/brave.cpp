#include<iostream>
#define int long long 
using namespace std;
int n,q,testid,t,maxx;
int a[500005],b[500005],sum,s[500005];
int c[500005],tot,cid[500005];
int pwr,stt,ti,l,r,ll,rr,dic;
int loc;
void solve(){
	cin>>pwr>>stt>>ti;
	if(stt>b[n]){
		cout<<pwr<<" ";
		return;
	}
	l = 1,r = n;
	while(l<=r){
		int mid = (l+r)/2;
		if(b[mid]>=stt)r = mid-1;
		else l = mid+1;
	}
	++r;
	dic = 1;
	ll = r,rr = r-1;
	loc = stt;
	while(ll>=1&&rr<=n&&ti>0){
		if((ll-1>=1&&pwr<a[ll-1])&&(rr+1<=n&&pwr<a[rr+1]))break;
		int la = -1;
		if(dic==1){
			if(rr+1<=n)ti -= b[rr+1]-loc,loc = b[rr+1];
			while(rr+1<=n&&pwr>=a[rr+1]){
				if(ti<0)break;
				++rr;pwr += a[rr];
				la = rr;
				if(rr+1<=n)ti -= b[rr+1]-loc;
				loc = b[rr+1];
			} 
			if(rr==n)break;
			dic = -1;
		}
		else{
			if(ll-1>=1)ti -= loc-b[ll-1],loc = b[ll-1];
			else ti = 0;
			while(ll-1>=1&&pwr>=a[ll-1]){
				if(ti<0)break;
				--ll;pwr += a[ll];
				la = ll;
				if(ll-1>=1)ti -= loc-b[ll-1];
				loc = b[ll-1];
			} 
			if(ll==1)break;
			dic = 1;
		}
	}
	cout<<pwr<<" ";
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
	cin>>testid>>t;
	for(int kl =1;kl<=t;kl++){
		maxx = tot = 0;
		cin>>n>>q;sum += q;
		for(int i =1;i<=n;i++){
			cin>>a[i];
			s[i] = s[i-1]+a[i];
			if(a[i]>maxx){
				c[++tot] = a[i];
				cid[tot] = i;
			}
			maxx = max(maxx,a[i]);
		}
		for(int i =1;i<=n;i++){
			cin>>b[i];
		}
		while(q--){
			solve();
		}
		cout<<"\n";
	}
} 
