#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll maxn=500010;
ll a[maxn],x[maxn];
bool hasguai[maxn];//guai is here
pair<ll,ll>guai[maxn];//yingshe
void solve(){
	ll n,q;
	cin>>n>>q;
	memset(hasguai,false,sizeof(hasguai));
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		hasguai[x[i]]=true;//这里有怪 
		guai[i]={x[i],a[i]};
	}
	//题目保证从小到大输入 
	ll b,y,r,hasjibai[maxn],minzuo=LLONG_MAX,maxyou=-LLONG_MAX,metzuo=0,metyou=0;//hasjibai按照怪物编号去计算 
	while(q--){
		cin>>b>>y>>r;fill(hasjibai+1,hasjibai+n+1,false);
		//攻击力是b，现在在y，时长为r
		ll nr=0,ny=y,nb=b;//当前时长，当前y，当前攻击力，下一个i 
		ll ni; 
		bool cx=true;//true是正方向，false是负方向
		//确认第一个要到达的地方 
		if(ny<x[1])ni=1;
		else if(ny>x[n]){
			cout<<b<<' ';continue;//最后一个怪右边。怎么都打不到怪了 
		}
		else for(int i=1;i<=n;i++){//找到第一个超过它的怪 
			if(ny<=x[i]){ni=i;break;}//ni will first go to the nearest on the right
		}
		while(nr<=r){
			ll xyt=(x[ni]>ny?x[ni]-ny:ny-x[ni]);//每秒1单位，需要多少秒
			if(nr+xyt>r)break;//超时直接爆炸 
			nr+=xyt;ny=x[ni];
			if(maxyou<ni)maxyou=max(maxyou,ni),metyou=1;else metyou++;
			if(minzuo>ni)minzuo=min(minzuo,ni),metzuo=1;else metzuo++;
			//到了这个位置
			//先判断是不是已经被打败
			if(hasjibai[ni]){ni=ni+(cx?1:-1);if(ni==0||ni>n)break;continue;}//been beated. next one!
			if(nb>=guai[ni].second){
				nb+=guai[ni].second;hasjibai[ni]=true;//我把你打败，你要给我攻击力
			}
			else {cx=!cx;}//我被你打败~ 
			ni=ni+(cx?1:-1);//ni will add or minus. 
			if(ni==0||ni>n){//超范围了，以后都碰不到了，不用看了 
				break;
			}
			if(metzuo>1&&metyou>1&&!hasjibai[minzuo]&&!hasjibai[maxyou])break;//you can't move anymore
		}
		cout<<nb<<' '; 
	}
	cout<<'\n';
}
static ll c,t;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		solve();
	}
	return 0;
} 
