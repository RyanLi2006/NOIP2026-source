#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1919810;
int a[N],x[N],s[N],c[N],n,q,b,y,r; 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	int t,testnum;cin>>testnum>>t;
	if(testnum<10){
	
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int i=upper_bound(x+1,x+n+1,y)-x;
			r-=x[i]-y;
			while(r>=0){
				if(i>n)break;
				if(b>=a[i])b+=a[i];
				else break;
				i++;
				r-=x[i]-x[i-1];
			}if(i>n){cout<<b<<' ';continue;}
			int j=lower_bound(x+1,x+n+1,y)-x-1;
			r-=x[i]-x[j];
			while(r>=0){if(j<1)break;
				if(b>=a[j])b+=a[j];
				else break;
				j--;
				r-=x[j]-x[j+1];
			}cout<<b<<' ';
		}cout<<'\n';
	}}
	
	//C
	if(testnum<18&&testnum>14){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		s[1]=a[1],b=a[1]*2,c[1]=a[1];
		for(int i=2;i<=n;i++){
			c[i]=c[i-1]+a[i];
			if(b<a[i])s[i]=a[i]-b+s[i-1],b=a[i];
			else b+=a[i],s[i]=s[i-1];
		}
		while(q--){
			cin>>b>>y>>r;
			int p1=upper_bound(s+1,s+n+1,b)-s-1;
			int p2=upper_bound(x+1,x+n+1,y+r)-x-1;
			cout<<c[min(p1,p2)]+b<<' ';
			
		}cout<<'\n';
	}}
	
	
	return 0;
}
