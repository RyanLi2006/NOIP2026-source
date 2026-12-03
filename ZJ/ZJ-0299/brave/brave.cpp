#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fs first
#define sc second 
const int N=5e5+20;
struct node{
	int v,x;
}a[N];
void sol(){
	int n,q;
	cin >>n>>q;
	for(int i=1;i<=n;i++)cin >>a[i].v;
	for(int i=1;i<=n;i++)cin >>a[i].x;
	while(q--){
		int b,y,st,l=1,r=1,t=0;
		cin >>b>>y>>st;
		while(a[r].x<=y)r++;
		l=r-1;
		while(st){
			if((l<1&&t==1)||(r>n&&t==0)||(a[l].v>b&&a[r].v>b))break;
			if(t==0){
				if(st>=a[r].x-y){
					st-=a[r].x-y;
					y=a[r].x;
					if(b>=a[r].v)b+=a[r].v,r++;
					else t=1;
				}else{
					break;
				}
			}else{
				if(st>=y-a[l].x){
					st-=y-a[l].x;
					y=a[l].x;
					if(b>=a[l].v)b+=a[l].v,l--;
					else t=0;
				}else{
					break;
				}
			}
			
		}
		cout<<b;
		if(q>0)
		cout<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t=1;
	cin >>c>>t;
	while(t--)sol();
}
/*
0 1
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
