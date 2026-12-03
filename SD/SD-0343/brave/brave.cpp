#include<iostream>
#include<cmath>
#include<cstring>
#include<cstdio>
#include<algorithm>
#include<vector>
#define ll long long
using namespace std;
const int N=5e5+10;
ll c,T,n,q,x[N],a[N],qian[N],d1[N];
void init1(){
	for(int i=1;i<=n;i++){
		d1[i]=0;	
	}
}
ll handle(ll b,ll y,ll r){
	int ji=0,R=upper_bound(x+1,x+n+1,y)-x;
	int L=R-1,cnt=0;
	int di=1;
	ll w=r,pos=y,power=b;
	if(R>n)return power;
	while(1){
		if(di){
			w-=(x[R]-pos);
			if(w<0)return power;
			if(a[R]>power){
				di^=1;
				ji++;
				pos=x[R];
				if(ji==2)return power;
			}
			else{
				ji=0;
				power+=a[R];
				pos=x[R];
				R++;
				cnt++;
				if(R>n||cnt==n)return power;
			}
		}
		else{
			w-=(pos-x[L]);
			if(w<0)return power;
			if(a[L]>power){
				di^=1;
				ji++;
				pos=x[L];
				if(ji==2)return power;
			}
			else{
				ji=0;
				power+=a[L];
				pos=x[L];
				L--;
				cnt++;
				if(L<=0||cnt==n)return power;
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		if(c>=15&&c<=17){
			init1();
			for(int i=1;i<=n;i++){
				cin>>a[i];
				qian[i]=qian[i-1]+a[i];
			} 
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			for(int i=1;i<=n;i++){
				d1[i]=max(d1[i-1],a[i]-qian[i-1]);
			}
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				int lin1=upper_bound(d1+1,d1+n+1,b)-d1-1;
				int lin2=upper_bound(x+1,x+n+1,y+r)-x-1;
				cout<<b+qian[min(lin1,lin2)]<<" ";
			}
			cout<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			cout<<handle(b,y,r)<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
