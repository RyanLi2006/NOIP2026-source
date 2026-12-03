#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,a[500005],x[500005];
int solve(int b,int y,int r){
	ll d=lower_bound(x+1,x+n+1,y)-x;
	ll l=0,k=1;
	for(;;){
		if(a[d]<=b){
			l=0;
			if(r-abs(x[d]-y)<0) break;
			r-=abs(x[d]-y);
			b+=a[d];
			y=x[d];
			if(a[d]!=0) a[d]=0;
			d+=k;
		}
		else{
			l++;
			k=-k;
			if(r-abs(x[d]-y)<0) break;
			r-=abs(x[d]-y);
			y=x[d];
			d+=k;
		}
		if(l==2||r<=0||d<1||d>n) break;
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	ll b,y,r;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<' ';
		}
		cout<<endl;
	}
	
	fclose(stdin);
	fclose(stdout);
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
4 5 100000000000000
*/
