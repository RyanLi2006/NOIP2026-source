#include<bits/stdc++.h>
#define rep(i,a,b) for(int i = (a);i<=(b);i++)
#define l(x) x&(-x)
typedef long long ll;
using namespace std;
const int N = 5e5+9;
//代码好难写 ,调不出来呀 ，我崩溃了 
ll c,t;
ll n,q;
ll a[N],x[N];
ll cnt[N];//下一个比他大的数 
ll cnt1[N];//上一个比它大的数 
ll s[N];
ll qs[N];//前缀和 
ll h[N];//后缀和 
ll st[N][30],st1[N][30];//下2^j个单调栈元素,上2^j个 
stack<pair<ll,ll>> L,Q;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		rep(i,1,n){
			cin>>a[i];
		}
		rep(i,1,n){
			qs[i]=qs[i-1]+a[i];
		} 
		for(int i = n;i>=1;i--){
			h[i] = h[i+1]+a[i];
		} 
		rep(i,1,n){
			cin>>x[i];
		}
		for(int i = n;i>=1;i--){
			while(L.top().first<=a[i]&&!L.empty()){
				L.pop();
			}
			if(L.empty()){
				cnt1[i] = 0;
			}
			else {
				cnt1[i] = L.top().second;
			}
			L.push({a[i]+qs[i],i});
		}
		for(int i = 1;i<=n;i++){
			while(Q.top().first<=a[i]&&!Q.empty()){
				Q.pop();
			}
			if(Q.empty()){
				cnt[i] = 0;
			}
			else {
				cnt[i] = Q.top().second;
			}
			Q.push({a[i]+h[i],i});
		}
		rep(i,1,n){
			st[i][0] = cnt[i];
			st1[i][0] = cnt1[i];
		}
		for(int i = n;i>=1;i--){
			for(int j=1;j<=30;j++){
				st[i][j] = st[st[i][j-1]][j-1];
			}
		}
		for(int i = 1;i<=n;i++){
			for(int j=1;j<=30;j++){
				st1[i][j] = st1[st1[i][j-1]][j-1];
			}
		}
		ll b,y,r;
		rep(i,1,q){
			cin>>b>>y>>r;
			ll ti;//已用时长
			//y为当前位置 
			ll xi=y,yi;
			ll hh=0;//第几次转向后的行程 
			while(ti<r){
				if((hh%2)==0){
					ll pos = lower_bound(x+1,x+1+n,y)-x;
					ll df = pos;
					ti+=x[pos]-y;
					if(a[pos]>b||ti>r){
						if(hh>0)ti = r+1234;
					}
					else{
						for(int i=30;i>=0;i--){
							if(a[st[pos][i]]+qs[st[pos][i]]<=b+qs[pos]){
								pos = st[pos][i];
							}
						}
						if(pos==0||ti+x[pos]-x[df]>r){
							ll jpos = lower_bound(x+1,x+1+n,x[df]+r-ti)-x;
							if(x[jpos]>x[df]+r-ti){
								jpos-=1;
							}
							b+=(qs[jpos]-qs[df-1]);
							ti = r+10086;
						}//时间够，走到最远 
						yi = x[pos]+1;
						y = xi;
						ti +=(x[pos]-y);
					}
				}
				if((hh%2==1)){
					ll pos = lower_bound(x+1,x+1+n,y)-x;
					pos-=1;
					ll df = pos;
					ti+=y-x[pos];
					if(a[pos]>b||ti>r){
						ti = r+1234;
					}
					else{
						for(int i=30;i>=0;i--){
							if(a[st1[pos][i]]+h[st1[pos][i]]<=b+h[pos]){
								pos = st1[pos][i];
							}
						}
						if(pos==0||ti+x[df]-x[pos]>r){
							ll jpos = lower_bound(x+1,x+1+n,x[df]-(r-ti))-x;
							b+=(h[jpos]-h[df+1]);
							ti = r+10086;
						}//时间够，走到最远 
						xi = x[pos]+1;
						y = yi;
						ti +=(y-x[pos]);
					}
				}
				hh++;
			} 
			cout<<b<<'\n';
		}
	}
	return 0;
}
//0 2
//5 2
//1 1 1 1 1
//1 2 3 4 5
//1 0 2
//1 6 100
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
