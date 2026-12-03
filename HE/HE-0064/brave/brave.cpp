#include <iostream>
#include <stack>
#include <algorithm>
#define ll long long
using namespace std;
const int T=1e5+5,N=5e5+5,SN=6e5+5,Q=5e5+5,SQ=6e5+5;
const ll A=1e9+5,X=2e9+5,R=1e15+5;
int c,tt,n,q;
ll a[N],x[N],l[N],ls[N],r[N],rs[N],t,pre[N];
stack<int>s;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>tt;
	while(tt--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ls[i]=rs[i]=a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			l[i]=r[i]=i;
		}
		for(int i=1;i<=n;i++){
			while(!s.empty()){
				int j=s.top();
				if(ls[i]<a[j])break;
				s.pop();
				l[i]=min(l[i],l[j]);
				ls[i]+=ls[j];
			}
			s.push(i);
		}
		while(!s.empty())s.pop();
		for(int i=n;i>=1;i--){
			while(!s.empty()){
				int j=s.top();
				if(rs[i]<a[j])break;
				s.pop();
				r[i]=max(r[i],r[j]);
				rs[i]+=rs[j];
			}
			s.push(i);
		}
		while(!s.empty())s.pop();
//		for(int i=1;i<=n;i++){
//			cout<<" "<<i<<" "<<l[i]<<" "<<ls[i]<<" "<<r[i]<<" "<<rs[i]<<endl;
//		}
		ll b,y,rr;
		while(q--){
			cin>>b>>y>>rr;
			t=0;
			for(int sr=upper_bound(x+1,x+n+1,y)-x,sl=sr-1,p=0,f=0;((!p&&sr<=n)||(p&&sl>=1))&&t<=rr&&f<2;p=1-p){
//				cout<<p<<" "<<sl<<" "<<sr<<" "<<f<<" "<<b<<" "<<t<<" "<<y<<endl;
				if(!p){
					t+=x[sr]-y,y=x[sr];
//					cout<<" "<<p<<" "<<sl<<" "<<sr<<" "<<f<<" "<<b<<" "<<t<<" "<<y<<endl;
					if(t>rr)break;
					if(b<a[sr]){f++;continue;}
					f=0;
					while(sr<=n&&t<=rr&&b>=a[sr]){
						if(t+x[r[sr]]-y>rr){
							int j=upper_bound(x+sr,x+r[sr]+1,rr+y-t)-x-1;
							t=rr+1;
							if(j>=sr)b+=pre[j]-pre[sr-1];
//							cout<<"      "<<j<<" "<<b<<" "<<t<<endl;
							break;
						}
						b+=rs[sr],sr=r[sr],t+=x[sr]-y,y=x[sr],sr++;
//						cout<<"  "<<p<<" "<<sl<<" "<<sr<<" "<<f<<" "<<b<<" "<<t<<" "<<y<<endl;
						if(sr>n||t>rr)break;
						t+=x[sr]-y,y=x[sr];
//						cout<<"   "<<p<<" "<<sl<<" "<<sr<<" "<<f<<" "<<b<<" "<<t<<" "<<y<<endl;
						if(sr>n||t>rr)break;
					}
					if(sr>n||t>rr)break;
				}else{
					t+=y-x[sl],y=x[sl];
//					cout<<" "<<p<<" "<<sl<<" "<<sr<<" "<<f<<" "<<b<<" "<<t<<" "<<y<<endl;
					if(t>rr)break;
					if(b<a[sl]){f++;continue;}
					f=0;
					while(sl>=1&&t<=rr&&b>=a[sl]){
						if(t+y-x[l[sl]]>rr){
							int j=lower_bound(x+l[sl],x+sl+1,y-rr+t)-x-1;
							t=rr+1;
							if(j<=sl)b+=pre[sl]-pre[j-1];
//							cout<<"      "<<j<<" "<<b<<" "<<t<<endl;
							break;
						}
						b+=ls[sl],sl=l[sl],t+=y-x[sl],y=x[sl],sl--;
//						cout<<"  "<<p<<" "<<sl<<" "<<sr<<" "<<f<<" "<<b<<" "<<t<<" "<<y<<endl;
						if(sl<1||t>rr)break;
						t+=y-x[sl],y=x[sl];
//						cout<<"  "<<p<<" "<<sl<<" "<<sr<<" "<<f<<" "<<b<<" "<<t<<" "<<y<<endl;
						if(sl<1||t>rr)break;
					}
					if(sl<1||t>rr)break;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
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

*/
