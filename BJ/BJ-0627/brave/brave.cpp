#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t;
int n,q;
ll v[N],a[N];
ll s[N],p[N],a1[N],s1[N],p1[N];
int js(ll st,ll gj,ll sj){
	int x1=upper_bound(v+st,v+n+1,st+sj)-v-1;
	int x2=upper_bound(p+st,p+n+1,gj-s[st-1])-p-1;
	return min(x1,x2);
}
int js1(ll st,ll gj,ll sj){
	
	int x1=lower_bound(v+1,v+st+1,v[st]-sj)-v;
	st=n+1-st;
	int x2=upper_bound(p1+st,p1+n+1,gj-s1[st-1])-p1-1;
	x2=n+1-x2;/*
	if(n+1-st==2 && gj==6 && sj==6){
		for(int i=1;i<=n;i++){
			cout<<i<<" "<<a1[i]<<" "<<s1[i]<<" "<<p1[i]<<"\n";
		}
		cout<<x1<<"-=-="<<x2;
	}*/
	return max(x1,x2);
}
void solve(){
	while(t--){
		cin>>n>>q;
		p[0]=-1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			p[i]=max(p[i-1],a[i]-s[i-1]);
		}
		for(int i=1;i<=n;i++) cin>>v[i];
		while(q--){
			ll b,j,r;
			cin>>b>>j>>r;//j+r
			int x1=upper_bound(v+1,v+n+1,j+r)-v-1;
			int x2=upper_bound(p+1,p+n+1,b)-p-1;
			cout<<b+s[min(x1,x2)]<<" ";
		}
		cout<<"\n";
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(15<=c && c<=17){
		solve();
		return 0;
	}
	while(t--){
		cin>>n>>q;
		p[0]=-1e18;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			p[i]=max(p[i-1],a[i]-s[i-1]);
		}
		p1[0]=-1e18;
		for(int i=1;i<=n;i++){
			a1[i]=a[n+1-i];
			s1[i]=s1[i-1]+a1[i];
			p1[i]=max(p1[i-1],a1[i]-s1[i-1]);
		}
		for(int i=1;i<=n;i++) cin>>v[i];
		while(q--){
			ll gj,j,sj;
			cin>>gj>>j>>sj;
			bool dq=0;
			int L,R=upper_bound(v+1,v+n+1,j)-v;
			L=R-1;
			sj-=abs(j-v[R]);
			int cnt=0;
			while(R<=n && L>=1 && sj>=0 && cnt<=1){
				//cout<<t<<"*"<<q<<"*"<<dq<<"#"<<L<<"#"<<R<<"#"<<gj<<"#"<<sj<<"#\n";
				if(dq==0){
					int lx=js(R,gj,sj);
					gj+=s[lx]-s[R-1];
					sj-=abs(v[R]-v[lx]);
					if(lx+1==R) cnt++;
					else cnt=0;
					sj-=abs(v[lx]-v[L]);
					R=lx+1;
					dq=1;
				}else{
					int rx=js1(L,gj,sj);
					gj+=s[L]-s[rx-1];
					sj-=abs(v[L]-v[rx]);
					if(rx-1==L) cnt++;
					else cnt=0;
					sj-=abs(v[rx]-v[R]);
					L=rx-1;
					dq=0;
				}
				//cout<<"&"<<t<<"*"<<q<<"*"<<dq<<"#"<<L<<"#"<<R<<"#"<<gj<<"#"<<sj<<"#\n";
			}
			cout<<gj<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
