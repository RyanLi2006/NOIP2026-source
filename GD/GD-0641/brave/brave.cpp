#include<bits/stdc++.h>
#define R(i,a,b) for(int i=(a);i<=int(b);++i)
#define D(i,a,b) for(int i=(a);i>=int(b);--i)
typedef long long ll;
using namespace std;
ll p[500005],x[500005];
void solve(){
	int n,q;cin>>n>>q;
	R(i,1,n){
		cin>>p[i];
	}
	R(i,1,n){
		cin>>x[i];
	}
	R(i,1,q){
		ll b,s,t;cin>>b>>s>>t;
		ll pos=lower_bound(x+1,x+1+n,s)-(x);
		if(pos>n){
			cout<<b<<' ';
			continue;
		}
		if(pos==1&&b<p[pos]){
			cout<<b<<' ';
			continue;
		}
		ll li=pos-1,ri=pos;
		bool way=1;
		t-=abs(x[pos]-s);
		if(t==0){
			if(b>=p[ri])b+=p[ri];
			cout<<b<<' ';
			continue;
		}
		int failcnt=0;
		while(t>0){
			if(li==0&&ri==n+1)break;
			if(failcnt>2)break;
			if(ri==n+1&&way)break;
			if(li==0&&!way)break;
			if(way){
				t-=abs(x[ri]-x[pos]);
				if(t<0)break;
				pos=x[ri];
				if(b>=p[ri]){
					failcnt=0;
					b+=p[ri];
					++ri;
				}
				else{
					++failcnt;
					way=0;
				}
			}
			else{
				t-=abs(x[pos]-x[li]);
				if(t<0)break;
				pos=x[li];
				if(b>=p[li]){
					failcnt=0;
					b+=p[li];
					--li;
				}
				else{
					++failcnt;
					way=1;
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--){
		solve();	
	}
	return 0;
}
