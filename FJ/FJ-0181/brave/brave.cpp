#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5+5;
ll ct,t,n,q;
ll a[N],c[N],x[N];
ll qa[N],qat[N];
ll v[N],vt[N];
ll f(ll u){
	ll i,j;
	ll b,y,r,w,k,s;
	cin>>b>>y>>r,s=b;
	k=lower_bound(x+1,x+n+1,y)-x,w=(k-1)/u;
	for(i=k;i<=w*u+u&&i<=n;i++){
		if(x[i]-y>r) return s;
		if(a[i]+qa[k-1]>b) return s;
		s+=a[i]+qa[i-1];
	}
	for(i=w+1;u*i+1<=n;i++){
		if(x[u*i+u]-y>r) break;
		if(v[i]+qa[k-1]>b) break;
		s+=qa[u*i+u]-qa[u*i];
	}
	if(u*i+1>n) return s;
	for(j=u*i+1;j<=u*i+u&&j<=n;j++){
		if(x[j]-y>r) return s;
		if(a[j]+qa[k-1]>b){
			j--; break;
		}
		s+=a[j]+qa[j-1];
	}
	if((x[j]-y)*2>r) return s;
	r-=(x[j]-y)*2;
	for(i=k-1;i>=w*u+1;i--){
		if(y-x[i]>r) return s;
		if(c[i]+qat[k]>b) return s;
		s+=c[i]+qat[i+1];
	}
	for(i=w-1;i>=0;i--){
		if(x[u*i+1]-y>r) break;
		if(vt[i]+qat[k]>b) break;
		s+=qat[u*i+1]-qat[u*i+u+1];
	}
	if(i<0) return s;
	for(j=u*i+u;j>=u*i+1;j++){
		if(x[j]-y>r) return s;
		if(c[j]+qat[k]>b) return s;
		s+=c[j]+qat[j+1];
	}
	return s;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>ct>>t;
	while(t--){
		cin>>n>>q;
		ll u=sqrt(1.0*n);
		for(int i=1;i<=n;i++)
			cin>>a[i],c[i]=a[i];
		for(int i=1;i<=n;i++)
			qa[i]=qa[i-1]+a[i],a[i]-=qa[i-1];
		for(int i=n;i;i--)
			qat[i]=qat[i+1]+c[i],c[i]-=qat[i+1];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=0;u*i+1<=n;i++){
			v[i]=vt[i]=-LONG_LONG_MAX;
			for(int j=u*i+1;j<=u*i+u;j++){
				if(j>=n) break;
				v[i]=max(v[i],a[j]);
				vt[i]=max(vt[i],c[j]);
			}
		}
		while(q--) cout<<f(u)<<" ";
		cout<<"\n";
	}
	return 0;
}
