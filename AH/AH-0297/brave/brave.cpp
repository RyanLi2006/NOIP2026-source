#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500055],y,len,cnt,pr[500005],pl[500005],mn[50005];
long long r,b,f[500005],sum[500005],mxl[500005][20],mxr[500005][20],bit[500005],mxrr[500005][20],x[500005];
int askr(int u,long long k){
	if(mxr[u][20]<k)return n+1;
	for(int i=20;i>=0;i--){
		if(mxr[u][i]<k){
			u+=bit[i];
		}
	}
	return u;
}int askrr(int u,long long k){
	if(mxrr[u][20]<k)return n+1;
	for(int i=20;i>=0;i--){
		if(mxrr[u][i]<k){
			u+=bit[i];
		}
	}
	return u;
}
int askl(int u,long long k){
	if(mxl[u][20]<k)return 0;
	for(int i=20;i>=0;i--){
		if(mxl[u][20]<k){
			u-=bit[i];
		}
	}
	return u;
}
void work(){
	if(c<=9){
		int ll,rr,flag,fr,fl;
		while(q--){
			cin>>b>>y>>r;
			int u=lower_bound(x+1,x+n+2,y)-x;
			ll=u-1;rr=u;flag=1;fl=fr=0;
			while(ll>=0&&rr<=n+1){
				if(flag){
					r-=(x[rr]-y);y=x[rr];
					if(r<0)break;
					if(b<a[rr]){
						if(fr==1)break;
						else fr=1,flag=0;
					}else {b+=a[rr];rr++;fr=0;}
				}else{
					r-=(y-x[ll]);y=x[ll];
					if(r<0)break;
					if(b<a[ll]){
						if(fl==1)break;
						else fl=1,flag=1;
					}else {b+=a[ll];ll--;fl=0;}
				}
				if(flag==1&&rr==n+1)break;
				if(flag==0&&ll==0)break;
			}
			cout<<b<<" ";
		}
		return ;
	}
	if(c>=15&&c<=17){
		for(int i=1;i<=n;i++){
			mn[i]=max(mn[i-1],mn[i]);
		}
		x[n+1]=mn[n+1]=1e18;
		while(q--){
			cin>>b>>y>>r;
			int u=upper_bound(x+1,x+n+2,y+r)-x-1;
			int g=upper_bound(mn+1,mn+n+2,b)-mn-1;
			g=min(u,g);
			cout<<b+sum[g]<<" ";
		}
		return ;
	}
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);bit[0]=1;
	for(int i=1;i<=30;i++)bit[i]=bit[i-1]*2;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;//len+=q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		if((c>=15&&c<=17)||c<=9){
			for(int i=1;i<=n;i++){
			mn[i]=max(0ll,a[i]-sum[i-1]);
			}
			for(int i=1;i<=n;i++)cin>>x[i];
			x[n+1]=1e18;a[n+1]=x[0]=a[0]=0;
			work();
		}
		else {
				for(int i=1;i<=n;i++){
					mxr[i][0]=a[i];mxl[i][0]=a[i];
					mxrr[i][0]=a[i]-sum[i-1];
			}
		for(int j=1;j<=20;j++){
			for(int i=1;i+bit[j]-1<=n;i++){
				mxr[i][j]=max(mxr[i][j-1],mxr[i+bit[j-1]][j-1]);
			}
			for(int i=1;i<=n;i++)
				mxr[i][j]=max(mxr[i][j],mxr[i][j-1]);
			for(int i=n;i-bit[j]+1>=1;i--){
				mxl[i][j]=max(mxl[i][j-1],mxl[i-bit[j-1]][j-1]);
			}
			for(int i=1;i<=n;i++)mxl[i][j]=max(mxl[i][j],mxl[i][j-1]);
			for(int i=1;i+bit[j]-1<=n;i++){
				mxrr[i][j]=max(mxrr[i][j-1],mxrr[i+bit[j-1]][j-1]);
			}
			for(int i=1;i<=n;i++)
				mxrr[i][j]=max(mxrr[i][j],mxrr[i][j-1]);
		}
		for(int i=1;i<=n;i++){
			pr[i]=askr(i,2*a[i]);
			pl[i]=askl(i,2*a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[n+1]=1e18;
		long long ll,rr,flag=1,fl,fr;
		while(q--){
//			cout<<q<<"\n";
			cin>>b>>y>>r;
			long long u=lower_bound(x+1,x+n+2,y)-x,pp,p,ol;
			ll=u-1,rr=u;flag=1;
			p=askrr(u,b-sum[u-1])-1;
			pp=upper_bound(x+1,x+n+2,r+y)-x-1;
			if(p>pp){
				cout<<b+sum[pp]-sum[u-1]<<" ";
				continue;
			}
			if(p>=rr){
				b+=sum[p]-sum[rr-1];
				rr=p+1;
				r-=(x[p]-y);
				y=x[p];
			}fr=1;fl=0;
			while(ll>=0&&rr<=n+1){
				if(flag==1&&rr==n+1)break;
				if(flag==0&&ll==0)break;
				if(flag==0){
					r-=(y-x[ll]);y=x[ll];
					if(r<0)break;
					if(b<a[ll]){
						if(fl==0)break;
						else fl=1,flag=1;
					}else {
						ol=lower_bound(x+1,x+n+2,y-r)-x;
						if(ol>pl[ll]){
							b+=(sum[ll]-sum[ol-1]);
							break;
						}
						ol=pl[ll]+1;
						b+=(sum[ll]-sum[ol-1]);r-=(y-x[ol]);y=x[ol];
						ll=ol-1;fl=0;
					}
				}else{
					r-=(x[rr]-y);y=x[rr];
					if(r<0)break;
					if(b<a[rr]){
						if(fr==0)break;
						else fr=1,flag=0;
					}else {
						ol=upper_bound(x+1,x+n+2,y+r)-x-1;
						if(ol<pr[rr]){
							b+=(sum[ol]-sum[rr-1]);
							break;
						}
						ol=pl[rr]-1;
						b+=(sum[ol]-sum[rr-1]);r-=(x[ol]-y);y=x[ol];
						rr=ol+1;fr=0;
					}
				}
			}
			cout<<b<<" ";
		}
		}
		cout<<"\n";
	}
	return 0;
}
