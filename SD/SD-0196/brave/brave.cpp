/*
首先击败的魔物坐标肯定是一段区间。
这段区间确定最终的攻击力也确定。
性质A可以一步步走
性质B好像打败的区间要么最多30个要么inf 不对啊 
性质C不用来回走
性质D似乎可以集合起来一块走吗？ 可以枚举l吗？ 
初步想一个O(tqn)/O(tqmlogn)(m为来回走次数)做法
来回走很烦，考虑去掉n或q
如果 r->inf 怎么做？ 
向右走:1. a[r+1] > b + s[r] - s[l-1]
a[r+1] - s[r] > b - s[l-1]
2. p[r+1] - y > r
p[r+1] > t + y
向左走:1. a[l-1] > b + s[r] - s[l-1]
a[l-1] + s[l-1] > b + s[r]
2. y - p[l-1] > r
p[l-1] < y - t
哎呦C性质没时间写了 

不要再assign/road/sale/subway惨案了啊啊啊
怎么感觉难度大于sale了 
先写写吧。36pts
*/
#include<algorithm>
#include<iostream>
using namespace std;
typedef long long ll;
const ll inf=0x3f3f3f3f3f3f3f3f;
const ll N=5e5+5;
ll C,T,n,q;
ll a[N],sum[N],pos[N];
void solve(ll _){
//	cerr<<"TESTCASE "<<_<<"\n";
	cin>>n>>q;
//	cerr<<n<<" "<<q<<"\n";
	for(ll i=1;i<=n;++i){
		cin>>a[i];
//		cerr<<a[i]<<" ";
		sum[i]=sum[i-1]+a[i];
	}
//	cerr<<"\n";
	for(ll i=1;i<=n;++i)cin>>pos[i];
//	for(ll i=1;i<=n;++i)cerr<<pos[i]<<" ";
//	cerr<<"\n";
	pos[0]=-inf,pos[n+1]=inf;
	for(ll i=1;i<=q;++i){
		ll b,y,t;
		cin>>b>>y>>t;
//		cerr<<b<<" "<<y<<" "<<t<<"\n";
		ll dir=1;
		bool blk[2];
		blk[0]=blk[1]=false;
		ll l,r;
		l=upper_bound(pos+1,pos+n+1,y)-pos;
		r=lower_bound(pos+1,pos+n+1,y)-pos-1;
		while(t>=0){
//			cerr<<b<<","<<y<<","<<r<<"\n";
			ll nxt,len;
			if(dir){
				nxt=r+1;
				len=pos[nxt]-y;
			}else{
				nxt=l-1;
				len=y-pos[nxt];
			}
//			cerr<<"nxt="<<nxt<<",len="<<len<<"\n";
			if(len>t)break;
			t-=len;
			y=pos[nxt];
			if(b>=a[nxt]){
				if(dir)r=nxt;
				else l=nxt;
				b+=a[nxt];
				blk[0]=blk[1]=false;
			}else{
				if(blk[dir])break;
				blk[dir]=true;
				dir^=1;
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	freopen("brave.err","w",stderr);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	for(ll i=1;i<=T;++i)solve(i);
	return 0; 
}
