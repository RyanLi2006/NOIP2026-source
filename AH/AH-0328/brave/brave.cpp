#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pow powe
const int N=6e5+5;
int c,t,n,q;
int b,start,r;
int ly[N],pow[N];
int head[N],cnt=0,mxn[N],sum[N],sux[N];
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
		x=x*10+(ch-48),ch=getchar();
	return x*f;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		n=read(),q=read();
		for(int i=1;i<=n;i++)pow[i]=read();
		for(int i=1;i<=n;i++)ly[i]=read();
		int mx=0;
		cnt=sum[0]=sux[0]=0;
		ly[0]=ly[1];
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+pow[i];
			sux[i]=sux[i-1]+ly[i]-ly[i-1];
			if(pow[i]-sum[i-1]>mx){
				mx=pow[i]-sum[i-1];
				head[++cnt]=i;
				mxn[cnt]=mx;
			}
		}
		mxn[++cnt]=1e18;
		head[cnt]=n+1;
		while(q--){
			b=read(),start=read(),r=read();
			if(start<ly[1]){	
				int pos=upper_bound(mxn+1,mxn+cnt+1,b)-mxn;
				r-=ly[1]-start;
				int pos1=upper_bound(sux+1,sux+n+1,r)-sux;
				printf("%lld ",min(sum[head[pos]-1],sum[pos1-1])+b);
				continue;
			}
			int j=upper_bound(ly+1,ly+n+1,start)-ly;
			int i=j-1;
			bool op1=0,op2=0;
			r-=ly[j]-start;
			while(r>=0){
				if(op1==1&&op2==1)break;
				if(b<pow[j])op1=1;
				else op1=0;
				if(op1==1&&op2==1)break;
				if(j==n+1)break;
				while(b>=pow[j]&&r>=0){
					b+=pow[j];
					r-=ly[j+1]-ly[j];
					j++;
					if(j==n+1){
						op1=op2=1;
						break;
					}
				}
				if(r<0)break;
				if(op1==1&&op2==1)break;
				if(b<pow[i])op2=1;
				else op2=0;
				if(op1==1&&op2==1)break;
				r-=ly[j]-ly[i];
				if(r<0)break;
				if(i==0)break;
				while(b>=pow[i]&&r>=0){
					b+=pow[i];
					r-=ly[i]-ly[i-1];
					i--;
					if(i==0){
						op1=op2=1;
						break;
					}
				}
				r-=ly[j]-ly[i];
			}
			printf("%lld ",b);
		}
		puts("");
	}
}
