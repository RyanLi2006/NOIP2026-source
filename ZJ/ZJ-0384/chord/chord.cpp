#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int c,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();T=read();
	while(T--){
		a=read(),b=read();
		if(a>b)swap(a,b);
		int r=b-a;
		if(a==b)cout<<a<<endl;
		else if(r>a){
			vector<int> s;
			for(int i=1;i*i<=r;i++){
				if(r%i==0){
					s.push_back(i);
					s.push_back(r/i);
				}
			}
			sort(s.begin(),s.end());
			int pos=lower_bound(s.begin(),s.end(),a)-s.begin();
			
			cout<<r+s[pos]<<endl;
		}else if(r==a){
			cout<<b<<endl;
		}else{
			int t=b%r==0?b/r:b/r+1;b=t*r,a=t*r-r;
			cout<<a*b/__gcd(a,b)<<endl;;
		}
	}
	return 0;
} 
/*??
Å¶²»²»²» 
*/
 
