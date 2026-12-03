#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll n=0,q;
ll a[500010],x[500010],s[500010];
void init(){
	for(ll i=1;i<=n;i++){
		a[i]=0;
		x[i]=0;
	}
}
void inits(){
	for(ll i=1;i<=n;i++){
		s[i]=0;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll C,T;cin>>C>>T;
	while(T--){
		init();
		cin>>n>>q;
		for(ll i=1;i<=n;i++)cin>>a[i];
		for(ll i=1;i<=n;i++)cin>>x[i];
		for(ll i=1;i<=q;i++){
			inits();
			ll b,y,r;cin>>b>>y>>r; 
			ll zb=upper_bound(x+1,x+1+n,y)-x-1,fx=1;
			ll rm=0,lm=0;
//			cout<<zb<<"|"<<endl;
			while(r>=0){
				ll gzb=zb+fx;
				while(s[gzb]==1&&gzb<=n&&gzb>=1){
					gzb+=fx;
				}
//				cout<<"gzb:"<<gzb;
				if((abs(x[gzb]-y)>r)||gzb>n||gzb<=0){
					cout<<b<<" ";
					break;
				}
				r-=abs(x[gzb]-y);
				y=x[gzb];
				zb=gzb;
				ll op=0;
				if(b>=a[gzb]){
					b+=a[gzb];
					s[gzb]=1;
				}
				else{
					if(fx==1&&b<rm){
						cout<<b<<" ";
						op=1;
					}
					else if(fx==-1&&b<lm){
						cout<<b<<" ";
						op=1;
					}
					if(op==1)break;
					fx=-fx;
					if(fx==-1){
						rm=a[gzb];
					}
					else{
						lm=a[gzb];
					}
				}
				if(op==1)break;
//				cout<<"r:"<<r<<"b:"<<b<<"y:"<<y<<"fx:"<<fx<<endl;
			}
		}
		cout<<endl;
	}
	return 0;
}
/*
感觉只有66分，第一题写的怪怪的，
哎，第三题暴力没写出来……
不写了，只有40多秒了，我交卷了 
*/
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100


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
4 5 100000000000

*/
