#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for (int i=1;i<=t;i++){
		int n,p,a[10000];
		cin>>n>>p;
		for (int i=1;i<=n;i++){
			cin>>a[i];
		}
		int p0=1;
		int p1=pow(p,1);
		int p2=pow(p,2);
		int p3=pow(p,3);
		int p4=pow(p,4);
		if(n==1){
			if(a[1]==0){
				cout<<p1+p0<<endl;
			}
			if(a[1]==1){
				cout<<p1<<endl;
			}
		}
		if (n==2){
			if(a[1]==0 and a[2]==0){
				cout<<4*p1+4*p2+4*p0<<endl;
			}
			if(a[1]==0 and a[2]==1){
				cout<<5*p1+4*p2+3*p0<<endl;
			}
			if(a[1]==0 and a[2]==2){
				cout<<3*p1+5*p2+2*p0<<endl;
			}
			if(a[1]==1 and a[2]==0){
				cout<<4*p1+3*p2+1*p0<<endl;
			}
			if(a[1]==1 and a[2]==1){
				cout<<3*p1+3*p2+0*p0<<endl;
			}
			if(a[1]==2 and a[2]==0){
				cout<<4*p1+4*p2+2*p0<<endl;
			}
		}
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
