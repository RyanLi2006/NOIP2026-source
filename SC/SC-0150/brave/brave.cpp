#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
int c,ta;
long long n,q,a[N],x[N],dp[N],tt[N],b,y,t;
long long read(){
	long long num=0,op=1;
	char s=getchar();
	while(!isdigit(s)){
		if(s=='-')op=-1;
		s=getchar();
	}
	while(isdigit(s)){
		num=num*10+(s^48);
		s=getchar();
	}return num*op;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();ta=read();
	x[0]=-1e16;
	while(ta--){
		n=read();q=read();
		dp[0]=1;
		tt[0]=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			dp[i]=max(max(1ll,a[i]-tt[i-1]),dp[i-1]);
			tt[i]=tt[i-1]+a[i];
		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++){
//			cout<<tt[i]<<' ';
//		}
		for(int i=1;i<=n;i++){
			x[i]=read();
		}
		while(q--){
			b=read();y=read();t=read();
			int r=lower_bound(x+1,x+1+n,y)-x;
			int l=r-1;
			if(r>n){
				cout<<b<<' ';
				continue;
			}
			if(l==0&&n>2005){
				int mxr=lower_bound(x+1,x+1+n,y+t)-x;
				if(mxr>n)mxr=n;
				int id=upper_bound(dp+1,dp+1+mxr,b)-dp-2;
				cout<<b+tt[id]<<' ';
				continue;
			}
			int op=1,num=y,tt=0;
			while(1){
				if(op==1){
					int dis=x[r]-y;
					if(t<dis)break;
					t-=dis;
					y=x[r];
					if(b>=a[r]){
						b+=a[r];
						r++;
					}else{
						op=-op;
					}
					if(r>n)break;
				}else{
					int dis=y-x[l];
					if(t<dis)break;
					t-=dis;
					y=x[l];
					if(b>=a[l]){
						b+=a[l];
						l--;
					}else{
						op=-op;
					}
					if(l<1)break;
				}
				if(num==b){
					tt++;
				}else{
					tt=0;
				}num=b;
				if(tt>=3)break; 
//				cout<<tt<<" "<<b<<'\n';
			}cout<<b<<' ';
		}cout<<'\n';
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 0 100


