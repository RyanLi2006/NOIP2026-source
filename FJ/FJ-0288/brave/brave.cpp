#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define FOR(i,a,b) for(int i=(a);i<=(int)(b);i++)
using namespace std;
int c,t;
int n,q;
int b,y,r;
struct Node{
	int x;
	int a;
}a[600001];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		FOR(i,1,n) cin>>a[i].a;
		FOR(i,1,n) cin>>a[i].x;
		while(q--){
			cin>>b>>y>>r;
			if(c>=15&&c<=17){
				int k=1;
				a[0].x=y;
				a[0].a=b;
				r-=(a[1].x-a[0].x);
				while(1){
					if(a[k-1].a<a[k].a) {
						cout<<a[k-1].a<<" ";
						break;
					}
					k++;
					if(k==n+1){
						cout<<a[k-1].a<<" ";
						break;
					}
					r-=(a[k].x-a[k-1].x);
					if(r<0){
						cout<<a[k-1].a<<" ";
						break;
					}
				} 
			}
			else {
				int np=0;
				int np2=0;
				bool f=true;//方向 
				bool fl=false;
				FOR(i,1,n){
					if(a[i].x>y){
						np=i;
						np2=i-1;
						r-=(a[i].x-y);
						fl=true;
						break;
					}
				}
				if(!fl) {
					cout<<b<<" ";
					continue;
				}
				bool flag=true;
				while(1){
					
//					cout<<r<<' '; 
					if(r<0){
						cout<<b<<" ";
						break;
					}
					else {
						if(f){
							if(b<a[np].a){
//								f=!f;
//								if(f){
								f=false;
								r-=(a[np].x-a[np2].x);
								if(!flag) {
									cout<<b<<" ";
									break;
								}
								flag=false;
//								}
//								else {
//									f=true;
//									r-=(a[np].x-a[np2].x);
//								} 
							}
							else {
								flag=true;
								b+=a[np].a;
								np++;
								r-=(a[np].x-a[np-1].x);
								if(np==n+1) {
									cout<<b<<" ";
									break;
								}
							}
						}
						else {
							if(b<a[np2].a){
								f=true;
								r-=(a[np].x-a[np2].x);
								if(!flag) {
									cout<<b<<" ";
									break;
								}
								flag=false;
							}
							else {
								flag=true;
								b+=a[np2].a;
								np2--;
								r-=(a[np2+1].x-a[np2].x);
								if(np2==0){
									cout<<b<<" ";
									break;
								}
							}
						}
						
					}
//					if(r>=0){
//						if(b<a[np].a){
//							f=!f;
//							if(!f){
//								np-=1;
//								r-=(a[np+1].a-a[np].a);
//							}
//							else {
//								r-=(a[np+1].a-a[np].a);
//								np++;
//							}
//						}
//						else {
//							
//							if(!f){
//								np-=1;
//								r-=(a[np+1].a-a[np].a);
//							}
//							else {
//								r-=(a[np+1].a-a[np].a);
//								np++;
//							}
//						}
//					}
				}
			}
			
		}
		cout<<endl;
	}
	return 0;
}
/*
提前记录每次时间内的 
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
