#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int mod=1e9+7;
int n,p,i,sum,k,a[1000010],aa[1000010],pp[1000010],C,aaa[1000010],T;
//map<int,int> mapp;
int mapp[1000010],mapp2[1000010];
void qh(int t){
	int s;
	int i,ss,j;
	s=ss=0;
	for(i=1;i<=n;i++)
		s=s*(n+1)+aa[i],ss=ss+aa[i];
	if(mapp[s]==T+1);
	else {
		mapp[s]=T+1;mapp2[s]=t;
		sum=(sum+pp[ss])%mod;
//		cout<<s<<" "<<ss<<" "<<sum<<endl;
	}
}
void sc(int tt,int T){
	int t,i,l,r,x,j,ss,aaa[20];
	int s;
	s=0;
	qh(tt);
	for(i=1;i<=n;i++)
		s=s*(n+1)+aa[i];
//	cout<<s<<endl;
	if(tt>=n)return ;
//	if(s==110)
//		k++;
//		;
	for(i=1;i<=n;i++)
		aaa[i]=aa[i];
	for(l=1;l<=n;l++){
		for(r=l;r<=n&&r-l<=n-t;r++)
			for(x=l;x<=r;x++){
				for(i=l;i<=r;i++)
					aa[i]=x;
				s=0;
				for(i=1;i<=n;i++)
					s=s*(n+1)+aa[i];
//				if(s==113)
//					k++;
				if(mapp[s]!=T+1||(mapp[s]==T+1&&tt<mapp2[s]))
					sc(tt+1,T);
				for(i=l;i<=r;i++)
					aa[i]=aaa[i];
		}
	}
}
void init(){
	int i;
	pp[0]=1;
	for(i=1;i<=n*n;i++)
		pp[i]=pp[i-1]*p%mod;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		init();
		for(i=1;i<=n;i++)
			cin>>a[i];
		sum=0;
		for(i=1;i<=n;i++)
			aa[i]=a[i];
		sc(1,T);
		__int128 s;
		s=0;
		for(i=1;i<=n;i++)
			s=s*(n+1)+i;
		
		if(mapp[s]!=T+1)
			sum=sum+pp[(n+1)*n/2];
//		cout<<sum+pp[n*(n+1)/2]<<endl;
		cout<<sum<<endl;
	}
}
