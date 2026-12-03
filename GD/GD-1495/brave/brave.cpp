#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5; 
long long a[N],r,y,b,x[N],n,p;

int main(){
	freopen("brave.out","w",stdout);
	freopen("brave.in","r",stdin);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,_;
	cin>>c>>_;
	while(_--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(p--){
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<' ';
			}
			else if(y<x[1]){
				for(int i=1;i<=n;i++){
					r-=x[i]-y;
					if(r<0){
						break;
					}else{
						if(b>=a[i]){
							b+=a[i];
						}else{
							break;
						}
					}
					y=x[i];
				}
				cout<<b<<' ';
			}
			else{
				int lt=1,rt=n;
				while(rt-lt>1){
					int mid=(rt+lt)>>1;
					if(x[mid]<=y){
						lt=mid;
					}else{
						rt=mid;
					}
				}
				rt=lt+1;
				int fg=1,cat=0;
				while(true){
					if(cat>=2){
						break;
					}
					if(fg==1){
						if(rt>n){
							break;
						}
						r-=abs(y-x[rt]);
						if(r<0){
							break;
						}
						if(b>=a[rt]){
							b+=a[rt];
							cat=0;
							y=x[lt];
							rt++;
						}else{
							fg=-fg;
							cat++;
							y=x[rt];
						}
					}else{
						if(lt<1){
							break;
						}
						r-=abs(y-x[lt]);
						if(r<0){
							break;
						}
						if(b>=a[lt]){
							b+=a[lt];
							cat=0;
							y=x[lt];
							lt--;
						}else{
							fg=-fg;
							cat++;
							y=x[lt];
						}
					}
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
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
