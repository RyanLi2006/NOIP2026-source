//brave
#include<bits/stdc++.h>
using namespace std;
long long C,T,n,k,l[500005][25],r[500005][25],a[500005],c[500005],x[500005];
long long b,y,t,p,q,m[25],f,s,L,R,u,v;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	for(int i=0;i<=24;i++)m[i]=(1<<i);
	while(T--){
		scanf("%lld%lld",&n,&k);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=n;i++)c[i]=c[i-1]+a[i];
		for(int i=0;m[i]<=n;i++){//l[j][i]:在j右边，往左打败(2^i)个魔丸的最小起始攻击力
			for(int j=m[i];j<=n;j++){
				if(i==0)l[j][i]=a[j];
				else l[j][i]=max(l[j][i-1],l[j-m[i-1]][i-1]-c[j]+c[j-m[i-1]]);
			}
			for(int j=1;j+m[i]-1<=n;j++){
				if(i==0)r[j][i]=a[j];
				else r[j][i]=max(r[j][i-1],r[j+m[i-1]][i-1]-c[j+m[i-1]-1]+c[j-1]);
				//cout<<r[j][i]<<' ';
			}//cout<<'\n';
		}
		for(int i=1;i<=k;i++){
			scanf("%lld%lld%lld",&b,&y,&t);
			p=1;q=n;
			while(p<q-1){
				long long mid=(p+q+1)/2;
				if(x[mid]<y)p=mid;
				else q=mid;
			}
			//f=1;
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			if(y<x[1]){
				p=0;
				q=1;
			}
			while(t>=0){
				u=p;v=q;
				t=t-(x[q]-y);
				s=q;
				if(t<0)break;
				for(int i=24;i>=0;i--){
					if(q+m[i]-1>n||b<r[q][i])continue;
					b=b+c[q+m[i]-1]-c[q-1];
					q=q+m[i];
				}
				if(q==1)break;
				//cout<<q<<' ';
				if(t<x[q-1]-x[s]){
					//cout<<q<<' ';
					L=s;R=q;
					while(L<=R){
						long long mid=(L+R)/2;
						if(t<x[mid]-x[s])R=mid-1;
						else L=mid+1;
					}//可以达到R
					//cout<<t<<' '<<x[L]-x[s]<<' '<<R<<' ';
					b=b-(c[q-1]-c[R]);
					//cout<<b<<' ';
					//cout<<L<<' ';
					break;
				}
				t=t-(x[q]-x[p])-(x[q]-x[s]);
				if(q>n||p<1||t<0)break;
				s=p;
				for(int i=24;i>=0;i--){
					if(p-m[i]+1<1||b<l[p][i])continue;
					b=b-c[p-m[i]]+c[p];
					p=p-m[i];
				}
				if(t<x[s]-x[p+1]){
					L=p;R=s;
					while(L<=R){
						long long mid=(L+R)/2;
						if(t<x[s]-x[mid+1])L=mid+1;
						else R=mid-1;
					}//可以达到R
					//cout<<L<<' ';
					b=b-(c[R]-c[p]);
					break;
				}
				t=t-(x[s]-x[p]);
				y=x[p];
				if(p<1)break;
				if(u==p&&v==q)break;
			}
			printf("%lld ",b);
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=24;j++){
				l[i][j]=0;
				r[i][j]=0;
			}
		}
		printf("\n");
	}
	return 0;
} 
/*
0 1
5 6
3 1 2 5 13
-1000000000 -500000000 0 500000000 1000000000
5 999999999 1000000001
5 999999999 1000000002
5 999999999 1500000000
5 999999999 1500000001
5 999999999 1500000002
5 999999999 2000000000
*/
