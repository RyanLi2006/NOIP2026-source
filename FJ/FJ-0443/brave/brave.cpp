#include <bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5;
int c,t;
int a[MAXN];
int x[MAXN];
int mw[MAXN];
int ans[MAXN];

int brave(int b,int y,long long r,int mw[]){
	int time=0,gjl=b;
	long long i=r;
	while(gjl>=mw[i]){
		if(mw[i]!=0){
			gjl+=mw[i];
			mw[i]=0;
		}else{
			time++;
		}
		if(time==r) return gjl;
		i++;
	}
	int retime=r-time;
	for(long long j=i;retime>=0;j-- , retime--){
		if(mw[j]!=0){
			if(mw[j]<=gjl) gjl+=mw[j]; retime+1;
		}
	}
	return gjl;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	memset(mw,0,sizeof(mw));
	
	cin >>c>>t;
	cout <<'\n';
	while(t--){
		int n,q;
		cin >>n>>q;
		for(int i=1;i<=n;i++){
			cin >>a[i];
		}
		for(int i=1;i<=n;i++){
			cin >>x[i];
		}
		for(int i=1;i<=n;i++){ //°ó¶¨ 
			mw[x[i]]=a[i];
		}
		cout <<'\n';
		while(q--){
			int b,y;
			long long r;
			cin >>b>>y>>r;
			cout <<brave(b,y,r,mw)<<'\n';
		}
	}
	return 0;
}
