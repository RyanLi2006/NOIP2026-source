#include<bits/stdc++.h>
#define endl '\n'
#define ri register int
#define int long long
#define pii pair<int,int>
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define PINF 1e18
#define NINF -1e18
#define inf 500514
#define mf 5011
#define sf 1011
using namespace std;
//性质1:以正向寻找为例子，对于截止魔物满足 num_j-presum_j-1>b-presum_{i-1}  (废弃)
int n,m,pwr,idx,lim,num[inf],pos[inf];
int cur,tim; //勇者位置，游戏时间
void solve(){
	cin >> pwr >> idx >> lim; cur=idx,tim=0;
	bool chg=false,isout=false; //表示方向
	if(idx>pos[n]){cout << pwr << " "; return ;}
	else idx=lower_bound(pos+1,pos+1+n,idx)-pos;
	int l=idx-1,r=idx;
	while(tim<lim){
		l=min(l,idx),r=max(r,idx);
		if(!chg){
			if(pos[idx]-cur>lim-tim) break;
			else tim=tim+(pos[idx]-cur),cur=pos[idx];
			if(num[idx]<=pwr){
				pwr+=num[idx]; idx++; isout=false; 
			}else{
				idx=l; chg=true;
				if(isout) break;
				isout=true;
			}
		}else if(chg){
			if(cur-pos[idx]>lim-tim) break;
			else tim=tim+(cur-pos[idx]),cur=pos[idx];
			if(num[idx]<=pwr){
				pwr+=num[idx]; idx--; isout=false; 
			}else{
				idx=r; chg=false; 
				if(isout) break;
				isout=true;
			}
		}
	}
	cout << pwr << " ";
	return ;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T; cin >> c >> T;
	while(T--){
		cin >> n >> m;
		for(ri i=1;i<=n;i++) cin >> num[i];
		for(ri i=1;i<=n;i++) cin >> pos[i];	
		pos[0]=NINF,pos[n+1]=PINF;
		for(ri i=1;i<=m;i++) solve();
		cout << endl;
	}
	return 0;
}
