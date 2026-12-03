#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int> 
#define fi first
#define se second
#define endl '\n'
inline int read(){
	char ch=getchar();
	int x=0,f=1;
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch-'0');
		ch=getchar();
	}
	return x*f; 
}
int c,t,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a<b){
			swap(a,b);
		}
		ans=a/__gcd(a,b)*b;
		int n = a-b;
		for(int i = 1;i * i <= n;i++){
			if(n%i==0){
				int t1=i,t2=n/i;
				int ch1=((a-1)/t1+1)*t1-a,ch2=((a-1)/t2+1)*t2-a;
				ans=min(ans,(a+ch1)/__gcd(a+ch1,b+ch1)*(b+ch1));
				ans=min(ans,(a+ch2)/__gcd(a+ch2,b+ch2)*(b+ch2));
			}
		} 
		cout << ans << endl;
	}
	return 0;
} 
