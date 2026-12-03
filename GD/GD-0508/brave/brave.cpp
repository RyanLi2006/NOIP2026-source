#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q;
int a[N],x[N];
int s[N];
int lm[N];
int ls[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int op,T;
	cin>>op>>T;
	while(T--){
		cin>>n>>q;
		s[0]=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		a[0]=2e18;
		a[n+1]=2e18;
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int now,pre,p,y,r,o,lmt=0,j=0;
		if(op>=15&&op<=17){
			ls[0]=0;
			ls[1]=0;
			for(int i=1;i<=n;i++){
				lm[i]=a[i]-s[i-1];
				if(lm[i]<0)lm[i]=0;
				if(lm[i]>lmt){
					ls[i]=j;
					j=i;
					lmt=lm[i];
				}
			}
		} 
		while(q--){
			cin>>p>>y>>r;
			now=lower_bound(x+1,x+1+n,y)-x;
			if(op>=10&&op<=12&&p>=30){
				o=lower_bound(x+1,x+1+n,y+r)-x;
				if(o>n)o=n;
				if(x[o]>y+r)o--;
				cout<<p+s[o]-s[now-1]<<" ";
				continue;
			}
			if(op>=15&&op<=17){
				if(p>=lmt){
					o=lower_bound(x+1,x+1+n,y+r)-x;
					if(o>n)o=n;
					if(x[o]>y+r)o--;
					cout<<p+s[o]<<" ";
					continue;
				}else{
					bool yes=false;
					while(j){
						if(p>=lm[j]){
							yes=true;
							o=lower_bound(x+1,x+1+n,y+r)-x;
							if(o>n)o=n;
							if(x[o]>y+r)o--;
							o=min(j,o);
							cout<<p+s[o]<<" ";
							break;
						}
						j=ls[j];
					}
					if(yes)continue;
				}
			}
			pre=now-1;
			if(now>n){
				cout<<p<<" ";
				continue;
			}
			if(p<a[now]&&p<a[pre]){
				cout<<p<<" ";
				continue;
			}
			while(r){
				if(now>n||now<1)break;
				if(r<abs(x[now]-y))break;
				if(op>=10&&op<=12&&p>=30){
					if(now>pre){
						o=lower_bound(x+1,x+1+n,y+r)-x;
						if(o>n)o=n;
						if(x[o]>y+r)o--;
						p+=s[o]-s[now-1];
						break;
					}else{
						o=lower_bound(x+1,x+1+n,y-r)-x;
						p+=s[now]-s[o-1];
						break;
					}
				}
				r-=abs(x[now]-y);
				y=x[now];
				if(p>=a[now]){
					p+=a[now];
					if(now>pre){
						now++;
						if(now>n)break;
					}else{
						now--;
						if(now<=0)break;
					}
				}else{
					if(p<a[pre])break;
					swap(now,pre);
				}
			}
			cout<<p<<" ";
		}
		cout<<"\n";
	}
	return 0;
}  
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
11 8 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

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
*/
