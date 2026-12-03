#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
#define N 200010
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
int n,p,a[N],bs,km[N],ans;
map<int,bool> mp;

int ksm(int a,int b){
	int ans=1;
	for(;b;b>>=1,a=a*a%mod) if(b&1) ans=ans*a%mod;
	return ans;
}

void bfs(){
	int S=0;
	int nw=0;
	for(int i=1;i<=n+1;i++){
		km[i]=ksm(bs,i-1);
		nw+=km[i]*a[i];
		S+=a[i];
	}
	queue<pii> q;
	q.push({nw,S});mp[nw]=1;
	while(!q.empty()){
		auto kkk=q.front();q.pop();
		int now=kkk.fi,SS=kkk.se;
//		cout<<now<<' '<<SS<<endl;
		ans=(ans+ksm(p,SS))%mod;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
//					cout<<i<<' '<<l<<' '<<r<<endl;
					int noww=now,nS=SS;
					for(int k=l;k<=r;k++){
						int nww=(now%km[k+1]-now%km[k]);
						noww=noww-nww+km[k]*i;
						nS=nS-nww/km[k]+i;
					}
//					cout<<noww<<' '<<nS<<endl;
					if(!mp[noww]){
						mp[noww]=1;
						q.push({noww,nS});
					}
				}
			}
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=0;
		mp.clear();
		cin>>n>>p;bs=n+1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		bfs();
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3
	
*/
