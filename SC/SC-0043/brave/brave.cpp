#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int O,T,n,q,a[N],x[N],st[2][N<<1][20],s[N];
inline int ask(int val,int nw,int tim){
	if(x[n]<nw){
		return val;
	}
	int dir=1;
	int h=lower_bound(x+1,x+n+1,nw)-x;
	tim-=x[h]-nw;
	nw=h;
	int cnt=0,l=h,r=h-1;
	while(tim>=0){
		bool fl=0;
		for(int i=19;i>=0;i--){
			if(dir){
				if(nw+(1<<i)-1>n)continue;
				if(st[dir][nw][i]<=val&&tim>=x[nw+(1<<i)-1]-x[nw]){
					tim-=x[nw+(1<<i)-1]-x[nw];
					val+=s[nw+(1<<i)-1]-s[nw-1];
					nw+=(1<<i);
					nw--;
					r=nw;
					fl=1;
					if(nw+1>n){
						nw++;
						break;
					}
					if(tim>=x[nw+1]-x[nw]){
						tim-=(x[nw+1]-x[nw]);
						nw++;
					}
					else{
						break;
					}
				}
			}
			else{
				if(nw-(1<<i)+1<1)continue;
				if(st[dir][nw][i]<=val&&tim>=x[nw]-x[nw-(1<<i)+1]){
					tim-=x[nw]-x[nw-(1<<i)+1];
					val+=s[nw]-s[nw-(1<<i)];
					nw-=(1<<i);
					nw++;
					l=nw;
					fl=1;
					if(nw-1<1){
						nw--;
						break;
					}
					if(tim>=x[nw]-x[nw-1]){
						tim-=(x[nw]-x[nw-1]);
						nw--;
					}
					else{
						break;
					}
				}
			}
		}
		if(nw<1||nw>n)break;
		if(!fl)cnt++;
		else cnt=0;
		if(cnt>=2)break;
		if(l==1){
			break;
		}
		if(r==n){
			break;
		}
		if(dir){
			tim-=(x[r+1]-x[nw]);
			dir=0;
			tim-=(x[nw]-x[l-1]);
			if(tim<0)break;
			nw=l-1;
		}
		else{
			tim-=(x[nw]-x[l-1]);
			dir=1;
			tim-=(x[r+1]-x[nw]);
			if(tim<0)break;
			nw=r+1;
		}
	}
	return val;
}
inline void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s[i]=s[i-1]+a[i];
		st[0][i][0]=a[i];
		st[1][i][0]=a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int j=1;j<20;j++){
		for(int i=1;i<=n;i++){
			if(i+(1<<(j-1))>n){
				st[1][i][j]=st[1][i][j-1];
			}
			else{
				st[1][i][j]=max(st[1][i][j-1],st[1][i+(1<<(j-1))][j-1]-(s[i+(1<<(j-1))-1]-s[i-1]));
			}
		}
	}
	for(int j=1;j<20;j++){
		for(int i=1;i<=n;i++){
			if(i-(1<<(j-1))<1){
				st[0][i][j]=st[0][i][j-1];
			}
			else{
				st[0][i][j]=max(st[0][i][j-1],st[0][i-(1<<(j-1))][j-1]-(s[i]-s[i-(1<<(j-1))]));
			}
		}
	}
	while(q--){
		int val,st,tim;
		cin>>val>>st>>tim;
		cout<<ask(val,st,tim)<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>O>>T;
	while(T--){
		solve();
	}
} 
/*
11:20 ¼ÙËã¹ýÍêËùÓÐÑùÀý£¿£¿£¿ 
*/
/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/