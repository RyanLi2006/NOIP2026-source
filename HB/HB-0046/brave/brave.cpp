#include <bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[514114],s[514114],z[514114],x[514114],ans;
long long st1[514114][21],st2[514114][21];
long long lft(long long l,long long r,long long v){
	long long len=r-l+1;
	long long e=floor(log2(len));
	//cout<<len<<' '<<e<<' '<<l<<'\n';
	if(l>r) return 1e9;
	if(!e) return st1[l][0]>v?l:1e9;
	if(st1[l][e]>v){
		if(st1[l][e-1]>v) return lft(l,l+(1<<(e-1))-1,v);
		else return lft(l+(1<<(e-1)),l+(1<<e)-1,v);
	}
	else return lft(l+(1<<e),r,v);
}
long long rit(long long r,long long l,long long v){
	long long len=r-l+1;
	long long e=log2(len);
	if(l>r) return 1e9;
	if(!e) return st2[r][0]>v?l:1e9;
	if(st2[r][e]>v){
		if(st2[r][e-1]>v) return rit(r,r-(1<<(e-1))+1,v);
		else return rit(r-(1<<(e-1)),r-(1<<e)+1,v);
	}
	else return rit(r-(1<<e),l,v);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		for(int i=0;i<=n+1;++i) x[i]=a[i]=s[i]=z[i]=0;
		ans=0;
		for(int i=1;i<=n;++i){
			for(int j=0;j<=20;++j) st1[i][j]=st2[i][j]=0;
		}
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=n;i;--i) z[i]=z[i+1]+a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		for(int i=1;i<=n;++i) st1[i][0]=a[i]-s[i-1];
		for(int i=1;i<=n;++i) st2[i][0]=a[i]-z[i+1];
		for(int i=1;i<=log2(n);++i){
			for(int j=1;j<=n-(1<<i)+1;++j){
				st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
			}
		}
		for(int i=1;i<=log2(n);++i){
			for(int j=n;j>=(1<<i);--j){
				st2[j][i]=max(st2[j][i-1],st2[j-(1<<(i-1))][i-1]);
			}
		}
		x[n+1]=1e16;
		x[0]=-1e16;
		while(q--){
			long long b1,b2,y,r,L,R,ll=-1,lr=-1;
			cin>>b1>>y>>r;
			ans=b1;
			//cout<<"Done\n";
			R=lower_bound(x,x+n+2,y)-x;
			//cout<<R<<'\n';
			L=R-1;
			b2=b1-z[R];
			b1=b1-s[L];
			//cout<<b<<'\n';
			while(1){
				if(L==n){
					break;
				}
				bool f1=false,f2=false;
				long long st=R,en=upper_bound(x,x+n+2,y+r)-x-1;
				if(en<st){
					break;
				}
				long long Rit=lft(st,en,b1);
				if(Rit==1e9){
					//cout<<b1<<' '<<st1[5][0]<<"--";
					//cout<<st<<' '<<en<<"%";
					ans+=s[en]-s[st-1];
					break;
				}
				else{
					b2+=s[Rit-1]-s[st-1];
					//b1+=s[Rit-1]-s[st-1];
					ans+=s[Rit-1]-s[st-1];
					r-=x[Rit]-y;
					y=x[Rit];
					R=Rit;
					if(Rit==lr) f1=true;
					lr=Rit;
				}
				st=L;
				en=lower_bound(x,x+n+2,y-r)-x;
				if(en>st){
					break;
				}
				long long Lft=rit(st,en,b2);
				if(Lft==1e9){
					ans+=s[st]-s[en-1];
					break;
				}
				else{
					//b2+=s[st]-s[Lft];
					b1+=s[st]-s[Lft];
					ans+=s[st]-s[Lft];
					r-=y-x[Lft];
					y=x[Lft];
					L=Lft;
					if(Lft==ll) f2=true;
					ll=Lft;
				}
				if(f1&&f2) break;
			}
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
