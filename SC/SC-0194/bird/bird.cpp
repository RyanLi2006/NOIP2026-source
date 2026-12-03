#include<iostream>
#include<unordered_map>
#include<vector>
#define ull unsigned long long
#define int long long
using namespace std;

const int N=1e3+5;

int res;
int c,T;
int n,base;
int a[N],b[N];
unordered_map<ull,bool>vis;

namespace KeQing_Forever{
	
	const int p=1e9+7;
	
	inline int mul(int a,int b){return 1LL*a*b%p;}
	inline void mult(int &a,int b){return a=mul(a,b),void();}
	inline int add(int a,int b){return a+b-(a+b>=p)*p;}
	inline void adt(int &a,int b){return a=add(a,b),void();}
	inline int qpow(int a,int b){int res=1;while(b){if(b&1)mult(res,a);mult(a,a),b>>=1;}return res;}
	
}using namespace KeQing_Forever;

inline void calc(int *b){
	int sum=0;
	ull val=0;
	for(int i=1;i<=n;++i)sum+=b[i],val*=1145141,val+=b[i];
	if(!vis[val]){
//		cout<<"b:";for(int i=1;i<=n;++i)cout<<b[i]<<" ";
//		cout<<"\n";
		vis[val]=1,adt(res,qpow(base,sum));
	}
	return ;
}

int col[N];
int tmp[N];

inline void dfs(int dep){
	if(dep==6){
		for(int i=1;i<=3;++i){
			if(!col[i])tmp[i]=b[i];
			else tmp[i]=col[i];
		}
//		cout<<"tmp:";
//		for(int i=1;i<=3;++i)cout<<tmp[i]<<" ";
//		cout<<"\n";
		calc(tmp);
		return ;
	}
	for(int i=1;i<=3;++i){
		for(int l=1;l<=i;++l){
			for(int r=i;r<=3;++r){
				vector<int>tmp;
				for(int j=l;j<=r;++j)tmp.push_back(col[j]),col[j]=i;
				dfs(dep+1);
				int idx=-1;
				for(int j=l;j<=r;++j)col[j]=tmp[++idx];
			}
		}
//		for(int l=1;l<=i;++l){
//			for(int r=i;r<=3;++r){
//			}
//		}
	}
	return ;
}

inline void work(){
	cin>>n>>base;
	res=0;vis.clear();
	col[1]=col[2]=col[3]=0;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		b[i]=a[i];
	}
	if(n==1){
		calc(b);
		b[1]=1;
		calc(b);
	}else if(n==2){
		calc(b);
		int tmp1=b[1];//,tmp2=b[2];
		b[1]=1;
		calc(b);
		b[2]=1;
		calc(b);
		b[2]=2;
		calc(b);
		b[1]=tmp1;
		calc(b);
		b[1]=2,b[2]=2;
		calc(b);
	}else if(n==3){
		dfs(1);
	}
	cout<<res<<"\n";
	return ;
}

signed main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	cin>>c>>T;
	while(T--)work();
	return 0;
}

/*

0 1
3 1
2 1 0

*/