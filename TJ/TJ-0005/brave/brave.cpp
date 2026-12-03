#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll n,q;
ll a[500005];
ll x[500005];
ll s[500005];
ll f[500005][21];//ST wei hu max
ll g[500005][21];
ll rl[1000005],rr[1000005],idx;
ll gets(ll l,ll r){
	return s[r]-s[l-1];
}
ll get1(ll l,ll r){
	ll lg=log2(r-l+1);
	return max(f[l][lg],f[r-(1<<lg)+1][lg]);
}
ll get2(ll l,ll r){
	ll lg=log2(r-l+1);
	return max(g[l][lg],g[r-(1<<lg)+1][lg]);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--){/////////////////memset
		cin>>n>>q;
		idx=0;
		for(ll i=0;i<=n+1;i++){
			s[i]=0;
			for(ll j=0;j<=20;j++){
				f[i][j]=g[i][j]=0;
			}
		}
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++)cin>>x[i];
		x[n+1]=x[n];//must
		
		for(ll i=1;i<=n;i++){
			s[i]=s[i-1]+a[i];
		}
		for(ll i=1;i<=n;i++){
			f[i][0]=a[i]-s[i-1];
		}
		for(ll i=1;i<=20;i++){
			ll len=(1<<i);
			if(len>n)break;
			for(ll j=1;j+len-1<=n;j++){
				f[j][i]=max(f[j][i-1],f[j+len/2][i-1]);
			}
		}
		for(ll i=1;i<=n;i++){
			g[i][0]=a[i]-(s[n]-s[i]);
		}
		for(ll i=1;i<=20;i++){
			ll len=(1<<i);
			if(len>n)break;
			for(ll j=1;j+len-1<=n;j++){
				g[j][i]=max(g[j][i-1],g[j+len/2][i-1]);
			}
		}
		ll b,y,r;
		while(q--){
			cin>>b>>y>>r;
			ll dr=1;
			ll p=lower_bound(x+1,x+n+1,y)-x;
			if(p>n){
				cout<<b;
				if(q>0)cout<<' ';
				continue;
			}
			ll lt=p-1,rt=p;//fan wei
			r-=(x[p]-y);
			idx=0;
			
			while(r>=0){
				if(dr==1){
					ll L=p,R=n;//last beatable
					ll res=0;
					while(L<=R){
						ll mid=(L+R)/2;
						ll tt=get1(p,mid)+s[p-1];
						if(b<tt){//no
							R=mid-1;
						}
						else{//yes
							L=mid+1;
							res=mid;
						}
					}
					if(res>0){
						if(x[res+1]-x[p]<=r){
							//cout<<"qqqq"<<res<<' '<<x[res+1]-x[p]<<'\n';
							r-=x[res+1]-x[p];
							b+=gets(p,res);
							p=res+1;
							rt=res+1;
							if(p>n){
								break;
							}
						}
						else{
							//cout<<"wwww\n";
							ll tt=upper_bound(x+1,x+n+1,r+x[p])-x-1;
							b+=gets(p,tt);
							break;
						}
					}
					else{;}
					r-=x[p]-x[lt];//yi dao zuo bian
					p=lt;
				}
				else{
					ll L=1,R=p;
					ll res=0;
					while(L<=R){
						ll mid=(L+R)/2;
						ll tt=get2(mid,p)+gets(p+1,n);
						if(b<tt){//no
							L=mid+1;
						}
						else{//yes
							R=mid-1;
							res=mid;
						}
					}
					if(res>0){
						if(x[p]-x[res-1]<=r){
							//cout<<"qqq"<<res<<'\n';
							r-=x[p]-x[res-1];
							b+=gets(res,p);
							p=res-1;
							lt=res-1;
							if(p<1){
								break;
							}
						}
						else{
							//cout<<"www\n";
							ll tt=lower_bound(x+1,x+n+1,x[p]-r)-x;
							b+=gets(tt,p);
							break;
						}
					}
					else{;}
					r-=x[rt]-x[p];//yi dao you bian
					p=rt;
				}
				dr=1-dr;/////////////////
				//cout<<lt<<' '<<rt<<' '<<p<<'&'<<b<<' '<<r<<' '<<'\n';
				
				idx++;
				rl[idx]=lt;
				rr[idx]=rt;
				if(idx>2&&lt==rl[idx-2]&&rt==rr[idx-2]){//xunhuan
					break;
				}
			}
			//cout<<lt<<' '<<rt<<' '<<p<<'^'<<b<<' '<<r<<' '<<'\n';
			cout<<b;
			if(q>0)cout<<' ';
			//cout<<b<<'*'<<'\n';
		}
		cout<<'\n';
	}
	return 0;
}
