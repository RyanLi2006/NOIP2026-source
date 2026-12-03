#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=l;i<=(r);i++)
const int N=50,mod=1e9+7;
int A[N],mx[N],b[N]={1},ans=0,n;
using no=array<int,10>;
no tmp;
map<no,int>mp;  
bool check(){
	rep(i,1,n)mx[i]=0;
	rep(i,1,n){
		if(tmp[i]>i)rep(j,i+1,tmp[i])mx[j]=max(mx[j],i);
		else if(!tmp[i])rep(j,1,n)if(tmp[j])mx[j]=max(mx[j],i);
	}
	rep(i,1,n)
		if(mx[i] and tmp[i]<i and tmp[i]<=mx[i])return false;
	return true;
}
void brute(int x){
	if(x>n){
		if(!check())return;
		int rt=1;
		no T;
		rep(i,1,n)T[i]=tmp[i]?tmp[i]:A[i];
		if(mp.count(T))return;
		else mp[T]=1;
		rep(i,1,n)(rt*=b[T[i]])%=mod;
		(ans+=rt)%=mod;
		return;
	}
	rep(i,0,n)tmp[x]=i,brute(x+1);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T,p;cin>>c>>T;
	while(T-- and cin>>n>>p){
		rep(i,1,n)cin>>A[i];
		rep(i,1,n)(b[i]=b[i-1]*p)%=mod;
		ans=0;brute(1);
		cout<<ans<<endl;
	}
	return 0;
} 
/*
*/
