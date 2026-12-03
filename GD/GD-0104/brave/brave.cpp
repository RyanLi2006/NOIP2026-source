#include<bits/stdc++.h>
using namespace std;
constexpr int maxn=501010;
long long a[maxn];
long long sum[maxn];
long long rsum[maxn];
long long pre[20][maxn];
long long suf[20][maxn];
int x[maxn];
__inline char gc(){static char buf[1<<20],*st=buf,*ed=buf;return (st==ed&&(st=buf,ed=buf+fread(buf,1,1<<20,stdin),st==ed)?EOF:*(st++));}
__inline long long read(){
	long long ans=0;
	bool flg=0;
	char st=0;
	while(!isdigit(st)&&st!=EOF){
		st=gc();
		if(st=='-')flg=1;
	}
	while(isdigit(st)&&st!=EOF)ans=ans*10+st-'0',st=gc();
	return flg?-ans:ans;
}
signed main(){
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int subid,t;
	subid=read(),t=read();
	while(t--){
		int n;
		int q;
		n=read(),q=read();
		for(int i=1;i<=n;i++){
			a[i]=read();
			sum[i]=sum[i-1]+a[i];
		}
		rsum[n+1]=0;
		for(int i=n;i>=1;i--)rsum[i]=rsum[i+1]+a[i];
		for(int i=1;i<=n;i++)pre[0][i]=a[i]-sum[i-1];
		for(int i=1;i<=n;i++)suf[0][i]=a[i]-rsum[i+1];
		for(int i=1;i<=__lg(n);i++)for(int j=1;j<=n-(1<<i)+1;j++)pre[i][j]=max(pre[i-1][j],pre[i-1][j+(1<<(i-1))]);
		for(int i=1;i<=__lg(n);i++)for(int j=(1<<i);j<=n;j++)suf[i][j]=max(suf[i-1][j],suf[i-1][j-(1<<(i-1))]);
		for(int i=1;i<=n;i++)x[i]=read();
		for(int i=1;i<=q;i++){
			long long b,y,r;
			b=read(),y=read(),r=read();
			if(y>x[n]){
				cout<<b<<" \n"[i==q];
				continue;
			}
			int ql=lower_bound(x+1,x+1+n,y)-x,qr=ql;
			r+=y-x[ql];
			bool flg=0;
			int cnt=0;
			if(r<0)goto end;
			if(a[qr]>b){
				flg=1;
				r-=x[qr]-x[ql-1];
				qr--;
				ql--;
				if(r<0||a[ql]>b)goto end;
				else b+=a[ql];
			}
			else b+=a[qr];
			while(r>0&&cnt<2){
				if(flg){
					int now=ql;
					for(int i=__lg(ql+1);~i;i--){
						if(now-(1<<i)>=0&&suf[i][now]+rsum[ql]<=b)now-=(1<<i);
					}
					now++;
					if(x[qr]-x[now]>r){
						now=lower_bound(x+1,x+1+n,x[qr]-r)-x;
						now=min(now,ql);
						r=0;
					}
					r-=x[qr]-x[now];
					if(ql==now)cnt++;
					b+=sum[ql-1]-sum[now-1];
					ql=now;
					if(now==1)break;
					r-=2ll*(x[now]-x[now-1]);
				}
				else{
					int now=qr;
					for(int i=__lg(n-qr+1);~i;i--){
						if(now+(1<<i)<=n+1&&pre[i][now]+sum[qr]<=b)now+=(1<<i);
					}
					now--;
					if(x[now]-x[ql]>r){
						now=upper_bound(x+1,x+1+n,x[ql]+r)-x-1;
						now=max(now,qr);
						r=0;
					}
					r-=x[now]-x[ql];
					if(qr==now)cnt++;
					b+=sum[now]-sum[qr];
					qr=now;
					if(now==n)break;
					r-=2ll*(x[now+1]-x[now]);
				}
				flg^=1;
			}
			end:cout<<b<<" \n"[i==q];
		}
	}
	return 0;
}
