#include<bits/stdc++.h>
#define endl '\n'
#define ll long long
#define up(i,a,b) for(int i=(a);i<=(int)(b);i++)
using namespace std;
const int NN=6e5+5;
ll C,T,n,q,a[NN],x[NN],b,y,r,dir,frt,to,pre1[NN],cha1[NN];
map<ll,int> mp1;
void walk(){
//	cout<<"自身坐标: "<<y<<" 方向: "<<dir<<" 攻击: "<<b<<" 剩余时间: "<<r<<endl;
//	cout<<"前方 "<<to<<" 坐标: "<<x[to]<<" 攻击: "<<a[to]<<" 路程: "<<x[to]-y<<endl;
//	cout<<"后方 "<<frt<<" 坐标: "<<x[frt]<<" 攻击: "<<a[frt]<<" 路程: "<<y-x[frt]<<endl;
	if(dir==1){
		if(x[to]-y<=r){
			r-=x[to]-y;
			if(a[to]<=b){
//				cout<<"赢了"<<endl;
				y=x[to];
				b+=a[to];
				to++;
				if(to>n){
//					cout<<"超出地图"<<endl;
					return;
				}
				walk();
			}else{
//				cout<<"输了"<<endl;
				dir=-1,y=x[to];
				if(b<a[frt]) return;
				walk();
			}
		}else return;
	}else{
		if(y-x[frt]<=r){
			r-=y-x[frt];
			if(a[frt]<=b){
//				cout<<"赢了"<<endl;
				y=x[frt];
				b+=a[frt];
				frt--;
				if(frt<=0) return;
				walk();
			}else{
//				cout<<"输了"<<endl;
				dir=1,y=x[frt];
				if(b<a[to]) return;
				walk();
			}
		}else return;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		up(i,1,n) cin>>a[i];
		up(i,1,n) cin>>x[i];
		up(i,1,n) pre1[i]=pre1[i-1]+a[i],cha1[i]=max(0LL,a[i]-pre1[i-1]);
		for(int i=n;i>0;i--) mp1[cha1[i]]=i;
		sort(cha1+1,cha1+1+n);
		sort(x+1,x+1+n);
		up(i,1,q){
			cin>>b>>y>>r;
			if(C>=15&&C<=17){
				int pos1=lower_bound(cha1+1,cha1+1+n,b)-cha1;
//				cout<<pos1<<endl;
				if(cha1[pos1]==b) pos1++;
				int pos2=mp1[cha1[pos1]];
				int pos3=lower_bound(x+1,x+1+n,y+r)-x;
				if(x[pos3]==y+r) pos3++;
				if(pos1>n) cout<<b+pre1[pos3-1]<<" ";
				else{
					if(pos3>=pos2) cout<<b+pre1[pos2-1]<<" ";
					else cout<<b+pre1[pos3-1]<<" ";
				}
				continue;
			}
			dir=1;
			int pos=lower_bound(x+1,x+1+n,y)-x;
			frt=pos-1,to=pos;
			if(pos<=n) walk();
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
0 1
3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647
*/