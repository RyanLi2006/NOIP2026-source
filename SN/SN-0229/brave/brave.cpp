//DCC XGDFZ SN-0229
#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll T,n,q;
ll a[1500005],x[1500005];
ll h[1500005];//lsh后的坐标上的魔物攻击力 
ll qz[1500005];
ll nxt[1500005];//下一只魔物的坐标 
ll b[1500005],r[1500005],y[1500005];
ll cnt[15000005],cntt;
struct lb{
	ll lst,nxt;//上一节点，下一节点，边权用lsh[v]-lsh[u]计算 
}s[1500005],slb[1500005];
vector<ll> lsh;
ll findid(ll pos,ll m){//需要的参数：原始坐标 
	ll l=1,r=m,mid;
	while(l<=r){
		mid=(l+r)/2;
		if(lsh[mid]>pos){
			r=mid-1;
		}else if(lsh[mid]<pos){
			l=mid+1;
		}else{
			return mid;
		}
	}
	return -1;
}
void del(ll rq){
	s[s[rq].lst].nxt=s[rq].nxt;
	s[s[rq].nxt].lst=s[rq].lst;
}
void solve(){
	cin>>n>>q;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	lsh.push_back(-10000000005);
	for(ll i=1;i<=n;i++){
		cin>>x[i];
		lsh.push_back(x[i]);
	}
	for(ll j=1;j<=q;j++){
		cin>>b[j]>>y[j]>>r[j]; 
		lsh.push_back(y[j]);
	}
	sort(lsh.begin(),lsh.end());
	auto it=unique(lsh.begin(),lsh.end());
	ll m=lsh.size();
	for(ll i=1;i<=m;i++){
		if(lsh[i]<lsh[i-1]){
			m=i-1;break;
		}
	}
	for(ll i=1;i<=m;i++){
		s[i]={i-1,i+1};
	}
	for(ll i=1;i<=q;i++){
		ll pos=findid(y[i],m),hav=r[i];
		bool op=1;//记录朝哪个方向移动 
		bool is=1;//记录上一个点是不是转折点 1不是0是 
		while(hav>0){
			if(op==1){
				ll poss=pos;
				hav-=lsh[s[pos].nxt]-lsh[pos];
				pos=s[pos].nxt;
				if(pos>m) break;
				if(is)del(poss);
				ll ms=lower_bound(x+1,x+n+1,lsh[pos])-x;//最近魔兽的原始下标
				if(findid(x[ms],m)!=pos){//说明当前位置没有魔兽 
					is=1;
					continue;
				}
				if(b[i]>=a[ms]){
					b[i]+=a[ms];
					is=1;
				}else{//没打过魔兽 
					op=!op;is=0;//换相反方向，这个点是转折点 
					cnt[ms]++;
					if(cnt[ms]==2) cntt++;
					if(cntt==2) break;
				}
			}else{
				ll poss=pos;
				hav-=lsh[pos]-lsh[s[pos].lst];
				pos=s[pos].lst;
				if(pos<1) break;
				if(is) del(poss);
				ll ms=upper_bound(x+1,x+n+1,lsh[pos])-x-1;
				if(findid(x[ms],m)!=pos){
					is=1;continue;
				}
				if(b[i]>=a[ms]){
					b[i]+=a[ms];
					is=1; 
				}else{
					op=!op;is=0;
					cnt[ms]++;
					if(cnt[ms]==2) cntt++;
					if(cntt==2) break;
				}
			} 
		}
		cout<<b[i]<<' ';
		for(ll i=1;i<=m;i++){
			s[i]={i-1,i+1};
		}
		for(int i=1;i<=n;i++){
			cnt[i]=0;
		}
		cntt=0;
	}
	cout<<'\n';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll C;
	cin>>C>>T;
	while(T--) solve();
	
}

// 1  2  3  4  5  6
//-5 -2  1  4  7  9
// 5  6  8  5 
