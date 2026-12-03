#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int N=200009;
constexpr int K=19;
constexpr ll F=1e15;
constexpr ll S=1e14+7;
int c,t,n,q,pw[K+1]={1,2,4,8,16,32,64,128,256,512,1024,2048,4096,8192,16384,32768,65536,131072,262144,524288};
ll a[N],x[N],s[N],st[N][K],sk[N][K];
ll rqy(ll b,ll y,ll r){
	ll rn=(upper_bound(x+1,x+n+1,y+r)-x);
	ll nl=(lower_bound(x+1,x+rn,y)-x),val=b-s[nl-1];
	ll f=nl;
	ll g=(lower_bound(pw,pw+K+1,rn-nl)-pw)-1;
	if(g<0) g=0;
	if(val<st[f][g]){
		for(g=g-1;g>=0;g--) if(val>=st[f][g]) f+=pw[g];
		return s[f-1]-s[nl-1]+b;
	}
	else{
		f=rn-pw[g];
		if(val<st[f][g]){
			for(g=g-1;g>=0;g--) if(val>=st[f][g]) f+=pw[g];
			return s[f-1]-s[nl-1]+b;
		}
		else return s[rn-1]-s[nl-1]+b;
	}
}
ll rquery(ll b,ll &y,ll &r){
	ll rn=(upper_bound(x+1,x+n+1,y+r)-x);
	ll nl=(lower_bound(x+1,x+rn,y)-x),val=b-s[nl-1];
	ll f=nl;
	ll g=(lower_bound(pw,pw+K+1,rn-nl)-pw)-1;
	if(g<0) g=0;
	if(val<st[f][g]){
		for(g=g-1;g>=0;g--) if(val>=st[f][g]) f+=pw[g];
		r-=(x[f]-y),y=x[f];
		return s[f-1]-s[nl-1]+b;
	}
	else{
		f=rn-pw[g];
		if(val<st[f][g]){
			for(g=g-1;g>=0;g--) if(val>=st[f][g]) f+=pw[g];
			r-=(x[f]-y),y=x[f];
			return s[f-1]-s[nl-1]+b;
		}
		else{cout<<s[rn-1]-s[nl-1]+b<<" ";return -F;}
	}
}
ll lquery(ll b,ll &y,ll &r){
	ll lm=(lower_bound(x+1,x+n+1,y-r)-x);
	ll nr=(lower_bound(x+lm,x+n+1,y)-x),val=b+s[nr-1];
	ll f=nr;
	ll g=(lower_bound(pw,pw+K+1,nr-lm)-pw)-1;
	if(g<0) g=0;
	if(val<sk[f-pw[g]][g]){
		for(g=g-1;g>=0;g--) if(val>=sk[f-pw[g]][g]) f-=pw[g];
		r-=(y-x[f-1]),y=x[f-1];
		return b+s[nr-1]-s[f-1];
	}
	else{
		f=lm+pw[g];
		if(val<sk[f-pw[g]][g]){
			for(g=g-1;g>=0;g--) if(val>=sk[f-pw[g]][g]) f-=pw[g];
			r-=(y-x[f-1]),y=x[f-1];
			return b+s[nr-1]-s[f-1];
		}
		else{cout<<b+s[nr-1]-s[lm-1]<<" ";return -F;}
	}
}
//NO CHANGE B
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	if(15<=c&&c<=17){
		while(t--){
			cin>>n>>q;
			s[0]=0;
			for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],st[i][0]=a[i]-s[i-1];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int i=1;i<K;i++) for(int j=1;j+pw[i]-1<=n;j++) st[j][i]=max(st[j][i-1],st[j+pw[i-1]][i-1]);
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				cout<<rqy(b,y,r)<<" ";
			}
			cout<<"\n";
		}
	}
	if(1<=c&&c<=12){
		while(t--){
			cin>>n>>q;
			s[0]=0;
			for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],st[i][0]=a[i]-s[i-1],sk[i][0]=a[i]+s[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int i=1;i<K;i++) for(int j=1;j+pw[i]-1<=n;j++) st[j][i]=max(st[j][i-1],st[j+pw[i-1]][i-1]);
			for(int i=1;i<K;i++) for(int j=1;j+pw[i]-1<=n;j++) sk[j][i]=max(sk[j][i-1],sk[j+pw[i-1]][i-1]);
			while(q--){
				ll b,y,r,pr=F,pl=F,contr=3e7;
				cin>>b>>y>>r;
				if(lower_bound(x+1,x+n+1,y)==upper_bound(x+1,x+n+1,y+r)){cout<<b<<" ";continue;}
				while(contr--){
					if(y>x[n]){cout<<b<<" ";break;}
					ll dr=rquery(b,y,r);
					if(dr==-F) break;
					if(dr==pr){cout<<dr<<" ";break;}
					pr=dr;
					ll dl=lquery(b,y,r);
					if(dl==-F) break;
					if(dl==pl){cout<<dl<<" ";break;}
					pl=dl;
				}
			}
			cout<<"\n";
		}
	}
	return 0;
}
