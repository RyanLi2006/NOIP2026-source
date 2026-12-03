#include<bits/stdc++.h>
using namespace std;
//#define int long long
const int N=5e3+5,mod=1e9+7;
int n,p,ans;
int a[N],tmp[N];


int ksumi(int a,int b){
	if(b==0)return 1;
	if(b==1)return a;
	int c=a,t=1;
	while(t*2<=b){
		c=(c*c)%mod;
		t*=2;
	}
	return c*ksumi(a,b-t)%mod;
}

void check(int s){
	bool fg=true;
	for(int i=1;i<=n&&fg;++i){
		if(a[i]==tmp[i])continue;
		if(tmp[i]==0&&a[i]!=0){
			fg=false;
			break;
		}
		int r=i,l=i;
		while(tmp[i]==tmp[r]&&r<=n)r++;
		while(tmp[i]==tmp[l]&&l)l--;
		r-=1;
		l+=1;
		if(!(l<=tmp[i]&&tmp[i]<=r))fg=false;
		i=r+1;
	}
	if(fg){
		(ans+=ksumi(p,s))%=mod;
	}
	return;
}

void gen(int id,int s){
	if(id==n+1){
		check(s);
		return;
	}
	for(int i=0;i<=n;++i){
		tmp[id]=i;
		gen(id+1,s+i);
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T,c;
	cin>>c>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i)cin>>a[i];
		gen(1,0);
		cout<<ans;
		cout<<"\n";
	}
	return 0;
}
