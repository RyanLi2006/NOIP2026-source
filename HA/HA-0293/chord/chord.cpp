#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,cha,cnt,ans;
long long ys[520000];
long long gcd(long long x,long long y){
	if(y==0) return x;
	else return gcd(y,x%y);
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>x>>y;
		ans=x*y;
		if(y<x) swap(x,y);
		cha=y-x;
		if(y%x==0){
			cout<<y<<"\n";
			continue;
		}
		if(y-x==1){
			cout<<x*y<<"\n";
			continue;
		}
		cnt=0;
		for(int i=1;i*i<=cha;i++){
			if(cha%i==0){
				ys[++cnt]=i;
			}
			if(i!=cha/i){
				ys[++cnt]=cha/i;
			}
		}
		sort(ys+1,ys+cnt+1);
		long long jia,dx,dy,dz;
		for(int i=1;i<=cnt;i++){
			jia=(y/ys[i])+(y%ys[i]!=0);
			jia=jia*ys[i]-y;
			dx=x+jia;
			dy=y+jia;
			dz=gcd(dx,dy);
			ans=min(ans,dx*dy/dz);
		}
		cout<<ans;
		cout<<"\n";
	}
	return 0;
} 
