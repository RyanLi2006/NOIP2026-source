#include<bits/stdc++.h>

using namespace std;



ifstream fin("bird.in");

ofstream fout("bird.out");

#define cin fin

#define cout fout



using i64=long long;



const i64 mod=1e9+7;

const int N=17,H=(1<<16);



int n,a[N];

i64 p,f[N][H],qp[N][N];



i64 solve(int l,int r){

	int n=r-l+1;

	for(int i=1;i<=n;++i) fill(f[i],f[i]+(1<<n),0);

	f[1][1]=(a[l]!=l)*qp[l][l];

	f[1][0]=1;

	for(int i=2;i<=n;++i){

		int U=(1<<(i-1));

		for(int s=0;s<U;++s){

			(f[i][s]+=f[i-1][s])%=mod;

			i64 ans=f[i-1][s];

			int t=(s|(1<<(i-1)));

			if(a[l+i-1]-l+1!=i) (f[i][t]+=ans*qp[i+l-1][i+l-1])%=mod;

			for(int k=i-1;k;--k){

				int bit=(1<<(k-1));

				if(!(t&bit)) (ans*=qp[k+1+l-1][i-1+l-1]+mod-((k<a[l+k-1]-l+1&&a[l+k-1]-l+1<i)?qp[a[l+k-1]][a[l+k-1]]:0))%=mod,t|=bit;

				if(a[l+i-1]-l+1!=k) (f[i][t]+=ans*qp[k+l-1][k+l-1])%=mod;

			}

		}

	}

	i64 ans=0;

	for(int s=0;s<(1<<n);++s){

		i64 cnt=f[n][s];

		for(int i=1;i<=n;++i) 

			if(!(s&(1<<(i-1)))) (cnt*=qp[i+1+l-1][n+l-1]+mod-(i<a[l+i-1]-l+1?qp[a[l+i-1]][a[l+i-1]]:0))%=mod;

		(ans+=cnt)%=mod;

	}

	return ans;

}



void work(){

	cin>>n>>p;

	int U=0;

	for(int i=1;i<=n;++i){

		cin>>a[i];

		if(i!=a[i]) U|=(1<<(i-1));

		else a[i]=n+2;

	}

	for(i64 i=0,q1=1;i<=n;++i,(q1*=p)%=mod){

		i64 q2=q1;

		for(int j=i;j<=n;++j){

			qp[i][j]=((j?qp[i][j-1]:0)+q2)%mod;

			(q2*=p)%=mod;

		}

	}

	i64 ans=0;

	for(int s=0;s<(1<<n);++s) if((s&U)==s){

		i64 cnt=1;

		for(int l=1,r;l<=n;l=r+1){

			while(l<=n&&(s&(1<<(l-1)))){

				(cnt*=qp[a[l]][a[l]])%=mod;

				++l;

			}

			if(l>n) break;

			r=l;

			while(r+1<=n&&!(s&(1<<r))) ++r;

			(cnt*=solve(l,r))%=mod;

		}

		(ans+=cnt)%=mod;

	}

	cout<<ans<<"\n";

}



signed main(){

	int sid,T;

	for(cin>>sid>>T;T--;work());

	return 0;

}



struct Code{

	Code(){ ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); }

	~Code(){ cout.flush(),fin.close(),fout.close(); }

} wtl;

