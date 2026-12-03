#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+9;
struct enemy{
	int atk;
	int pos;
}en[N];
bool vis[N];
int n,q;
bool operator<(const enemy& A,const enemy& B){return A.pos<B.pos;}

int calc(int b,int y,int r){
	for(int i=1;i<=n;i++)vis[i]=0;
	bool dir=1; // 右
	int pos=y;
	int atk=b;
	int T=0;
	int round=0;
	while(T<=r){
		if(round>=2)return atk;
		if(dir){
			// 第一个>的位置
			int p=upper_bound(en+1,en+1+n,(enemy){0,pos})-en;
			if(p==n+1)return atk;
			int tmp=en[p].pos-pos;
			if(T+tmp>r)return atk;
			T+=tmp;
			pos=en[p].pos;
			if(vis[p])continue;
			else if(atk<en[p].atk){
				dir=0;
				round++;
			}else{
				if(!vis[p]){
					atk+=en[p].atk;
					vis[p]=1;
					round=0;
				}
			}
		}else{
			int p=lower_bound(en+1,en+1+n,(enemy){0,pos})-en;
			if(p==1)return atk;
			p--;
			int tmp=pos-en[p].pos;
			if(T+tmp>r)return atk;
			T+=tmp;
			pos=en[p].pos;
			if(vis[p])continue;
			else if(atk<en[p].atk){
				dir=1;
				round++;
			}
			else {
				if(!vis[p]){
					round=0;
					atk+=en[p].atk;
					vis[p]=1;
				}
			}
		}
	}
	return atk;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>en[i].atk;
		for(int i=1;i<=n;i++)cin>>en[i].pos;
		sort(en+1,en+1+n);
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<calc(b,y,r)<<' ';
		} 
		cout<<endl;
	}
}

