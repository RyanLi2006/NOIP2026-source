#include<bits/stdc++.h>
using namespace std;
long long a[500005];
long long x[500005];
long long pre[500005];
long long dre[500005];
long long st1[21][500005];
long long st2[21][500005];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int c=0;c<=18;c++)for(int i=1;i<=n;i++)st1[c][i]=0;
		for(int c=0;c<=18;c++)for(int i=1;i<=n;i++)st2[c][i]=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e18;
		x[n+1]=1e18;
		pre[0]=0;
		pre[n+1]=0;
		dre[0]=0;
		dre[n+1]=0;
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
		for(int i=1;i<=n;i++)st1[0][i]=a[i]-pre[i-1];
		for(int c=1;c<=18;c++){
			for(int i=1;i+(1<<(c-1))<=n;i++){
				st1[c][i]=max(st1[c-1][i],st1[c-1][i+(1<<(c-1))]);
			}
		}
		for(int i=n;i>=1;i--)dre[i]=dre[i+1]+a[i];
		for(int i=1;i<=n;i++)st2[0][i]=a[i]-dre[i+1];
		for(int c=1;c<=18;c++){
			for(int i=1;i+(1<<(c-1))<=n;i++){
				st2[c][i]=max(st2[c-1][i],st2[c-1][i+(1<<(c-1))]);
			}
		}
		while(q--){
			long long b,y,r;
			cin>>b>>y>>r;
			int pos=0;
			int nowl=0,nowr=0,now=0,nowfc=0;//1-> 2<-
			for(int i=18;i>=0;i--)if(pos+(1<<i)<=n && x[pos+(1<<i)]<y)pos+=(1<<i);
			//cout<<r<<' '<<pos<<' '<<x[pos+1]<<' '<<y<<'\n';
			if(pos==n)r=0;
			else{
				nowl=pos+1;
				nowr=pos;
				now=pos+1;
				if(r==(x[pos+1]-y) && b>=a[now])b+=a[now];
				r=max(0ll,r-(x[pos+1]-y));
				nowfc=1;
			}
			//cout<<r<<'\n';
			while(r){
				//cout<<r<<'\n';
				if(nowfc==1){
					//from now kill ->
					long long bj=b-pre[now-1];
					int pos=now;
					for(int i=18;i>=0;i--)if(pos+(1<<i)<=n+1 && st1[i][pos]<=bj && x[pos+(1<<i)-1]-x[now]<=r)pos+=(1<<i);
					b+=pre[pos-1]-pre[now-1];
					nowr=pos-1;
					r=max(0ll,r-(x[pos]-x[now]));
					//go to nowl-1
					now=nowl-1;
					if(r==(x[pos]-x[nowl-1]) && b>=a[now])b+=a[now];
					r=max(0ll,r-(x[pos]-x[nowl-1]));
					nowfc=2;
				}
				else{
					//from now kill <-
					long long bj=b-dre[now+1];
					int pos=now;
					for(int i=18;i>=0;i--)if(pos-(1<<i)>=0 && st2[i][pos-(1<<i)+1]<=bj && x[now]-x[pos-(1<<i)+1]<=r)pos-=(1<<i);
					//cout<<now<<' '<<pos<<' '<<nowl<<' '<<nowr<<'\n';
					if(pos==now)break;
					b+=dre[pos+1]-dre[now+1];
					nowl=pos+1;
					r=max(0ll,r-(x[now]-x[pos]));
					//go to nowr+1
					now=nowr+1;
					if(r==(x[nowr+1]-x[pos]) && b>=a[now])b+=a[now];
					r=max(0ll,r-(x[nowr+1]-x[pos]));
					nowfc=1;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
