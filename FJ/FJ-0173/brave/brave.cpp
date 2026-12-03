#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;

int read(){
	int x=0,f=1;
	char gc=getchar();
	while(gc<'0' || gc>'9'){
		if(gc=='-') f=-1;
		gc=getchar();
	}
	while(gc>='0' && gc<='9'){
		x=x*10+(gc-'0');
		gc=getchar();
	}
	return x*f;
}

int n,q,id[N],k[N],sum[N];

namespace pts45{
	int g[2010][2010],f[2010][2010],b,y,r,bmax,ymax,now,ll,rr,flag,cnt;
	bool point;
	void solved(){
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				g[i][j]=f[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			g[i][0]=k[i];
			//cout<<g[i][0]<<" ";
			for(int j=1;i+j<=n;j++){
				g[i][j]=max(g[i][j-1],k[i+j]-k[i+j-1]);
				//cout<<g[i][j]<<" ";
			}
			//cout<<"\n";
		}
		for(int i=n;i>=1;i--){
			f[i][0]=k[i];
			//cout<<f[i][0]<<" ";
			for(int j=1;i-j>=1;j++){
				f[i][j]=max(f[i][j-1],k[i+j]-k[i+j+1]);
				//cout<<f[i][j]<<" ";
			}
			//cout<<"\n";
		}
		point=1;
		while(q--){
			b=read();y=read();r=read();
			//cout<<"-----------------------------------\n";
			ll=rr=y;
			flag=-1;
			while(r>=0){
				//cout<<"ll		rr		point		b		y		r\n";
				///cout<<ll<<"		"<<rr<<"		"<<point<<"		"<<b<<"		"<<y<<"		"<<r<<"\n";
				if(point){
					ymax=upper_bound(id+1,id+1+n,y+r)-id-1;
					now=lower_bound(id+1,id+1+n,y)-id;
					bmax=upper_bound(g[now]+1,g[now]+1+n-now,b)-g[now]-1+now;
					//cout<<"ymax		bmax		now		\n";
					//cout<<ymax<<"		"<<bmax<<"		"<<now<<"\n";
					//cout<<"     "<<upper_bound(g[now]+1,g[now]+1+n,b)-g[now]-1<<"\n";
					if(flag!=-1 && cnt==b){
						break;
					}
					else{
						cnt=b;
						flag=1;
					}
					if(bmax<now || ymax<now) break;
					if(ymax<=bmax){
						if(b<k[ymax]) b-=k[ymax];
						b+=sum[ymax]-sum[now-1];
						break;
					}
					else{
						point=0;
						if(b<k[bmax]){
							b-=k[bmax];
							r+=id[bmax+1];
						}
						b+=sum[bmax]-sum[now-1];
						r-=(id[bmax+1]*2-id[bmax]-y);
						rr=id[bmax];
						r-=rr-ll+1;
						y=ll-1;
					}
				}
				else{
					ymax=lower_bound(id+1,id+1+n,y-r)-id;
					now=lower_bound(id+1,id+1+n,y)-id;
					bmax=lower_bound(g[now]+1,g[now]+1+n-now,b)-g[now]+now;
					//cout<<"ymax		bmax		now		\n";
					//cout<<ymax<<"		"<<bmax<<"		"<<now<<"\n";
					//cout<<"          "<<n-now<<"\n";
					if(ymax>now || bmax<now) break;
					if(ymax>=bmax){
						b+=sum[now]-sum[ymax-1];
						break;
					}
					else{
						if(b<k[now-1])break;
						point=1;
						bmax=1;
						b+=sum[now-1];
						r-=(y-id[bmax]);
						ll=id[bmax];
						r-=rr-ll+1;
						y=rr+1;
					}
				}
			}
			cout<<b<<" ";
		}
		return;
	}
}

void solve(){
	n=read();q=read();
	for(int i=1;i<=n;i++){
		k[i]=read();
		sum[i]=sum[i-1]+k[i];
	}
	for(int i=1;i<=n;i++){
		id[i]=read();
	}
	pts45::solved();
	cout<<"\n";
	return;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=read(),T=read();
	while(T--) solve();
	return 0;
}

