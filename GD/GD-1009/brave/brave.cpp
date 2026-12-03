#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+10;
int c,T;
ll n,q,a[N],x[N];
inline void init(){
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(a));
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		init();
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			ll b,st,t,now;
			cin>>b>>st>>t;
			if(st>x[n]){
				cout<<b<<" ";
				continue;
			}
			now=st;
			if(c<=17&&c>=15){
				for(int i=upper_bound(x+1,x+1+n,st)-x;i<=n;i++){
					
					t-=x[i]-now;
					if(t<0) break;
					if(b>=a[i]){
						b+=(ll)a[i];
					}
					else break;
				}
				cout<<b<<" ";
			}
			
			ll r=upper_bound(x+1,x+1+n,st)-x;
			ll l=r-1;
		
//			cerr<<l<<" "<<r<<"\n";
			while(t>=0){
				bool flag=false;
				for(int i=r;i<=n;i++){
					t-=x[i]-now;//消耗时间到达a[i]
					now=x[i];
					if(t<0){//不可达 ,=0可达 
//						cout<<b<<" ";
						break;
					}
					if(a[i]<=b) {
						b+=a[i];
					}
					else {//转向 
						flag =true;
						break;
					}
					r=i;
				}
				if(!flag||t<0){//时间不够用or不转向 
//					cout<<b<<" ";
					break;
				}
				flag=false;
				for(int i=l;i>=1;i--){
					t-=now-x[i];//消耗时间到达a[i]
					now=x[i];
					if(t<0){//不可达 ,=0可达 
//						cout<<b<<"\n";
						break;
					}
					if(a[i]<=b) {
						b+=a[i];
					}
					else {
						flag =true;//转向 
						break;
					}
					l=i;
				}
				if(!flag) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
