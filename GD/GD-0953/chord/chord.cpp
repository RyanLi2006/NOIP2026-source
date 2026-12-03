#include<bits/stdc++.h>
#define int long long
using namespace std;
uint8_t buf[1<<20],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin)),*p1++)
inline int read(){
	int x=0,f=1;char c=gc();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=gc();}
	while('0'<=c&&c<='9'){x=(x<<3)+(x<<1)+(c^48);c=gc();}
	return x*f;
}
const int inf=1e9;
int c,t;
int a,b;
int gcd(int x,int y){
	if(y==0)return x;
	return gcd(y,x%y);
}
bool check(int p){
	if(p==1)return false;
	double x=1.0*(b-p*a)/(p-1);
	if((int)x!=1.0*x)return false;
	return ((b-p*a)/(p-1)>=1);
}
int bs(int x,int y){
	int mid=0,res=0;
	while(x<=y){
		mid=(x+y)>>1;
		if(check(mid))res=mid,x=mid+1;
		else y=mid-1;
	}
	return res;
}
int ans=1e18;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a>b)swap(a,b);
		int g=gcd(a,b);
		if(g==b)ans=b;
		else if(a+1==b)ans=a*b;
		else if(g!=1)ans=a/g*b;
		else if(b%a==0)ans=b;
		else{
			int k=bs(2,inf);
			int x=(b-k*a)/(k-1);
			if(x>0)ans=(b+x);
			else{
				ans=a/g*b;
				for(int i=(b-a)/2;i<=(b-a);i++){
					int gp=gcd(a+i,b+i);
					int res=(a+i)/gp*(b+i);
					if(res<ans){
						ans=res;
					}
				}
			}
		}
		cout<<ans<<"\n";
		ans=1e18;
	}
	return 0;
}
