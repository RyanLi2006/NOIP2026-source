#include <bits/stdc++.h>

using namespace std;
#define ll long long
const ll N=5e5+5;
ll c,t;
ll n,q;//魔物的数量,挑战次数 
ll a[N],x[N];//魔物的攻击力,魔物的坐标 
ll b[N],y[N],r[N];//勇者的攻击力,坐标,挑战的时长 
ll lb,rb;//上,下一个魔物的编号 
void ef(ll w){
	for(ll i=1;i<n;i++){
		if(x[i]<w&&x[i+1]>w){
			lb=i;
			rb=i+1;
		}
	}
	if(x[1]>w){
		lb=0;
		rb=1;
	}
	if(x[n]<w){
		lb=n;
		rb=n+1;
	}
}
ll yx(ll ii,ll aa[],ll xx[],ll bb[],ll yy[],ll rr[]){
	bool fx=0;//勇者方向,0右,1左 
	ef(y[ii]);
	if(lb==n){
		return b[ii];
	}
	while(r[ii]){
//		cout <<"!: fx:"<<fx<<" lb:"<<lb<<" rb:"<<rb<<" y:"<<y[ii]<<" b:"<<b[ii]<<" r:"<<r[ii]<<endl;
		if(a[lb]>b[ii]&&a[rb]>b[ii]){
			break;
		}
		if(fx==0){
			if(rb>n){
				break;
			}
			ll l=x[rb]-y[ii];
			if(r[ii]-l>=0){
				r[ii]-=l;
				y[ii]=x[rb];
				if(b[ii]>=a[rb]){
					b[ii]+=a[rb];
					rb++;
				}else{
					fx=1;
				}
			}else{
				r[ii]=0;
			}
		}else{
			if(lb<1){
				break;
			}
			ll l=y[ii]-x[lb];
			if(r[ii]-l>=0){
				r[ii]-=l;
				y[ii]=x[lb];
				if(b[ii]>=a[lb]){
					b[ii]+=a[lb];
					lb--;
				}else{
					fx=0;
				}
			}else{
				r[ii]=0;
			}
		}
	}
	return b[ii];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(ll i=1;i<=n;i++) cin >> a[i];
		for(ll i=1;i<=n;i++) cin >> x[i];
		for(ll i=1;i<=q;i++) cin >> b[i] >> y[i] >> r[i];
		
		for(ll i=1;i<=q;i++){
			ll bbg=yx(i,a,x,b,y,r);
			cout <<bbg<<" ";
		}
		cout <<endl;
	}
	return 0;
}
/*
0 10
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
*/
