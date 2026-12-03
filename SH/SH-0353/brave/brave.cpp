#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10,M=21,INF=1e18;
int c,t,logg[N],two[M];
int n,q;
int a[N],pos[N];
int presum[N],nxtsum[N];
int nxt[N][M],pre[N][M];
int att,len,dir,cur,nowpt;
int maxl,maxr; 
inline void input(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>pos[i]; 
}
inline void init(){
	for(int i=1;i<=n;i++){
		presum[i]=presum[i-1]+a[i];
	}
	for(int i=n;i>=1;i--){
		nxtsum[i]=nxtsum[i+1]+a[i];
	}
} 
inline void buildst(){
	for(int i=1;i<=n;i++) nxt[i][0]=a[i]-presum[i-1]; 
	for(int i=1;i<=19;i++){
		for(int j=1;j<=n-two[i]+1;j++){
			nxt[j][i]=max(nxt[j][i-1],nxt[j+two[i-1]][i-1]);
		} 
	}
	for(int i=1;i<=n;i++) pre[i][0]=a[i]-nxtsum[i+1];
	for(int i=1;i<=19;i++){
		for(int j=n;j>=two[i];j--){
			pre[j][i]=max(pre[j][i-1],pre[j-two[i-1]][i-1]);
		}
	}
}
inline int findstart(){
	int l=1,r=n,mid,ret=n+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(pos[mid]>cur){
			ret=mid;
			r=mid-1;		
		}
		else l=mid+1;
	}
	return ret;
}
inline int findnxt(int x){
	int pw=19,curpos=maxl+1;
	while(pw>=0){
		if(curpos+two[pw]-1>n) pw--;
		else{
			if(nxt[curpos][pw]<=x) {
				curpos=curpos+two[pw];
			}
			pw--; 
		}
	}
	
	return curpos;
}
inline int findpre(int x){
	int pw=19,curpos=maxr-1;
	while(pw>=0){
		if(curpos<two[pw]) pw--;
		else{
			if(pre[curpos][pw]<=x){
				curpos=curpos-two[pw];
			}
			pw--;
		}
	}
	return curpos;
}
inline void getnxt(int x){
	int l=maxl+1,r=x-1,mid,tot=maxl;
	while(l<=r){
		mid=(l+r)>>1;
		if(pos[mid]-cur<=len){
			tot=mid;
			l=mid+1;
		}
		else r=mid-1;
	}
	att=att+presum[tot]-presum[maxl];
}
inline void getpre(int x){
	int l=x+1,r=maxr-1,mid,tot=maxr;
	while(l<=r){
		mid=(l+r)>>1;
		if(cur-pos[mid]<=len){
			tot=mid;
			r=mid-1;
		}
		else l=mid+1;
	}
	att=att+nxtsum[tot]-nxtsum[maxr];
}
inline void output(){
	if(!q) cout<<att<<endl;
	else cout<<att<<" ";
}
inline void solve(){
	nowpt=findstart();
	maxl=nowpt-1,maxr=nowpt;
	if(nowpt>n){
		output();
		return ;
	}
	while(1){
		if(maxl<n&&a[maxl+1]>att&&maxr>1&&a[maxr-1]>att){
			output();
			return ;
		}
		if(dir==1){
			int rul=att-presum[maxl];
			int nxtstep=findnxt(rul);
			if(nxt[nxtstep][0]<=rul||nxtstep>n){
				getnxt(n+1);
				output();
				return ;		
			}
			if(pos[nxtstep]-cur>=len){
				getnxt(nxtstep);
				output();
				return ;
			}
			len-=(pos[nxtstep]-cur),cur=pos[nxtstep],att+=presum[nxtstep-1]-presum[maxl];
			maxl=nxtstep-1,dir=0;
		}
		else{
			int rul=att-nxtsum[maxr];
			int prestep=findpre(rul);
			if(pre[prestep][0]<=rul||prestep<1){
				getpre(0);
				output();
				return ; 
			}
			if(cur-pos[prestep]>=len){
				getpre(prestep);
				output();
				return ;
			}
			len-=(cur-pos[prestep]),cur=pos[prestep],att+=nxtsum[prestep+1]-nxtsum[maxr];
			maxr=prestep+1,dir=1;
		}
	} 
}
void clear(){
	for(int i=1;i<=n;i++) presum[i]=nxtsum[i]=0;
	for(int i=0;i<=19;i++){
		for(int j=1;j+two[i]-1<=n;j++){
			nxt[j][i]=-INF;
		}
		for(int j=n;j>=two[i];j--){
			pre[j][i]=-INF;
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	two[0]=1;
	for(int i=1;i<=19;i++) two[i]=two[i-1]*2;
	for(int i=2;i<=5e5;i++) logg[i]=logg[i/2]+1;
	for(int i=0;i<=19;i++){
		for(int j=1;j<=5e5;j++) pre[j][i]=nxt[j][i]=-INF;
	}
	while(t--){
		input();
		init();
		buildst();
		while(q){
			q--;
			cin>>att>>cur>>len;
			dir=1;
			solve();
		}
		clear();
	}
}
//在最后一场OI比赛中能写出这么漂亮的代码，也不失为一个好结局了 
