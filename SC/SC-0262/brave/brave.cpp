#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e5+20;
ll a[N],x[N],pre[N];
bool is[N];	//是否被击败
int c,T,n,q;
bool flag;
void qian(ll &shi,ll &now,ll &fen){	//当前坐标以及当前分数
	int nxt=upper_bound(x+1,x+1+n,now)-x;
	while(shi>0){
		if(nxt==n+1){
			flag=true;
			break;
		}
		if(shi>=x[nxt]-now){
			shi-=x[nxt]-now;
			now=x[nxt];
			if(is[nxt]){
				nxt++;
				continue;
			}
			if(fen>=a[nxt]){
				fen+=a[nxt];
				is[nxt]=1;
				nxt++;
			}else{
				break;
			}
		}else{
			now+=shi;
			shi=0;
			break;
		}
	}
}
void hou(ll &shi,ll &now,ll &fen){
	int lst=lower_bound(x+1,x+1+n,now)-x-1;
	while(shi>0){
		if(lst==0){
			flag=true;
			break;
		}
		if(shi>=now-x[lst]){
			shi-=now-x[lst];
			now=x[lst];
			if(is[lst]){
				lst--;
				continue;
			}
			if(fen>=a[lst]){
				fen+=a[lst];
				is[lst]=1;
				lst--;
			}else{
				break;
			}
		}else{
			now-=shi;
			shi=0;
			break;
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int k=1;k<=q;k++){
			memset(is,0,sizeof is);
			ll b,y,r;cin>>b>>y>>r;
			bool ok=1;
			flag=false;
			while(r>0){
				if(ok){
					qian(r,y,b);
					if(flag)break;
					ok=false;
				}else{
					hou(r,y,b);
					if(flag)break;
					ok=true;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}