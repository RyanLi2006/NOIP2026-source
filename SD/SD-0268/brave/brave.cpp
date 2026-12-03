#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ios ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define PII pair<int,int>
#define pb push_back
#define L id*2
#define R id*2+1
const int N=5e5+5,mod=998244353;
int T,n,m,k,q;
int x[N],a[N];
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];//勇者的英文不应该是braver吗 
	int b,y,tim;
	while(q--){//模拟在某种情况下似乎会达到Onq
		cin>>b>>y>>tim;
		bool dir=1,def=0;//方向，之前是否战败过导致卡死
		int defa=0;//这个东西代表之前败给的怪物的攻击力，不被两只怪夹在中间必须达到这个攻击力 
		int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;//左右两边即将交战怪物的编号 
		if(r>n){
			cout<<b<<" ";
			continue;
		}
		tim-=(x[r]-y);y=x[r];//先更新位置
		while(tim>=0){
			if(dir){
				if(b>=a[r]){
					b+=a[r];
					if(r==n){
						break;//打到最后一只 
					}
					r++;
					tim-=(x[r]-y);y=x[r];//继续更新位置 
					if(b>=defa){
						def=0;
					}
				}else{
					dir=0;
					tim-=(y-x[l]);y=x[l];//变方向
					if(def||l==0){
						break;
					} 
					def=1;defa=a[r];
				}
			}else{
				if(b>=a[l]){
					b+=a[l];
					if(l==1){
						break;
					}
					l--;
					tim-=(y-x[l]);y=x[l];
					if(b>=defa){
						def=0;
					}
				}else{
					dir=1;
					tim-=(x[r]-y);y=x[r];
					if(def){
						break;
					}
					def=1;defa=a[l];
				}
			}
		} 
		cout<<b<<" ";
	}
	cout<<"\n"; 
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios;
	int c;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}

