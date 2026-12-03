#include<bits/stdc++.h>
bool Med;

#define rep(i,j,k) for(int i=(j);(i)<=(k);(i)++)
#define per(i,j,k) for(int i=(j);(i)>=(k);(i)--)
#define i64 long long
#define u64 unsigned long long
#define PII std::pair<int,int>
#define PLL std::pair<i64,i64>
#define fi first
#define se second
#define inf 0x3f3f3f3f
#define inf64 0x3f3f3f3f3f3f3f3fll
#define pb push_back
const int mod=1e9+7;
int testC,testT=1;
template<typename T,typename U>inline bool gmax(T &x,const U &y){
	return x<y?(x=y,1):0;
} 
template<typename T,typename U>inline bool gmin(T &x,const U &y){
	return x>y?(x=y,1):0;
} 
template<typename T,typename U>inline void add(T &x,const U &y){
	x+=y;if(x>=mod)x-=mod;
} 
template<typename T,typename U>inline void sub(T &x,const U &y){
	x-=y;if(x<0)x+=mod;
} 
const int N=500005;
int n,q,LC[N],RC[N],stk[N],FX[N];
i64 pre[N],b[N],a[N],T[N];
struct node{
	i64 x,y,z,id;
};
std::vector<node> V[N];
std::vector<int> PL[N],PR[N];
namespace solve1{
	void solve(){
		rep(i,1,q){
			int fr;i64 t,x;
			std::cin>>x>>fr>>t,FX[i]=x;
			int nxt=std::lower_bound(b+1,b+1+n,fr)-b;
//			std::cout<<nxt<<"::::\n";
			if(nxt>n)continue;
			else V[nxt].pb({x,fr,t,i});
		}
		int top=0;
		b[n+1]=inf64,b[0]=-inf64;
		per(i,n,0){
			while(top&&a[stk[top]]-pre[stk[top]-1]<=a[i]-pre[i-1])top--;
			stk[++top]=i;
			for(auto v:V[i]){
				LC[v.id]=i-1;
				int L=1,R=top,resp=0;
				while(L<=R){
					int mid=L+R>>1;
					if(a[stk[mid]]-pre[stk[mid]-1]>v.x-pre[i-1])L=mid+1,resp=mid;
					else R=mid-1;
				}
//				std::cout<<"Info:"<<i<<' '<<v.id<<' '<<v.x+pre[i-1]<<"\n";
//				rep(j,1,n)std::cout<<a[stk[mid]]-pre[stk[mid]]
				if(resp&&v.z>b[stk[resp]]-v.y){
					PL[i-1].pb(v.id);
					LC[v.id]=i-1,RC[v.id]=stk[resp],T[v.id]=v.z-b[stk[resp]]+v.y;
//					std::cout<<v.id<<' '<<stk[resp]<<' '<<LC[v.id]<<' '<<RC[v.id]<<":::::\n";
					continue;
				}
				int lc=i,rc=resp==0?n:stk[resp]-1,resr=i-1;
				while(lc<=rc){
					int mid=lc+rc>>1;
					if(b[mid]-v.y<=v.z)resr=mid,lc=mid+1;
					else rc=mid-1;
				} 
				RC[v.id]=resr+1;
			}
		}
		int op=1;
		rep(pp,1,63){
			int cc=0;
			if(op){
				top=0;
				rep(i,1,n){
					while(top&&a[stk[top]]+pre[stk[top]]<=a[i]+pre[i])top--;
					stk[++top]=i;
					for(auto v:PL[i]){
						int L=1,R=top,resp=0;
						i64 pnow=pre[RC[v]-1]-pre[LC[v]]+FX[v];
//						std::cout<<v<<' '<<pnow+pre[LC[v]]<<' '<<a[i]+pre[i]<<"::::\n";
//						std::cout<<pnow+pre[LC[v]]<<' '<<a[i]<<"\n"; 
						while(L<=R){
							int mid=L+R>>1;
							if(a[stk[mid]]+pre[stk[mid]]>pre[LC[v]]+pnow)resp=mid,L=mid+1;
							else R=mid-1;
						}
//						std::cout<<resp<<' '<<stk[resp]<<' '<<top<<":\n"; 
						if(resp&&T[v]>b[RC[v]]-b[stk[resp]]){
//							std::cout<<'L'<<' '<<i<<' '<<LC[v]<<' '<<RC[v]<<' '<<stk[resp]<<"\n";
							T[v]-=b[RC[v]]-b[stk[resp]],LC[v]=stk[resp];
							PR[RC[v]].pb(v);
//							std::cout<<LC[v]<<' '<<RC[v]<<"\n";
							continue;
						}
//						std::cout<<pp<<' '<<v<<' '<<resp<<' '<<T[v]<<":::::::::\n";
						int lc=(resp==0)?0:(stk[resp]+1),rc=i,resr=i+1; 
//						std::cout<<lc<<' '<<rc<<"\n";
						while(lc<=rc){
							int mid=lc+rc>>1;
							if(T[v]>=b[RC[v]]-b[mid])resr=mid,rc=mid-1;
							else lc=mid+1;
						}
//						std::cout<<v<<' '<<stk[resp]<<' '<<LC[v]<<' '<<RC[v]<<":::\n";
//						std::cout<<resr<<' '<<b[RC[v]]-b[resr]<<"pppppp\n";
						gmin(LC[v],resr-1);
					}
				}
				rep(i,0,n+1)PL[i].clear();
			}else{
				top=0;
				per(i,n,1){
					while(top&&a[stk[top]]-pre[stk[top]-1]<=a[i]-pre[i-1])top--;
					stk[++top]=i;
					for(auto v:PR[i]){
						int L=1,R=top,resp=0;
						i64 pnow=pre[RC[v]-1]-pre[LC[v]]+FX[v];
						while(L<=R){
							int mid=L+R>>1;
							if(a[stk[mid]]-pre[stk[mid]-1]>pnow-pre[i-1])L=mid+1,resp=mid;
							else R=mid-1;
						}
						if(resp&&T[v]>b[stk[resp]]-b[LC[v]]){
							T[v]-=b[stk[resp]]-b[LC[v]],RC[v]=stk[resp];
							PL[LC[v]].pb(v);
							continue;
						}
						int lc=i,rc=(resp==0)?n:stk[resp]-1,resr=i-1;
						while(lc<=rc){
							int mid=lc+rc>>1;
							if(b[mid]-b[LC[v]]<=T[v])resr=mid,lc=mid+1;
							else rc=mid-1;
						} 
						gmax(RC[v],resr+1);
					}
				}
				rep(i,0,n+1)PR[i].clear();
			}
			op^=1;
		}
		rep(i,1,q){
//			if(LC[i]==0||RC[i]==n+1)std::cout<<":::::";
			std::cout<<FX[i]+pre[RC[i]-1]-pre[LC[i]]<<' ';
		}
		std::cout<<"\n";
		rep(i,0,n+1){
			V[i].clear();
			PL[i].clear(),PR[i].clear();
			pre[i]=0;
		}
		rep(i,1,q)T[i]=LC[i]=RC[i]=0;
	}
	
}
void Init(){
	
}
void testCase(){
	std::cin>>n>>q;
	rep(i,1,n)std::cin>>a[i],pre[i]=pre[i-1]+a[i];
	pre[n+1]=pre[n];
	rep(i,1,n)std::cin>>b[i];
	solve1::solve();
}
bool Mst;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	std::ios::sync_with_stdio(0),std::cin.tie(0);
	
	std::cin>>testC;
	std::cin>>testT;
	
	Init();
	while(testT--)testCase();
	
	fprintf(stderr,"%.3lfMB\n%.3lfs\n",(&Med-&Mst)/1048576.0,((double)clock())/CLOCKS_PER_SEC);
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
