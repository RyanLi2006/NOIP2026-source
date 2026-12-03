#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+5;
int c,t,n,q,a[N],x[N];//每只魔物的攻击力，坐标 
void solve1(){
	while(q--){
		int b,y,sec;//攻击力，坐标，时长
		cin>>b>>y>>sec;
		int now=y,ans=b;//现在所在的位置，现在的攻击力 
		int l=0,ri=0;//当前左/右边第一个没被打败的怪兽的编号
		for(int i=1;i<=n;i++){
			if(x[i]<now)l=i;
			if(ri==0&&x[i]>now)ri=i;
		} 
		a[0]=1e18;
		int f=0;//现在的方向，0位正1位反 
		while(sec){
			if(ans<a[l]&&ans<a[ri])break;
			if(!f){
				if(ri==0)break;
				sec-=abs(x[ri]-now);
				now=x[ri];
				if(sec<0)break;
				if(ans>=a[ri]){
					ans+=a[ri];
					if(ri==n){
						ri=0;
						break;
					}else ri++;
				}else{
					f=1;
				}
			}else{
				if(l==0)break;
				sec-=abs(x[l]-now);
				now=x[l];
				if(sec<0)break;
				if(ans>=a[l]){
					ans+=a[l];
					if(l==1){
						l=0;
						break;
					}else l--;
				}else{
					f=0;
				}
			}
		}
		cout<<ans<<" ";
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		solve1();
		cout<<'\n';
	}
	return 0;
}
