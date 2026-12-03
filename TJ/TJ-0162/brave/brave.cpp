#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=6e5+10;
ll c,t;
struct gw{
	ll gjl;//攻击力 
	ll zb;//坐标 
}a[N],tmp[N];
ll xx[N],yy[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){//t组数据 
	    ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].gjl;
			xx[i]=tmp[i].gjl=a[i].gjl;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].zb;
			tmp[i].zb=a[i].zb;
			yy[a[i].zb]=1;
		}
		
		while(q--){//q次挑战 
		    for(int i=1;i<=n;i++){
			    xx[a[i].zb]=a[i].gjl;
		    }
			ll li,pos,tm;
			cin>>li>>pos>>tm;
			ll cx=1;//朝向  
			while(tm--){//每次玩多少秒 
				if(pos+cx>=1&&pos+cx<=n){
					if(yy[pos+cx]==1){
						if(xx[pos+cx]<=li){
							li+=xx[pos+cx];
							pos+=cx;
							xx[pos+cx]=0;
						}
						else{
							cx=-1;
						}
					}
				}
				
			}
			cout<<li<<' ';		
		} 
		cout<<'\n';
		for(int i=1;i<=1000;i++){
			yy[i]=xx[i]=0;
		} 
	}
	return 0;
}
