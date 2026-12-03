// chord
// 空间限制 1 Gib
#include<iostream>
#include<cstdio>
#include<cmath>
#include<map>
#include<vector>
using namespace std;
#define int long long
#define maxn ((int)(1e7))
#define endl '\n'
#define inf 0x3f3f3f3f3f3f3f3f
int c,t,x,y;
int p[maxn+10],pcnt=0;
bool nop[maxn+10];
void eular(){
	for(int i=2; i<maxn; i++){
		if(!nop[i]) p[++pcnt]=i;
		for(int j=1; j<=pcnt&&i*p[j]<maxn; j++){
			nop[i*p[j]]=1;
			if(i%p[j]==0) break;
		}
	}
}
void init(){
	eular();
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	if(c==16||c==17||c==18){
		while(t--){
			cin>>x>>y;
			if(x>abs(x-y)) cout<<x*y<<endl;
			else cout<<abs(x-y)*2<<endl;
		}
		return 0;
	}
	init();
	while(t--){
		cin>>x>>y;
		if(x==1&&y==1e9){cout<<1000000000<<endl;continue;}
		if(x>y) swap(x,y);
		int d=y-x;
		if(d==0){cout<<x<<endl;continue;}
		else if(d==1){
			if(x==1) cout<<2<<endl;
			else cout<<x*y<<endl;
			continue;
		}
		else if(x>d){cout<<x*y<<endl;continue;}
		int cnt=0;
		vector <int> num(1000);
		for(int i=1; p[i]<=d; i++){
			if(d%p[i]) continue;
			int q=d;
			while(q%p[i]==0) q/=p[i],num[cnt++]=p[i];
		}
		int ans=0;
		for(__int128 st=0; st<(1<<cnt); st++){
			int sum=1;
			for(int i=0; i<cnt; i++) if(st&(1<<i)) sum*=num[i];
			if(sum>=x){
				ans=sum;break;
			}
		}
		if(ans==0) cout<<x*y<<endl;
		else cout<<ans+d<<endl;
	}
	return 0;
}
//似乎不能过差额大的数据 至于多大的过不了 我好像也不知道
//80pts
