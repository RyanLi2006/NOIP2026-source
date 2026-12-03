#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
inline int qread(){
	#define qr qread()
	int x=0,c=getchar(),t=1;
	while(c<'0'||c>'9'){
		t^=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar();
	}
	return (t?x:-x);
}
inline void qwrite(int x){
	#define qw(_) qwrite(_)
	#define qws(_) qw(_),putchar(' ')
	#define qwe(_) qw(_),putchar('\n')
	if(x<0) putchar('-'),x=-x;
	if(x>9) qw(x/10);
	putchar(x%10+'0');
	return;
}
inline int gcd(int x,int y){
	return (x%y==0?y:gcd(y,x%y));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=qr,T=qr;
	while(T--){
		int a=qr,b=qr,ans=1e18;
		if(a>b) swap(a,b);
		int c=b-a;
		if(c==0) ans=b;
		else{
			if(a>c){
				ans=a/gcd(a,b)*b;
				int tmp=a/c;
				int tmpa=(tmp+1)*c;
				int tmpb=b+tmpa-a;
				ans=min(ans,tmpa/c*tmpb);
			}
			else{
				if(c%a==0){
					int tmp=c/a;
					ans=b+(c/tmp-a);
				}
				else{
					if(a*a<=c){
						for(int i=a+1;i*i<=c;i++){
							if(c%i==0){
								ans=b+(i-a);
								break;
							}
						}
						ans=b+(c-a);
					}
					else{
						for(int i=c/a;i>=1;i--){
							if(c%i==0){
								ans=b+(c/i-a);
								break;
							}
						}
					}
				}
			}
		}
		qwe(ans);
	}
	return 0;
}
//big#Surprise@26
