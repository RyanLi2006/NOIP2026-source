#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,q,b,y,r;
struct node{
	int pow,x,f;
}a[500005];
int find(int y,int tow){
	if(tow=0){
		for(int i=y;i<=n;i++){
			if(a[i].x>=y&&a[i].f==0){
				return i;
			}
		}
	}else{
		for(int i=y;i>=1;i--){
			if(a[i].x<=y&&a[i].f==0){
				return i;
			}
		}
	}

}
signed main(){
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].pow;
			a[i].f=0;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
		}
		while(q--){
			bool f=0;
			cin>>b>>y>>r;
			while(r){
				int tow=0;
				int nex=find(y,tow);
				int time=abs(nex-y);
				if(a[nex].pow<=b&&r-time>=0){
					a[nex].f=1;
					b+=a[nex].pow;
					y=1+a[nex].x;
					r=r-1-time;
				}else if(a[nex].pow>b&&r-time>=0){
					a[nex].f=1;
					b+=a[nex].pow;
					y=a[nex].x;
					y--;
					r=r-1-time;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
