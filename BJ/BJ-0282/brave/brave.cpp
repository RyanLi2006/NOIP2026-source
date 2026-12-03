#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF=1e9+1;
ll ans;
int n,q;
const int N=5e5+5;
struct M{//怪物
	ll a;
	int x;
}mon[N];
int erfindR(int x){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r)>>1;
		//cout<<l<<" "<<r<<" "<<mid<<'\n';
		if(mon[mid].x>=x){
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	return l;
}
int erfindL(int x){
	int l=0,r=n;
	while(l<r){
		int mid=(l+r)>>1;
		//cout<<l<<" "<<r<<" "<<mid<<'\n';
		if(mon[mid+1].x>=x){
			r=mid;
		}
		else{
			l=mid+1;
		}
	}
	return l;
}
bool cmp(M g,M h){
	return g.x<h.x;
}
ll solve(ll b,int y,ll r){
	int dqm;
	int fx=1;//1为右，0为左
	int lstdq=y;//最近转向坐标，初始为原点
	int lstdb=b;
	while(r>=0){
		if(r<0)return b;
		if(fx==1)
		dqm=erfindR(y);//当前坐标右边最近的怪物
		else
		dqm=erfindL(y);//左边
		//cout<<r<<" "<<"b:"<<b<<" fx:"<<fx<<" y:"<<y<<" dqm:"<<dqm<<'\n';
		if(fx==1){
			if(dqm==n+1){
				return b;
			}
		}
		else{
			if(dqm==0)
				return b;
		}
		M mt=mon[dqm];
		//cout<<"mt:"<<mt.a<<" "<<mt.x<<endl;
		if(fx){//you
			r-=mt.x-y;
			//cout<<"R:"<<r<<endl;
			if(r<0){return b;}
			if(mt.a<=b){
				b+=mt.a;
				r--;
				y=mt.x+1;
			}
			else{
				//cout<<"zhuanxiang:"<<lstdq<<" "<<lstdq<<endl;
				y=mt.x;
				fx=1-fx;
				r-=y-lstdq;
				int ctt=lstdq;
				lstdq=y;
				y=ctt;
				if(r<0||b<lstdb){
					return b;
				}
				lstdb=mt.a;
			}
		}
		else{
			r-=(y-mt.x);
			if(r<0){return b;}
			if(mt.a<=b){
				b+=mt.a;r--;
				y=mt.x-1;
			}
			else{
				y=mt.x;
				fx=1-fx;
				r-=lstdq-y;
				int ctt=lstdq;
				lstdq=y;
				y=ctt;
				if(r<0||b<lstdb){
					return b;
				}
				lstdb=mt.a;
			}
		}
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		//cout<<n<<q<<endl;
		for(int i=1;i<=n;i++){
			cin>>mon[i].a;
		}
		
		for(int i=1;i<=n;i++){
			cin>>mon[i].x;
		}
		//cout<<"allright";
		sort(mon+1,mon+n+1,cmp);
		mon[0].x=-INF;
		mon[n+1].x=INF;
		while(q--){
			ll b;
			int y;
			ll r;
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
