#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
long long int b,y,r;
long long int a[500010],x[500010];
struct node{
	int num,val;
}dis[2];
long long int solve(long long int b,long long int y,long long int r){
	int d=1;
	int wz=upper_bound(x+1,x+1+n,y)-x;
	if(wz==n+1)return b;
	dis[1].val=dis[0].val=0;
	dis[1].num=wz;dis[0].num=wz-1;
	while(r>=0){
		wz=dis[d].num;
		r-=abs(x[wz]-y);y=x[wz];
		if(r<0)return b;
		if(a[wz]<=b){
			b+=a[wz];
			if(d==1)dis[d].num++;
			else dis[d].num--;
			dis[d].val=b;
			if(dis[d].num>n||dis[d].num<1)return b;
		}
		else{
			if(dis[d].val==b)return b;
			dis[d].val=b;
			d=1-d;
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			dis[0].num=dis[0].val=dis[1].num=dis[1].val=0;
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<" ";
		}
		cout<<endl;
	}
	return 0;
}