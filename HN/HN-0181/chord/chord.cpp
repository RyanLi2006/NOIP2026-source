#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define MAX INT_MAX
using namespace std;
const int N=4e5+5;
int t,a,b,w,d,ww;
int c[N],tot;
int gcd1(int x,int y){
	return (y==0?x:gcd1(y,x%y));
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>ww>>t;
    while(t--){
		cin>>a>>b;
		w=abs(a-b);
		if(w==0) {
			cout<<a<<'\n'; 
			continue;
		}
		memset(c,0,sizeof(c));
		tot=0; c[++tot]=1;
		for(int i=2;i<=sqrt(abs(a-b))+1;i++){
			while(w%i==0) {
				int x=tot;
				for(int j=1;j<=x;j++){
					c[++tot]=c[j]*i;
				}
				c[++tot]=i;w/=i;
			}
		}
		sort(c+1,c+tot+1);
		//cout<<tot<<'\n';
		//for(int i=1;i<=tot;i++){
		//	cout<<c[i]<<' ';
		//}
		c[++tot]=abs(a-b);
		if(abs(a-b)>min(a,b)){
			d=lower_bound(c+1,c+1+tot,min(a,b))-c;
			d=c[d]; //cout<<d<<'\n';
			int x=(max(a,b)+(d-min(a,b))),y=d;
			cout<<x/gcd1(x,y)*y<<'\n';
			continue;
		}
		else{
			if(min(a,b)%abs(a-b)==0) {
				int x=max(a,b),y=min(a,b);
				//cout<<gcd1(x,y)<<'\n';
				cout<<x/gcd1(x,y)*y<<'\n';
			}
			else {
				d=min(a,b)/abs(a-b)+1;
				int x=(max(a,b)+(d*abs(a-b))-min(a,b)),y=d*abs(a-b);
				cout<<x/gcd1(x,y)*y<<'\n';
			}
			continue;
		}
	}
    return 0;
}
