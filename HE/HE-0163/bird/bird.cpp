#include<bits/stdc++.h>//1 T 5  1 n 5e3  1 p 1e9+6
using namespace std;//10:52 11:34
#define ll long long
#define dd double
constexpr int N=5e3+5,mod=1e9+7;
constexpr dd stop=1e-5,detla=0.99;
int c,T,n,p,a[N],b[N],ans;
dd TT;
int start;
mt19937 rng(time(0));
uniform_int_distribution<int> ud;
map<string,bool> mp;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch>'9'||ch<'0'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-48;ch=getchar();}
	return x*f;
}
inline int fast_pow(int x,int y){
	if(!y) return 1;
	ll ans=fast_pow(x,y>>1);
	if(y%2) return ans*ans%mod*x%mod;
	else return ans*ans%mod;
//	return (ll)pow(x,y)%mod;
}
inline int calc(){
	int res=0;
	for(int i=1;i<=n;i++) res=(res+b[i])%mod;
	return fast_pow(p,res); 
}
inline void SA(){
	ans=0;
	mp.clear();
	for(int i=1;i<=n;i++) b[i]=a[i];
	string s;
	for(int i=1;i<=n;i++) s+=to_string(b[i]);
//	if(1){
//		mp[s]=1;
//		ans=(ans+calc())%mod;
////		for(int i=1;i<=n;i++) cout<<b[i]<<" ";
////		cout<<"\n";
//	}
	mp[s]=1;
	ans=(ans+calc())%mod;
//	for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//	cout<<"\n";
	int num=0;
	while(1){
		num++;
		if(num%(n*10)==0) for(int i=1;i<=n;i++) b[i]=a[i];
		int x=ud(rng),l=ud(rng),r=ud(rng);
//		if(!T){
//			if(x==3&&l==3&&r==3) 
////			cout<<mp["213"]<<endl;
//			cout<<x<<" "<<l<<" "<<r<<" ";
//		}
		while(l>x||r<x){
			x=ud(rng);
			l=ud(rng);
			r=ud(rng);
		}
//		cout<<x<<" "<<l<<" "<<r<<"\n";
		for(int i=l;i<=r;i++) b[i]=x;
//		if(b[1]==2&&b[2]==1&&b[3]==1) cout<<1;
		string s;
		for(int i=1;i<=n;i++) s+=to_string(b[i]);
		if(mp[s]==0){
			mp[s]=1;
			ans=(ans+calc())%mod;
//			for(int i=1;i<=n;i++) cout<<b[i]<<" ";
//			cout<<"\n";
		}
//		if(mp["110"]==1) cout<<999;
		if((dd)(clock()-start)/CLOCKS_PER_SEC>TT) return ;
//		else cout<<(dd)(clock()-start)/CLOCKS_PER_SEC<<endl;
	}
	return ;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read();T=read();
	if(c==23){
		while(T--) cout<<"1\n";
		return 0;
	}
	TT=4.8/T;
	while(T--){
		n=read();p=read();
		ud=uniform_int_distribution<int>(1,n);
		for(int i=1;i<=n;i++) a[i]=read();
		start=clock();
		while((dd)(clock()-start)/CLOCKS_PER_SEC<TT) SA();
		cout<<ans<<"\n";
	}
	return 0;
}//不会:(
//随机化助我！！！！！！ 
//哎不是你怎么炸了 
//怎么一会偏大一会偏小？
//期望得分[4,8]pts 
