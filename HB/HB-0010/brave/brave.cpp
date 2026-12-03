#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[500005],Id[500005];
int sum[500005],ST[2][20][500005];
int ST_ask(int id,int l,int r){int k=31^__builtin_clz(r-l+1);return max(ST[id][k][l],ST[id][k][r-(1<<k)+1]);}
int ask_L(int now,int val){
	int l=1,r=now,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(ST_ask(1,mid,now)>val)
			{ans=mid;l=mid+1;}
		else	r=mid-1;
	}
	return ans;
}
int ask_R(int now,int val){
	int l=now,r=n,ans=(n+1);
	while(l<=r){
		int mid=(l+r)>>1;
		if(ST_ask(0,now,mid)>val)
			{ans=mid;r=mid-1;}
		else	l=mid+1;
	}
	return ans;
}
int dist(int x,int y){return abs(x-y);}
int solve(int pos,int val,int T){
	int now=lower_bound(Id+1,Id+n+1,pos)-Id;
	int nowl=(now-1),nowr=now;
	while(1){
		if(nowr>n)	break;
		int posr=ask_R(nowr,val-sum[nowr-1]);
		if(posr>n)
			{int p=upper_bound(Id+1,Id+n+1,pos+T)-Id-1;val+=max(0ll,sum[p]-sum[nowr-1]);break;}
		if(T<dist(Id[posr],pos))
			{int p=upper_bound(Id+1,Id+n+1,pos+T)-Id-1;val+=max(0ll,sum[p]-sum[nowr-1]);break;}
		T-=dist(Id[posr],pos);pos=Id[posr];val+=(sum[posr-1]-sum[nowr-1]);nowr=posr;
		int posl=ask_L(nowl,val+sum[nowl]);
		if(posl<1)
			{int p=lower_bound(Id+1,Id+n+1,pos-T)-Id;val+=max(0ll,sum[nowl]-sum[p-1]);break;}
		if(T<dist(Id[posl],pos))
			{int p=lower_bound(Id+1,Id+n+1,pos-T)-Id;val+=max(0ll,sum[nowl]-sum[p-1]);break;}
		T-=dist(Id[posl],pos);pos=Id[posl];val+=(sum[nowl]-sum[posl]);nowl=posl;
		if(val<a[posr])	break;
	}
	return val;
}
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		{cin>>a[i];sum[i]=sum[i-1]+a[i];}
	for(int i=1;i<=n;i++){ST[0][0][i]=(a[i]-sum[i-1]);ST[1][0][i]=(a[i]+sum[i]);}
	for(int i=1;i<=n;i++)	cin>>Id[i];
	for(int i=1;(1<<i)<=n;i++)
		for(int j=1;(j+(1<<i)-1)<=n;j++)
			{ST[0][i][j]=max(ST[0][i-1][j],ST[0][i-1][j+(1<<(i-1))]);ST[1][i][j]=max(ST[1][i-1][j],ST[1][i-1][j+(1<<(i-1))]);}
	while(q--){int p,v,T;cin>>v>>p>>T;cout<<solve(p,v,T)<<" ";}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int CASE,T;cin>>CASE>>T;
	while(T--)	work();
	return 0;
}