#include<bits/stdc++.h>
using namespace std;

int _;
namespace smilemask{
	#define rd read()
	typedef pair<int,int> pii;
	typedef long long ll;
	inline ll read(){
		ll num=0,sign=1;char ch=getchar();
		while(!isdigit(ch)){
			if(ch=='-') sign=-1;
			ch=getchar();
		}while(isdigit(ch)){
			num=(num<<1)+(num<<3)+ch-'0';
			ch=getchar();
		}return num*sign;
	}
	
	void write(ll x){
		if(x<10) return putchar('0'+x),void();
		write(x/10),putchar(x%10+'0'); 
	}
	
	const int N=5e5+10;
	const int LOGV=34;
	const int inf=1e9;
	
	int n,q,a[N],x[N],high[N]; 
	
	int f[LOGV][N],g[LOGV][N];
	//f 向左，g 向右  
	ll sum[LOGV][N]; 
	vector <int> pos[LOGV];
	set <pii> S; 
	
	int get(ll x){
		int t=0;
		while(x) t++,x>>=1;
		return t;
	} 
	
	void Main(){
		n=rd,q=rd,S.clear();
		for(int i=1;i<=n;i++)
			a[i]=rd,high[i]=0;
		for(int i=1;i<=n;i++)
			x[i]=rd,S.insert({x[i],i});

		for(int i=0;i<LOGV;i++){
			pos[i].clear();
			for(int j=1;j<=n;j++)
				sum[i][j]=0;
		}
		int lim=0;
		for(int i=1;i<=n;i++){
			high[i]=get(a[i]);
			lim=max(lim,high[i]);
			for(int j=high[i]+1;j<LOGV;j++)
				sum[j][i]=a[i];
		}
		
		for(int i=1;i<LOGV;i++) pos[i].push_back(0);
		for(int i=1;i<=n;i++)
			for(int j=high[i];j>=1;j--)
				pos[j].push_back(i);
		for(int i=1;i<LOGV;i++) pos[i].push_back(n+1);
		
		for(int j=1;j<LOGV;j++)
			for(int i=1;i<=n;i++)
				sum[j][i]+=sum[j][i-1];
		// [2^{j-1},2^j) 
		for(int j=lim;j>=1;j--){
			 
			int now1=0,now2=0;
			//上一个 2^j 位置 或 求和 >=2^{j-1} 位置 
			for(int i=1;i<=n;i++){
				while(now1+1<pos[j].size()&&pos[j][now1+1]<i)
					now1++;
				while(now2+1<i&&sum[j][i-1]-sum[j][now2]>=(1ll<<(j-1))) now2++;
				f[j][i]=max(pos[j][now1],now2);
			}
			now1=pos[j].size()-1,now2=n+1;
			for(int i=n;i>=1;i--){
				while(now1-1>=0&&pos[j][now1-1]>i) now1--;
				while(now2-1>i&&sum[j][now2-1]-sum[j][i]>=(1ll<<(j-1))) now2--;
				g[j][i]=min(pos[j][now1],now2);
			}
		}
		
		for(int j=lim+1;j<LOGV;j++)
			for(int i=1;i<=n;i++)
				f[j][i]=0,g[j][i]=n+1;
		
		while(q--){
			ll ans=rd,y=rd,r=rd;
			int posl=0,posr=n+1,now=get(ans);
			
			auto it=S.lower_bound({y,0});
			
			if(it==S.begin()) posl=0;
			else posl=prev(it)->second;
			
			if(it==S.end()) posr=n+1;
			else posr=it->second;
			
			bool op=1;
			//左边位置，右边位置，所在的块 
			int cnt=0;
			while(1){ 
				if(cnt>2) break;
				if(op){
					if(posr==n+1) break;
					r-=x[posr]-y;
					if(r<0) break;
					if(ans>=a[posr]) ans+=a[posr];
					else{
						y=x[posr];
						op=0;
						cnt++;
						continue;
					}
					y=x[posr];
					if(r==0) break;
					while((1ll<<now)<ans) now++; 
					
					int nxt=g[now][posr];
					if(nxt==n+1){
						r-=x[n]-y;
						if(r>=0){
							ans+=sum[LOGV-1][n]-sum[LOGV-1][posr]; 
						}
						else{
							r+=x[n]-y;
							auto it=S.upper_bound({y+r,inf});
							ans+=sum[LOGV-1][prev(it)->second]-sum[LOGV-1][posr];
						}
						break;
					}
					else{
						r-=x[nxt]-y;
						if(r>=0){
							ans+=sum[now][nxt-1]-sum[now][posr];
							posr=nxt,y=x[nxt];
						}
						else{
							r+=x[nxt]-y; 
							auto it=S.upper_bound({y+r,inf});
							ans+=sum[now][prev(it)->second]-sum[now][posr]; 
							break;
						}
					}
				} 
				else{
					if(posl==0) break;
					r-=y-x[posl];
					if(r<0) break;
					if(ans>=a[posl]) ans+=a[posl];
					else{
						y=x[posl];
						op=1;
						cnt++;
						continue;
					}cnt=0;
					y=x[posl];
					if(r==0) break;
					while((1ll<<now)<ans) now++; 
					
					int nxt=f[now][posl];
					if(nxt==0){
						r-=y-x[1];
						if(r>=0){
							ans+=sum[LOGV-1][posl-1]; 
						}
						else{
							r+=y-x[1];
							auto it=S.lower_bound({y-r,0});
							ans+=sum[LOGV-1][posl-1]-sum[LOGV-1][it->second-1];
						}
						break;
					}
					else{
						r-=y-x[nxt];
						if(r>=0){
							ans+=sum[now][posl-1]-sum[now][nxt];
							posl=nxt,y=x[nxt];
						}
						else{
							r+=y-x[nxt];
							auto it=S.lower_bound({y-r,0});
							ans+=sum[now][posl-1]-sum[now][it->second-1]; 
							break;
						}
					}
				}
			} 
			write(ans),putchar(' ');
		}
		putchar('\n');
	}
}

/*
0 1
6 1
9 1 1 1 3 1000000000 
999999969 999999977 999999983 999999988 999999998 1000000000 
999999987 999999982 42
*/ 

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;cin>>c>>T;
	for(_=1;_<=T;_++) smilemask::Main();
	return 0;
}

