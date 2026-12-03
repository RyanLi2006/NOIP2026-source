#include<bits/stdc++.h>
using namespace std;
const int N=500085;
#define int long long
long long r,b;
long long c,t,n,q,a[N],x[N],y,fs,L,R,np;
bool beat[N];
void goleft() {
	r-=x[np]-x[np-1];
	np--;
}
void goright() {
	r-=x[np+1]-x[np];
	np++;
}
long long goo() {
    bool ifr=true;
    if(a[fs]>b) {
        ifr=false;
	    r-=x[fs]-y+x[fs]-x[fs-1];
        if(r<0) {
			return b;
		}
	    np=fs-1,b+=a[fs-1];
	    beat[fs-1]=true;
	    while(r>0) {
	        if(!ifr) goleft();
	        else goright();
	        
	        if(r<0||np==0||np==n+1) {
				return b;
			}
	        if(!beat[np]&&a[np]>b) ifr=!ifr;
	        else if(!beat[np]){
	            b+=a[np],beat[np]=true;
	        }
	    }
    } else {
        r-=x[fs]-y;
        if(r<0) return b;
        np=fs,b+=a[fs],beat[fs]=true;
        while(r>0) {
	        if(!ifr) goleft();
	        else goright();
	        
	        if(r<0||np==0||np==n+1) return b;
	        
	        if(!beat[np]&&a[np]>b) {
				ifr=!ifr;
			} else if(!beat[np]){
	        	b+=a[np],beat[np]=true;
	        }
	    }
	}
	return b;
}
void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=n;++i) cin>>x[i];
	for(int Q=1;Q<=q;++Q) {
		memset(beat,false,sizeof(beat));
		cin>>b>>y>>r;
		if(y>x[n]) {
			cout<<b<<' ';
			continue;
		} else if(y<x[1]) {
			fs=1;
		} else {
			L=1,R=n;
		    for(int i=L;i<=R;++i) {
		    	if(x[i]<y&&x[i+1]>y) fs=i+1;
		    }
		}
		if(a[fs]>b&&a[fs-1]>b) {
			cout<<b<<' ';
		} else {
			cout<<goo()<<' ';
		}
	}
	cout<<'\n';
}
signed main() {
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--) {
		solve();
	}
    return 0;
}
