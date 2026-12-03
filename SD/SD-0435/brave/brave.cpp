#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],xxa[500005],b,yy,r;
bool bo[500005];
long long bl1(long long wz,long long gjl,long long ssj,long long xg,long long fx){

	if(fx == 1){
	if((xxa[xg]-wz)>ssj)return gjl;
    ssj-=xxa[xg]-wz;
    if(bo[xg] == 1)return bl1(xxa[xg],gjl,ssj,xg+1,1);
    if(gjl>=a[xg]){
    	if(xg==n)return gjl+a[xg];
    	bo[xg] = 1;
    	return bl1(xxa[xg],gjl+a[xg],ssj,xg+1,1);
	}
	else
	{
		return bl1(xxa[xg],gjl,ssj,xg-1,2);
	}}
	if(fx == 2){
		if((wz-xxa[xg])>ssj)return gjl;
    ssj-=wz-xxa[xg];
    if(bo[xg])return bl1(xxa[xg],gjl,ssj,xg-1,2);
    if(gjl>=a[xg]){
    	if(xg==1)return gjl;
    	bo[xg] = 1;
    	return bl1(xxa[xg],gjl+a[xg],ssj,xg-1,2);
	}
	else
	{
		return bl1(xxa[xg],gjl,ssj,xg+1,1);
	}	
	}
	return 0;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)cin>>xxa[i];
		while(q--){
			cin>>b>>yy>>r;
			int lb = 1;
			for(int i=1;i<=n;i++){
				if(yy<=xxa[i]){
					lb = i;break;
				}if(yy>a[n]){
					lb = n+1;break;
				}
			}if(lb == n+1)cout<<b<<'\n';
			else cout<<bl1(yy,b,r,lb,1)<<'\n';
		}
	}
	
	return 0;
}
