#include<bits/stdc++.h>
using namespace std;
#define int long long
mt19937_64 rng(time(0));
int c,t;
int a,b;
int zhi[100010];//0才是 
bool is_prime(int x){
	if(x<=1)return 0;
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
int get_next(int x,int d){//找到 x 离 某个 正整数*d 距离多远 
	if(x%d==0){
		return 0;
	}
	return d-x%d;
}
int shu[10010],num[10010],tot=0;//质因数 以及有几个这个质因数，还有质因数总数，方便dfs 
namespace Std{
	int dfs(int pos,int yinshu){
		if(pos>tot){
			int sh=get_next(a,yinshu);
			int ans=(sh+a)*(sh+b)/yinshu;
			if(ans==199970001){
				//cerr<<sh<<" "<<sh+a<<" "<<sh+b<<" "<<yinshu<<"A:"<<a<<" "<<b<<'\n';
			}
			//cerr<<sh<<" "<<sh+a<<" "<<sh+b<<" "<<yinshu<<"A:"<<a<<" "<<b<<'\n';
			//cout<<yinshu<<":"<<ans<<'\n';
			return ans;
		}
		int minn=0,curshu=yinshu;
		for(int i=0;i<=num[pos];i++){
			if(i==0){
				minn=dfs(pos+1,curshu);
			}else{
				curshu*=shu[pos];
				minn=min(minn,dfs(pos+1,curshu));
			}
		}
		return minn;
	}
	int solve(){
		if(a==b){
			return a;
		}
		int d=b-a;
		if(d==1){
			return a*b;
		}
		if(is_prime(d)){
			int sh=get_next(a,d);
			int ans=(sh+a)*(sh+b)/d;
			return min(a*b,ans);
		}
		tot=0;
		int cur=d;
		for(int i=2;i*i<=d;i++){
			//cout<<i<<":"<<cur<<'\n';
			if(cur%i==0){
				tot++;
				shu[tot]=i;
				num[tot]=0;
			}
			while(cur%i==0){
				cur/=i;
				num[tot]++;
				//cout<<cur<<"B";
			}
			//cout<<'\n';
		}
		if(cur>1){
			tot++;
			shu[tot]=cur;
			num[tot]=1;
		}/*
		for(int i=1;i<=tot;i++){
			cout<<shu[i]<<"A"<<num[i]<<'\n';
		}*/
		return dfs(1,1);
	}
}
namespace BF{
	int solve(){
		return 0;
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	zhi[1]=1;
	for(int i=2;i<=100000;i++){
		if(zhi[i])continue;
		for(int j=i*2;j<=100000;j+=i){
			zhi[j]=1;
		}
	}
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(1){
			cout<<Std::solve()<<'\n';
		}else{
			cout<<BF::solve()<<'\n';
		}
	} 
}
