#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll a[N],x[N],book[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	int n,q;
	//if(c<=1){
		while(t--){
			memset(book,0,sizeof book);
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			ll b,y,r;
			while(q--){
				cin>>b>>y>>r;
				if(y>x[n]){
					cout<<b<<"\n";
					continue;
				}
				int f=1;
				ll w=0,mina=0;
				while(r>=0){
					ll l,re;
					for(int i=1;i<=n;i++){
						if(!book[i] && y<x[i]){
							re=i;
							break;
						}
					}
					for(int i=n;i>=1;i--){
						if(!book[i] && y>x[i]){
							l=i;
							break;
						}
					}
					if(b<a[re] && b<a[l]){
						break;
					}
					if(f==1){
						ll maxx=x[1]-1;
						for(int i=1;i<=n;i++){
							if(!book[i]){
								maxx=max(maxx,x[i]);
							}
						}
						if(y>maxx){
							break;
						}
						for(int i=w+1;i<=n;i++){
							if(y<=x[i] && !book[i]){
								//cout<<r<<"\n";
								r-=x[i]-y;
								//cout<<x[i]<<" "<<y<<" "<<r<<"\n";
								if(r<0){
									break;
								}
								y=x[i];
								w=i;
								if(b>=a[i]){
									b+=a[i];
									book[i]=1;
									//cout<<"*"<<b<<" "<<x[i]<<"\n";
								}
								else{
									f*=-1;
									//cout<<x[i]<<" ";
									break;
								}
							}
						}
					}
					else{
						ll minx=x[n]+1;
						for(int i=1;i<=n;i++){
							if(!book[i]){
								minx=min(minx,x[i]);
							}
						}
						if(y<minx){
							break;
						}
						for(int i=w-1;i>=1;i--){
							if(y>=x[i] && !book[i]){
								r-=y-x[i];
								if(r<0){
									break;
								}
								y=x[i];
								w=i;
								if(b>=a[i]){
									b+=a[i];
									book[i]=1;
									//cout<<"#"<<b<<" "<<x[i]<<"\n";
								}
								else{
									f*=-1;
									//cout<<x[i]<<" ";
									break;
								}
							}
						}
					}
					//cout<<b<<" ";
				}
				cout<<b<<" ";
			}
			//cout<<"\n";
		}
	//}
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
