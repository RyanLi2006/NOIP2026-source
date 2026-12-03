#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> pii;
auto getmax=[](auto &a,auto b){a=max(a,b);};
auto getmin=[](auto &a,auto b){a=min(a,b);};
const ll inf=1e18;
const int N=5e5+10;

//-> : s+sum[j-1]-sum[i-1]<a[j]
//<- : s+sum[i]-sum[j]<a[j]
//对于每次询问，每次二分找转向位置
//C: 预处理到达i需要的最小初始攻击力

int _,T,n,m;
ll mx,a[N],x[N],s[N];
namespace C{
	bool check(){
		return _>=15&&_<=17;
	}
	ll mn[N];
	void init(){
		ll tmp=0,res=0;
		for(int i=1; i<=n; i++){
			if(tmp<a[i]) res+=a[i]-tmp, tmp=a[i];
			tmp+=a[i], mn[i]=res;
		}
	}
	void solve(){
		init();
		while(m--){
			ll res,pos,tmp;
			cin>>res>>pos>>tmp;
			int p1=upper_bound(mn+1,mn+n+1,res)-mn-1;
			int p2=upper_bound(x+1,x+n+1,tmp+pos)-x-1;
			res+=s[min(p1,p2)];
			cout<<res<<" ";	
		}
		cout<<endl;
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin>>_>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1; i<=n; i++) cin>>a[i], s[i]=s[i-1]+a[i], getmax(mx,a[i]);
		for(int i=1; i<=n; i++) cin>>x[i];
		if(C::check()){C::solve(); continue;}
		while(m--){
			ll res,pos,tmp; cin>>res>>pos>>tmp;
			int p=lower_bound(x+1,x+n+1,pos)-x,L=p-1,R=p,op=1;
			while(1){
				if(res<a[L]&&res<a[R]) break;
				if(res>=mx){
					if(op){
						int p=upper_bound(x+1,x+n+1,tmp+pos)-x-1;
						if(p>=R) res+=s[p]-s[R-1];
					}else{
						int p=lower_bound(x+1,x+n+1,pos-tmp)-x;
						if(p<=L) res+=s[L]-s[p-1];
					}
					break;
				}
				if(op){
					if(R==n+1) break;
					if(x[R]-pos>tmp) break;
					tmp-=x[R]-pos, pos=x[R];
					if(res>=a[R]) res+=a[R], R++;
					else op=0;
				}else{
					if(L==0) break;
					if(pos-x[L]>tmp) break;
					tmp-=pos-x[L], pos=x[L];
					if(res>=a[L]) res+=a[L], L--;
					else op=1;
				}
			}
			cout<<res<<" ";
		}
		cout<<endl;
	}

	return 0;
}