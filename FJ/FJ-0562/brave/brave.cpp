#include<bits/stdc++.h>
using namespace std;
long long a[500010];
long long x[500010];
long long s[500010];
long long mx[500010][21];
void bd(int n){
	for(int j=0;j<=20;j++){
		for(int i=1;i<=n;i++){
			if(j==0){
				mx[i][0]=a[i];
				continue;
			}
			mx[i][j]=max(mx[i][j-1],mx[min(n,i+(1<<(j-1)))][j-1]);
		}
	}
}
int lg[500010];
long long cx(long long l,long long r){
	int t=lg[r-l+1]-1;
	if(l==r){
		return mx[l][0];
	}
	else{
		return max(mx[l][t],mx[r-(1<<t)+1][t]);
	}
}
long long read(){
	long long ans=0;
	char c;
	c=getchar();
	bool fushu=0;
	if(c=='-'){
		fushu=1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ans*=10;
		ans+=c-'0';
		c=getchar();
	}
	if(fushu){
		return -ans;
	}
	return ans;
}
void f(){
	long long n,q;
	n=read();
	q=read();
	for(long long i=1;i<=n;i++){
		a[i]=read();
		s[i]=s[i-1]+a[i];
	}
	for(long long i=1;i<=n;i++){
		x[i]=read();
	}
	bd(n);
	while(q--){
		long long b,y,t;
		b=read();
		y=read();
		t=read();
		long long r=lower_bound(x+1,x+1+n,y)-x;
		long long l=r-1;
		long long st=x[r]-y;
		bool fx=1;
		while(st<=t&&(l>=1||fx==1)&&(r<=n||fx==0)){
			if(a[l]>b&&a[r]>b){
				break;
			}
			if(fx==1){
				if(a[r]>b){
					fx=0;
					st+=x[r]-x[l];
					continue;
				}
				long long ll=r;
				long long rr=n;
				long long ans=r;
				while(ll<=rr){
					long long mid=(ll+rr)/2;
					if(cx(r,mid)<=b&&st+(x[mid]-x[r])<=t){
						ans=mid;
						ll=mid+1;
					}
					else{
						rr=mid-1;
					}
				}
				b+=s[ans]-s[r-1];
				st+=x[ans+1]-x[r];
				r=ans+1;
			}
			else{
				if(a[l]>b){
					fx=1;
					st+=x[r]-x[l];
					continue;
				}
				long long ll=1;
				long long rr=l;
				long long ans=l;
				while(ll<=rr){
					long long mid=(ll+rr)/2;
					if(cx(mid,l)<=b&&st+(x[l]-x[mid])<=t){
						ans=mid;
						rr=mid-1;
					}
					else{
						ll=mid+1;
					}
				}
				b+=s[l]-s[ans-1];
				st+=x[l]-x[ans-1];
				l=ans-1;
			}
		}
		cout<<b;
		putchar(' ');
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=1;i<=500000;i++){
		lg[i]=lg[i>>1]+1;
	}
	long long C,T;
	C=read();
	T=read();
	while(T--){
		f();
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


3 1
17 12 100 4
*/
