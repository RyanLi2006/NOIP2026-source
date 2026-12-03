#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e6+10;
const int M=1e6+10;
const int K=15;
const int mod=1e9+7;
const int INF=0x3f3f3f3f;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f*=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
inline void write(int x){
	if(x<0)x=-x,putchar('-');
	if(x>9)write(x/10);
	putchar(x%10+'0');
}
int c,t;
int a,b;
int calc(int x){
	return (a+x)/__gcd(a+x,b+x)*(b+x);
}
signed main(){
//	srand(time(NULL));
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a==b){
			write(a);
			putchar('\n');
			continue;
		}
		if(abs(a-b)==1){
			write(calc(0));
			putchar('\n');
			continue;
		}
		if(a>b)swap(a,b);
		int tmp=b-a;
		int res=calc(0);
		if(c>=16&&c<=18){
			int l=1,r=1e9,ans=1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(mid*tmp>=a){
					ans=mid;
					r=mid-1;
				}else{
					l=mid+1;
				}
			}
			res=min(res,calc(ans*tmp-a));
			write(res);
			putchar('\n');
			continue;
		}
		for(int i=1;i<=tmp;++i){
			int l=1,r=1e9,ans=1;
			while(l<=r){
				int mid=(l+r)>>1;
				if(mid*i>=a){
					ans=mid;
					r=mid-1;
				}else{
					l=mid+1;
				}
			}
			res=min(res,calc(ans*i-a));
		}
		write(res);
		putchar('\n');
	}
	return 0;
}
/*
90pts ok
16 4
3 8
8 3
4 11
63 1000000000

(a*b+²î*(a+b))/cnt

0 1
398999 1198999
int l=0,r=max(a,b),ans=calc(0);
		while(l<r){
			int mid=(l+r)>>1;
			int val1=calc(mid),val2=calc(mid+1);
			if(val1>=val2){
				ans=min(ans,val2);
				l=mid+1;
			}else{
				r=mid;
			}
			cout<<l<<" "<<r<<endl;
		}
		write(ans);
		putchar('\n');
*/
