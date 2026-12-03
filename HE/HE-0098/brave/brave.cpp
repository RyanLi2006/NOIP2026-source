#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+3;
const long long INF=1e18;

inline long long read(){
	long long res=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=res*10+c-'0';
		c=getchar();
	}
	return res*f;
}
int c,t;
long long n,q,a[maxn],x[maxn],sum[maxn],hack[maxn];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read(),t=read();
	if(c>=15&&c<=17){
		while(t--){
			n=read(),q=read();
			for(int i=1;i<=n;i++){
				a[i]=read();
				sum[i]=sum[i-1]+a[i];
				hack[i]=max(hack[i-1],a[i]-sum[i-1]);
			}
			for(int i=1;i<=n;i++)x[i]=read();
			
			for(int i=1;i<=q;i++){
				long long fight=read(),y=read(),tim=read();
				int site=upper_bound(hack+1,hack+1+n,fight)-hack;
				if(x[site]-y>tim){
					site=upper_bound(x+1,x+1+n,tim+y)-x;
				}
				cout<<fight+sum[site-1];
				if(i!=q)cout<<" ";
			}
			cout<<endl;
		}
	}
	else
	{
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)a[i]=read();
		for(int i=1;i<=n;i++)x[i]=read();
		x[0]=0,x[n+1]=INF;
		
		for(int i=1;i<=q;i++){
			long long fight=read(),y=read(),tim=read();
			int siter=upper_bound(x+1,x+1+n,y)-x;
			int sitel=siter-1;
			tim-=x[siter]-y;
			if(tim<=0){
				cout<<fight;
				if(i!=q)cout<<" ";
				continue;
			}
			
			int head=1;
			while(tim>=0){
				if(fight<a[siter]&&fight<a[sitel])break;
				if(head==1){
					if(siter>n)break;
					if(fight>=a[siter]){
						fight+=a[siter];
						siter++;
						tim-=x[siter]-x[siter-1];
					}
					else{
						head*=(-1);
						tim-=x[siter]-x[sitel];
					}
				}
				else{
					if(sitel<1)break;
					if(fight>=a[sitel]){
						fight+=a[sitel];
						sitel--;
						tim-=x[sitel]-x[sitel+1];
					}
					else{
						head*=(-1);
						tim-=x[siter]-x[sitel];
					}
				}
			}
			cout<<fight;
			if(i!=q)cout<<" ";
		}
		cout<<endl;
	}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
